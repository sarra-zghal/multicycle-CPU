module seven_seg_lcd (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire        we_i,
    input  wire [31:0] waddr_i,
    input  wire [31:0] wdata_i,
    output wire [31:0] disp_o
);

reg [31:0] lcd_content  ;
localparam [31:0] CLEAR  = 32'h0;
localparam [31:0] CTL_ADDR  = 32'h60000000;


assign disp_o = lcd_content;

always @(posedge clk_i) begin
    if (!rst_ni) begin
        lcd_content <= CLEAR;
    end else if (en_i && we_i && (waddr_i == CTL_ADDR)) begin
        lcd_content <= wdata_i;
    end
end

endmodule
