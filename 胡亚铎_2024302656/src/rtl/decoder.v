module decoder (
    input  [5:0] opcode,
    input  [5:0] funct,
    output reg   reg_write_en,
    output reg   reg_dst_sel,
    output reg   alu_src_sel,
    output reg   imm_zero_ext_sel,
    output reg   mem_read_en,
    output reg   mem_write_en,
    output reg   mem_to_reg_sel,
    output reg   branch_ne_en,
    output reg [1:0] alu_ctrl
);

    always @(*) begin
        reg_write_en     = 1'b0;
        reg_dst_sel      = 1'b0;
        alu_src_sel      = 1'b0;
        imm_zero_ext_sel = 1'b0;
        mem_read_en      = 1'b0;
        mem_write_en     = 1'b0;
        mem_to_reg_sel   = 1'b0;
        branch_ne_en     = 1'b0;
        alu_ctrl         = 2'b00;

        case (opcode)
            6'b000000: begin
                if (funct == 6'b100001) begin
                    reg_write_en = 1'b1;
                    reg_dst_sel  = 1'b1;
                    alu_ctrl     = 2'b00;
                end
            end

            6'b001101: begin
                reg_write_en     = 1'b1;
                reg_dst_sel      = 1'b0;
                alu_src_sel      = 1'b1;
                imm_zero_ext_sel = 1'b1;
                alu_ctrl         = 2'b01;
            end

            6'b100011: begin
                reg_write_en     = 1'b1;
                reg_dst_sel      = 1'b0;
                alu_src_sel      = 1'b1;
                imm_zero_ext_sel = 1'b0;
                mem_read_en      = 1'b1;
                mem_to_reg_sel   = 1'b1;
                alu_ctrl         = 2'b00;
            end

            6'b101011: begin
                reg_write_en     = 1'b0;
                reg_dst_sel      = 1'b0;
                alu_src_sel      = 1'b1;
                imm_zero_ext_sel = 1'b0;
                mem_write_en     = 1'b1;
                alu_ctrl         = 2'b00;
            end

            6'b000101: begin
                reg_write_en     = 1'b0;
                reg_dst_sel      = 1'b0;
                alu_src_sel      = 1'b0;
                imm_zero_ext_sel = 1'b0;
                branch_ne_en     = 1'b1;
                alu_ctrl         = 2'b10;
            end

            default: begin
                reg_write_en     = 1'b0;
                reg_dst_sel      = 1'b0;
                alu_src_sel      = 1'b0;
                imm_zero_ext_sel = 1'b0;
                mem_read_en      = 1'b0;
                mem_write_en     = 1'b0;
                mem_to_reg_sel   = 1'b0;
                branch_ne_en     = 1'b0;
                alu_ctrl         = 2'b00;
            end
        endcase
    end

endmodule
