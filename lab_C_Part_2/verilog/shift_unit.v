module shift_unit (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire [ 2:0] op_i,
    input  wire        arithmetic_i,
    output reg [31:0] r_o
);
reg [31:0] res;


always @(*) begin
    case(op_i)
        3'b001 : r_o = a_i << b_i [4:0];
        3'b101 : r_o = arithmetic_i?
            $unsigned($signed(a_i) >>> b_i [4:0]) :
            a_i >> b_i [4:0];
        default : r_o = 32'b0;
    endcase
end
endmodule
