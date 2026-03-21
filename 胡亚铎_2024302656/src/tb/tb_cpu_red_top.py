import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import First, RisingEdge, Timer


RESET_PC = 0x80000000


def encode_ori(rs, rt, imm):
    return (0x0D << 26) | (rs << 21) | (rt << 16) | (imm & 0xFFFF)


def encode_addu(rs, rt, rd):
    return (rs << 21) | (rt << 16) | (rd << 11) | 0x21


def encode_bne(rs, rt, offset):
    return (0x05 << 26) | (rs << 21) | (rt << 16) | (offset & 0xFFFF)


def encode_lw(base, rt, offset):
    return (0x23 << 26) | (base << 21) | (rt << 16) | (offset & 0xFFFF)


def encode_sw(base, rt, offset):
    return (0x2B << 26) | (base << 21) | (rt << 16) | (offset & 0xFFFF)


def encode_invalid_r(rs=0, rt=0, rd=0, shamt=0, funct=0x00):
    return (rs << 21) | (rt << 16) | (rd << 11) | (shamt << 6) | (funct & 0x3F)


def encode_invalid_opcode(opcode=0x3F):
    return (opcode & 0x3F) << 26


def sign_extend_16(value):
    value &= 0xFFFF
    return value | 0xFFFF0000 if value & 0x8000 else value


class MemoryModel:
    def __init__(self, dut):
        self.dut = dut
        self.imem = {}
        self.dmem = {}

    def update_outputs(self):
        instr_addr = int(self.dut.instr_addr.value) & 0xFFFF_FFFF
        dmem_addr = int(self.dut.dmem_addr.value) & 0xFFFF_FFFF

        self.dut.instr.value = self.imem.get(instr_addr, 0)
        self.dut.dmem_rdata.value = self.dmem.get(dmem_addr, 0)

    async def drive_reads(self):
        self.update_outputs()

        while True:
            await First(self.dut.instr_addr.value_change, self.dut.dmem_addr.value_change)
            self.update_outputs()

    async def handle_writes(self):
        while True:
            await RisingEdge(self.dut.clk)

            if int(self.dut.dmem_we.value):
                dmem_addr = int(self.dut.dmem_addr.value) & 0xFFFF_FFFF
                self.dmem[dmem_addr] = int(self.dut.dmem_wdata.value) & 0xFFFF_FFFF
                self.update_outputs()

    async def run(self):
        cocotb.start_soon(self.drive_reads())
        await self.handle_writes()


async def apply_reset(dut, cycles=2):
    dut.rst_n.value = 1
    dut.instr.value = 0
    dut.dmem_rdata.value = 0

    await Timer(1, unit="ns")
    dut.rst_n.value = 0

    for _ in range(cycles):
        await RisingEdge(dut.clk)

    await Timer(1, unit="ns")
    dut.rst_n.value = 1


async def step_and_settle(dut, cycles=1):
    for _ in range(cycles):
        await RisingEdge(dut.clk)
    await Timer(1, unit="ns")


async def start_env(dut, imem=None, dmem=None):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    if imem:
        mem.imem.update(imem)
    if dmem:
        mem.dmem.update(dmem)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")
    mem.update_outputs()
    return mem


def read_reg(dut, idx):
    return int(dut.u_regfile.regs[idx].value) & 0xFFFF_FFFF


def optional_value(obj, name):
    try:
        return int(getattr(obj, name).value)
    except Exception:
        return None


def build_random_program(rng, body_len=12):
    reg_pool = [idx for idx in range(1, 32) if idx not in (10, 11)]
    imem = {
        RESET_PC + 0x00: encode_ori(0, 10, 0x0040),
        RESET_PC + 0x04: encode_ori(0, 11, 0x0080),
    }

    dmem = {}
    for addr in range(0x20, 0xA0, 4):
        dmem[addr] = rng.getrandbits(32)

    for idx in range(2, body_len):
        pc = RESET_PC + 4 * idx
        op = rng.choices(
            ["ori", "addu", "lw", "sw", "bne"],
            weights=[25, 25, 20, 20, 10],
            k=1,
        )[0]

        if op == "ori":
            rs = rng.choice([0] + reg_pool)
            rt = rng.choice(reg_pool)
            imm = rng.randrange(0, 0x10000)
            imem[pc] = encode_ori(rs, rt, imm)
        elif op == "addu":
            rs = rng.choice([0] + reg_pool)
            rt = rng.choice([0] + reg_pool)
            rd = rng.choice(reg_pool)
            imem[pc] = encode_addu(rs, rt, rd)
        elif op == "lw":
            base = rng.choice([10, 11])
            rt = rng.choice(reg_pool)
            offset = rng.choice([-16, -12, -8, -4, 0, 4, 8, 12, 16])
            imem[pc] = encode_lw(base, rt, offset)
        elif op == "sw":
            base = rng.choice([10, 11])
            rt = rng.choice([0] + reg_pool)
            offset = rng.choice([-16, -12, -8, -4, 0, 4, 8, 12, 16])
            imem[pc] = encode_sw(base, rt, offset)
        else:
            rs = rng.choice([0] + reg_pool)
            rt = rng.choice([0] + reg_pool)
            valid_targets = [
                target for target in range(idx + 2, min(body_len, idx + 4))
            ]
            if valid_targets:
                target = rng.choice(valid_targets)
                offset = target - (idx + 1)
            else:
                offset = 1
            imem[pc] = encode_bne(rs, rt, offset)

    return imem, dmem, body_len + 8


