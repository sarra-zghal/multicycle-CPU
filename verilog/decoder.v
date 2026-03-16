module decoder (
    input  wire [31:0] addr_i,
    output wire        en_ram_o,
    output wire        en_leds_o,
    output wire        en_7_seg_lcd_o,
    output wire        en_buttons_o
);


localparam LEDS_CONTROLLER_BASE = 32'h50000000;
localparam LEDS_CONTROLLER_END = 32'h50000FFF;
localparam SEVEN_SEGMENT_BASE = 32'h60000000;
localparam SEVEN_SEGMENT_END = 32'h60000FFF;
localparam BUTTON_CONTROLLER_BASE = 32'h70000000;
localparam BUTTON_CONTROLLER_END = 32'h70000FFF;
localparam RAM_BASE = 32'h80000000;
localparam RAM_END = 32'h9FFFFFFF;


assign en_ram_o = (addr_i >= RAM_BASE && addr_i <= RAM_END) ;
assign en_leds_o = (addr_i >= LEDS_CONTROLLER_BASE && addr_i <= LEDS_CONTROLLER_END) ;
assign en_7_seg_lcd_o = ( addr_i >= SEVEN_SEGMENT_BASE && addr_i <= SEVEN_SEGMENT_END) ;
assign en_buttons_o = (addr_i >= BUTTON_CONTROLLER_BASE && addr_i <= BUTTON_CONTROLLER_END);

endmodule
