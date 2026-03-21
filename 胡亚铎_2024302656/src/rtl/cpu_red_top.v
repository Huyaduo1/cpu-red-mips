module cpu_red_top (
    input         clk,
    input         rst_n,
    input  [31:0] instr,
    output [31:0] instr_addr,
    output [31:0] dmem_addr,
    output [31:0] dmem_wdata,
    input  [31:0] dmem_rdata,
    output        dmem_we,
    output        dmem_re
);

    localparam [31:0] RESET_PC = 32'h8000_0000;

    wire [31:0] pc_current;
    wire [31:0] pc_plus4;
    wire [31:0] next_pc;
    wire [31:0] branch_offset;
    wire [31:0] branch_target;

    wire [5:0]  opcode;
    wire [4:0]  rs_idx;
    wire [4:0]  rt_idx;
    wire [4:0]  rd_idx;
    wire [5:0]  funct;
    wire [15:0] imm16;

    wire        reg_write_en;
    wire        reg_dst_sel;
    wire        alu_src_sel;
    wire        imm_zero_ext_sel;
    wire        mem_read_int;
    wire        mem_write_int;
    wire        mem_to_reg_sel;
    wire        branch_ne_en;
    wire [1:0]  alu_ctrl;

    wire [31:0] rs_data;
    wire [31:0] rt_data;
    wire [31:0] imm_ext;
    wire [31:0] alu_src_b;
    wire [31:0] alu_result;
    wire        branch_taken;
    wire [4:0]  reg_write_addr;
    wire [31:0] reg_write_data;

    assign opcode = instr[31:26];
    assign rs_idx = instr[25:21];
    assign rt_idx = instr[20:16];
    assign rd_idx = instr[15:11];
    assign imm16  = instr[15:0];
    assign funct  = instr[5:0];

    assign instr_addr = pc_current;
    assign pc_plus4 = pc_current + 32'd4;

    assign imm_ext = imm_zero_ext_sel ? {16'h0000, imm16} : {{16{imm16[15]}}, imm16};
    assign alu_src_b = alu_src_sel ? imm_ext : rt_data;

    assign dmem_addr = alu_result;
    assign dmem_wdata = rt_data;
    assign dmem_re = rst_n & mem_read_int;
    assign dmem_we = rst_n & mem_write_int;

    assign branch_offset = {{14{imm16[15]}}, imm16, 2'b00};
    assign branch_target = pc_plus4 + branch_offset;
    assign branch_taken = branch_ne_en & (rs_data != rt_data);
    assign next_pc = branch_taken ? branch_target : pc_plus4;

    assign reg_write_addr = reg_dst_sel ? rd_idx : rt_idx;
    assign reg_write_data = mem_to_reg_sel ? dmem_rdata : alu_result;

    pc_reg u_pc_reg (
        .clk      (clk),
        .rst_n    (rst_n),
        .reset_pc (RESET_PC),
        .next_pc  (next_pc),
        .pc_out   (pc_current)
    );

    regfile u_regfile (
        .clk    (clk),
        .rst_n  (rst_n),
        .raddr1 (rs_idx),
        .raddr2 (rt_idx),
        .rdata1 (rs_data),
        .rdata2 (rt_data),
        .we     (rst_n & reg_write_en),
        .waddr  (reg_write_addr),
        .wdata  (reg_write_data)
    );

    decoder u_decoder (
        .opcode           (opcode),
        .funct            (funct),
        .reg_write_en     (reg_write_en),
        .reg_dst_sel      (reg_dst_sel),
        .alu_src_sel      (alu_src_sel),
        .imm_zero_ext_sel (imm_zero_ext_sel),
        .mem_read_en      (mem_read_int),
        .mem_write_en     (mem_write_int),
        .mem_to_reg_sel   (mem_to_reg_sel),
        .branch_ne_en     (branch_ne_en),
        .alu_ctrl         (alu_ctrl)
    );

    alu u_alu (
        .src_a    (rs_data),
        .src_b    (alu_src_b),
        .alu_ctrl (alu_ctrl),
        .result   (alu_result)
    );

endmodule