def simulate_program(imem, dmem_init, max_steps):
    regs = [0] * 32
    dmem = dict(dmem_init)
    pc = RESET_PC

    for _ in range(max_steps):
        instr = imem.get(pc, 0)
        opcode = (instr >> 26) & 0x3F
        rs = (instr >> 21) & 0x1F
        rt = (instr >> 16) & 0x1F
        rd = (instr >> 11) & 0x1F
        funct = instr & 0x3F
        imm16 = instr & 0xFFFF

        next_pc = (pc + 4) & 0xFFFF_FFFF

        if opcode == 0x00 and funct == 0x21:
            if rd != 0:
                regs[rd] = (regs[rs] + regs[rt]) & 0xFFFF_FFFF
        elif opcode == 0x0D:
            if rt != 0:
                regs[rt] = (regs[rs] | (imm16 & 0xFFFF)) & 0xFFFF_FFFF
        elif opcode == 0x23:
            addr = (regs[rs] + sign_extend_16(imm16)) & 0xFFFF_FFFF
            if rt != 0:
                regs[rt] = dmem.get(addr, 0) & 0xFFFF_FFFF
        elif opcode == 0x2B:
            addr = (regs[rs] + sign_extend_16(imm16)) & 0xFFFF_FFFF
            dmem[addr] = regs[rt] & 0xFFFF_FFFF
        elif opcode == 0x05:
            if regs[rs] != regs[rt]:
                next_pc = (pc + 4 + ((sign_extend_16(imm16) << 2) & 0xFFFF_FFFF)) & 0xFFFF_FFFF

        regs[0] = 0
        pc = next_pc

    regs[0] = 0
    return regs, dmem, pc


@cocotb.test()
async def test_reset_behavior(dut):
    await start_env(dut)

    assert int(dut.instr_addr.value) == RESET_PC
    assert int(dut.dmem_we.value) == 0
    assert int(dut.dmem_re.value) == 0


@cocotb.test()
async def test_pc_increments_without_branch(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x1234),
            RESET_PC + 0x04: encode_ori(0, 2, 0x5678),
            RESET_PC + 0x08: encode_addu(1, 2, 3),
        },
    )

    assert int(dut.instr_addr.value) == RESET_PC
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == RESET_PC + 0x04
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == RESET_PC + 0x08


@cocotb.test()
async def test_ori_execution(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0xFFFF),
            RESET_PC + 0x04: encode_ori(1, 2, 0x00F0),
        },
    )

    await step_and_settle(dut)
    assert read_reg(dut, 1) == 0x0000FFFF

    await step_and_settle(dut)
    assert read_reg(dut, 2) == 0x0000FFFF


@cocotb.test()
async def test_addu_execution(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0011),
            RESET_PC + 0x04: encode_ori(0, 2, 0x0022),
            RESET_PC + 0x08: encode_addu(1, 2, 3),
        },
    )

    await step_and_settle(dut, 3)

    assert read_reg(dut, 1) == 0x00000011
    assert read_reg(dut, 2) == 0x00000022
    assert read_reg(dut, 3) == 0x00000033


@cocotb.test()
async def test_sw_execution(dut):
    mem = await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0040),
            RESET_PC + 0x04: encode_ori(0, 2, 0x00AA),
            RESET_PC + 0x08: encode_sw(1, 2, 0x0000),
        },
    )

    await step_and_settle(dut, 3)

    assert mem.dmem.get(0x00000040, 0) == 0x000000AA


@cocotb.test()
async def test_lw_execution(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0040),
            RESET_PC + 0x04: encode_lw(1, 3, 0x0000),
        },
        {0x00000040: 0x12345678},
    )

    await step_and_settle(dut, 2)

    assert read_reg(dut, 3) == 0x12345678


