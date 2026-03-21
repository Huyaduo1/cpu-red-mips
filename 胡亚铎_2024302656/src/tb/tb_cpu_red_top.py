import cocotb
from cocotb.clock import Clock
from cocotb.triggers import First, RisingEdge, Timer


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


@cocotb.test()
async def test_reset_behavior(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    assert int(dut.instr_addr.value) == 0x80000000
    assert int(dut.dmem_we.value) == 0
    assert int(dut.dmem_re.value) == 0


@cocotb.test()
async def test_pc_increments_without_branch(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    mem.imem[0x80000000] = encode_ori(0, 1, 0x1234)
    mem.imem[0x80000004] = encode_ori(0, 2, 0x5678)
    mem.imem[0x80000008] = encode_addu(1, 2, 3)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    assert int(dut.instr_addr.value) == 0x80000000
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == 0x80000004
    await step_and_settle(dut)
    assert int(dut.instr_addr.value) == 0x80000008


@cocotb.test()
async def test_ori_execution(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    mem.imem[0x80000000] = encode_ori(0, 1, 0xFFFF)
    mem.imem[0x80000004] = encode_ori(1, 2, 0x00F0)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    await step_and_settle(dut)
    assert int(dut.u_regfile.regs[1].value) == 0x0000FFFF

    await step_and_settle(dut)
    assert int(dut.u_regfile.regs[2].value) == 0x0000FFFF


@cocotb.test()
async def test_addu_execution(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    mem.imem[0x80000000] = encode_ori(0, 1, 0x0011)
    mem.imem[0x80000004] = encode_ori(0, 2, 0x0022)
    mem.imem[0x80000008] = encode_addu(1, 2, 3)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    await step_and_settle(dut, 3)

    assert int(dut.u_regfile.regs[1].value) == 0x00000011
    assert int(dut.u_regfile.regs[2].value) == 0x00000022
    assert int(dut.u_regfile.regs[3].value) == 0x00000033


@cocotb.test()
async def test_sw_execution(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    mem.imem[0x80000000] = encode_ori(0, 1, 0x0040)
    mem.imem[0x80000004] = encode_ori(0, 2, 0x00AA)
    mem.imem[0x80000008] = encode_sw(1, 2, 0x0000)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    await step_and_settle(dut, 3)

    assert mem.dmem.get(0x00000040, 0) == 0x000000AA


@cocotb.test()
async def test_lw_execution(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    mem.dmem[0x00000040] = 0x12345678
    mem.imem[0x80000000] = encode_ori(0, 1, 0x0040)
    mem.imem[0x80000004] = encode_lw(1, 3, 0x0000)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    await step_and_settle(dut, 2)

    assert int(dut.u_regfile.regs[3].value) == 0x12345678


@cocotb.test()
async def test_bne_taken(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    mem.imem[0x80000000] = encode_ori(0, 1, 0x0001)
    mem.imem[0x80000004] = encode_ori(0, 2, 0x0002)
    mem.imem[0x80000008] = encode_bne(1, 2, 0x0001)
    mem.imem[0x8000000C] = encode_ori(0, 3, 0x00AA)
    mem.imem[0x80000010] = encode_ori(0, 4, 0x0055)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    await step_and_settle(dut, 3)
    assert int(dut.instr_addr.value) == 0x80000010

    await step_and_settle(dut)
    assert int(dut.u_regfile.regs[3].value) == 0x00000000
    assert int(dut.u_regfile.regs[4].value) == 0x00000055


@cocotb.test()
async def test_bne_not_taken(dut):
    cocotb.start_soon(Clock(dut.clk, 10, unit="ns").start())

    mem = MemoryModel(dut)
    mem.imem[0x80000000] = encode_ori(0, 1, 0x0001)
    mem.imem[0x80000004] = encode_ori(0, 2, 0x0001)
    mem.imem[0x80000008] = encode_bne(1, 2, 0x0001)
    mem.imem[0x8000000C] = encode_ori(0, 3, 0x00AA)
    cocotb.start_soon(mem.run())

    await apply_reset(dut)
    await Timer(1, unit="ns")

    await step_and_settle(dut, 3)
    assert int(dut.instr_addr.value) == 0x8000000C

    await step_and_settle(dut)
    assert int(dut.u_regfile.regs[3].value) == 0x000000AA
