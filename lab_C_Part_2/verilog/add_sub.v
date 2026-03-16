module add_sub (
    input  wire [31:0] a_i,
    input  wire [31:0] b_i,
    input  wire        sub_i,
    output wire        carry_o,
    output wire        zero_o,
    output wire [31:0] r_o
);
reg [32:0] sum ;
reg [31:0] b_op ;
reg [32:0] sub;


assign {carry_o,r_o} = sum ;
assign zero_o = (r_o == 0);

always @(*) begin
    if (sub_i) begin
        b_op = ~ b_i;
        sub = 33'd1;

    end else begin
        b_op = b_i;
        sub = 33'b0;
    end
    sum = {1'b0,a_i} + {1'b0,b_op} + sub;
end

endmodule