@cocotb.test()
async def test_bne_taken(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0001),
            RESET_PC + 0x04: encode_ori(0, 2, 0x0002),
            RESET_PC + 0x08: encode_bne(1, 2, 0x0001),
            RESET_PC + 0x0C: encode_ori(0, 3, 0x00AA),
            RESET_PC + 0x10: encode_ori(0, 4, 0x0055),
        },
    )

    await step_and_settle(dut, 3)
    assert int(dut.instr_addr.value) == RESET_PC + 0x10

    await step_and_settle(dut)
    assert read_reg(dut, 3) == 0x00000000
    assert read_reg(dut, 4) == 0x00000055


@cocotb.test()
async def test_bne_not_taken(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0001),
            RESET_PC + 0x04: encode_ori(0, 2, 0x0001),
            RESET_PC + 0x08: encode_bne(1, 2, 0x0001),
            RESET_PC + 0x0C: encode_ori(0, 3, 0x00AA),
        },
    )

    await step_and_settle(dut, 3)
    assert int(dut.instr_addr.value) == RESET_PC + 0x0C

    await step_and_settle(dut)
    assert read_reg(dut, 3) == 0x000000AA


@cocotb.test()
async def test_write_r0_is_blocked(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 0, 0xFFFF),
        },
    )

    await step_and_settle(dut)

    assert read_reg(dut, 0) == 0x00000000
    assert int(dut.instr_addr.value) == RESET_PC + 0x04


@cocotb.test()
async def test_regfile_write_then_read_next_cycle(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 5, 0x1234),
            RESET_PC + 0x04: encode_addu(5, 0, 6),
        },
    )

    await step_and_settle(dut, 2)

    assert read_reg(dut, 5) == 0x00001234
    assert read_reg(dut, 6) == 0x00001234


@cocotb.test()
async def test_decoder_invalid_opcode_is_safe(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_invalid_opcode(0x3F),
        },
    )

    assert int(dut.dmem_we.value) == 0
    assert int(dut.dmem_re.value) == 0
    assert optional_value(dut.u_decoder, "reg_write_en") in (None, 0)
    assert optional_value(dut.u_decoder, "mem_read_en") in (None, 0)
    assert optional_value(dut.u_decoder, "mem_write_en") in (None, 0)
    assert optional_value(dut.u_decoder, "branch_ne_en") in (None, 0)

    await step_and_settle(dut)

    assert read_reg(dut, 0) == 0x00000000
    assert read_reg(dut, 1) == 0x00000000
    assert int(dut.instr_addr.value) == RESET_PC + 0x04


@cocotb.test()
async def test_decoder_invalid_rtype_funct_is_safe(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_invalid_r(rs=1, rt=2, rd=3, funct=0x20),
        },
    )

    assert int(dut.dmem_we.value) == 0
    assert int(dut.dmem_re.value) == 0
    assert optional_value(dut.u_decoder, "reg_write_en") in (None, 0)
    assert optional_value(dut.u_decoder, "branch_ne_en") in (None, 0)

    await step_and_settle(dut)

    assert read_reg(dut, 3) == 0x00000000
    assert int(dut.instr_addr.value) == RESET_PC + 0x04


@cocotb.test()
async def test_async_reset_midrun_restores_pc(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0001),
            RESET_PC + 0x04: encode_ori(0, 2, 0x0002),
            RESET_PC + 0x08: encode_ori(0, 3, 0x0003),
        },
    )

    await step_and_settle(dut, 2)
    assert int(dut.instr_addr.value) == RESET_PC + 0x08

    dut.rst_n.value = 0
    await Timer(1, unit="ns")

    assert int(dut.instr_addr.value) == RESET_PC
    assert int(dut.dmem_we.value) == 0
    assert int(dut.dmem_re.value) == 0

    dut.rst_n.value = 1
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == RESET_PC + 0x04


@cocotb.test()
async def test_pc_sequence_over_multiple_cycles(dut):
    imem = {}
    for i in range(8):
        imem[RESET_PC + 4 * i] = encode_ori(0, 0, 0x0000)

    await start_env(dut, imem)

    assert int(dut.instr_addr.value) == RESET_PC
    for i in range(1, 8):
        await step_and_settle(dut)
        assert int(dut.instr_addr.value) == RESET_PC + 4 * i


@cocotb.test()
async def test_branch_pc_sequence_far_positive_offset(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0001),
            RESET_PC + 0x04: encode_ori(0, 2, 0x0002),
            RESET_PC + 0x08: encode_bne(1, 2, 0x0002),
            RESET_PC + 0x0C: encode_ori(0, 3, 0x00AA),
            RESET_PC + 0x10: encode_ori(0, 4, 0x00BB),
            RESET_PC + 0x14: encode_ori(0, 5, 0x00CC),
        },
    )

    assert int(dut.instr_addr.value) == RESET_PC
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == RESET_PC + 0x04
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == RESET_PC + 0x08
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == RESET_PC + 0x14
    await step_and_settle(dut)

    assert read_reg(dut, 3) == 0x00000000
    assert read_reg(dut, 4) == 0x00000000
    assert read_reg(dut, 5) == 0x000000CC


