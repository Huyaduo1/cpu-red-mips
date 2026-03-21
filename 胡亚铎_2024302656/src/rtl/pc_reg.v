module pc_reg (
    input         clk,
    input         rst_n,
    input  [31:0] reset_pc,
    input  [31:0] next_pc,
    output reg [31:0] pc_out
);

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            pc_out <= reset_pc;
        end else begin
            pc_out <= next_pc;
        end
    end

endmodule
