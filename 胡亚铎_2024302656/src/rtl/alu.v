module alu (
    input  [31:0] src_a,
    input  [31:0] src_b,
    input  [1:0]  alu_ctrl,
    output reg [31:0] result
);

    always @(*) begin
        case (alu_ctrl)
            2'b00: result = src_a + src_b;
            2'b01: result = src_a | src_b;
            2'b10: result = (src_a != src_b) ? 32'h0000_0001 : 32'h0000_0000;
            default: result = 32'h0000_0000;
        endcase
    end

endmodule