@cocotb.test()
async def test_bne_negative_offset_loops_to_self(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0001),
            RESET_PC + 0x04: encode_ori(0, 2, 0x0002),
            RESET_PC + 0x08: encode_bne(1, 2, -1),
        },
    )

    await step_and_settle(dut, 3)
    assert int(dut.instr_addr.value) == RESET_PC + 0x08

    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == RESET_PC + 0x08


@cocotb.test()
async def test_ori_boundary_patterns(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0000),
            RESET_PC + 0x04: encode_ori(0, 2, 0xFFFF),
            RESET_PC + 0x08: encode_ori(2, 3, 0x0000),
            RESET_PC + 0x0C: encode_ori(2, 4, 0x00F0),
        },
    )

    await step_and_settle(dut, 4)

    assert read_reg(dut, 1) == 0x00000000
    assert read_reg(dut, 2) == 0x0000FFFF
    assert read_reg(dut, 3) == 0x0000FFFF
    assert read_reg(dut, 4) == 0x0000FFFF


@cocotb.test()
async def test_addu_boundary_patterns(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0040),
            RESET_PC + 0x04: encode_lw(1, 2, 0x0000),
            RESET_PC + 0x08: encode_lw(1, 3, 0x0004),
            RESET_PC + 0x0C: encode_addu(2, 3, 4),
            RESET_PC + 0x10: encode_lw(1, 5, 0x0008),
            RESET_PC + 0x14: encode_addu(5, 3, 6),
        },
        {
            0x00000040: 0xFFFFFFFF,
            0x00000044: 0x00000001,
            0x00000048: 0x7FFFFFFF,
        },
    )

    await step_and_settle(dut, 6)

    assert read_reg(dut, 4) == 0x00000000
    assert read_reg(dut, 6) == 0x80000000


@cocotb.test()
async def test_bne_highbit_difference_branch(dut):
    await start_env(
        dut,
        {
            RESET_PC + 0x00: encode_ori(0, 1, 0x0040),
            RESET_PC + 0x04: encode_lw(1, 2, 0x0000),
            RESET_PC + 0x08: encode_lw(1, 3, 0x0004),
            RESET_PC + 0x0C: encode_bne(2, 3, 0x0001),
            RESET_PC + 0x10: encode_ori(0, 4, 0x00AA),
            RESET_PC + 0x14: encode_ori(0, 5, 0x0055),
        },
        {
            0x00000040: 0x80000000,
            0x00000044: 0x00000000,
        },
    )

    await step_and_settle(dut, 4)
    assert int(dut.instr_addr.value) == RESET_PC + 0x14

    await step_and_settle(dut)
    assert read_reg(dut, 4) == 0x00000000
    assert read_reg(dut, 5) == 0x00000055


@cocotb.test()
async def test_constrained_random_programs(dut):
    mem = await start_env(dut)
    rng = random.Random(20260322)
    program_count = 100

    for prog_idx in range(program_count):
        imem, dmem_init, max_steps = build_random_program(rng)
        exp_regs, exp_dmem, exp_pc = simulate_program(imem, dmem_init, max_steps)

        mem.imem.clear()
        mem.imem.update(imem)
        mem.dmem.clear()
        mem.dmem.update(dmem_init)
        mem.update_outputs()

        await apply_reset(dut)
        await Timer(1, unit="ns")
        mem.update_outputs()
        await Timer(1, unit="ns")
        await step_and_settle(dut, max_steps)

        for idx in range(32):
            act = read_reg(dut, idx)
            exp = exp_regs[idx]
            if act != exp:
                raise AssertionError(
                    f"program={prog_idx} reg=r{idx} actual=0x{act:08X} expected=0x{exp:08X} pc=0x{int(dut.instr_addr.value):08X} exp_pc=0x{exp_pc:08X} imem={imem}"
                )

        for addr, value in exp_dmem.items():
            act = mem.dmem.get(addr, 0)
            if act != value:
                raise AssertionError(
                    f"program={prog_idx} dmem[0x{addr:08X}] actual=0x{act:08X} expected=0x{value:08X}"
                )

        act_pc = int(dut.instr_addr.value)
        if act_pc != exp_pc:
            raise AssertionError(
                f"program={prog_idx} actual_pc=0x{act_pc:08X} expected_pc=0x{exp_pc:08X} imem={imem}"
            )




