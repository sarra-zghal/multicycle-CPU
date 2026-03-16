module buttons (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire        we_i,
    input  wire [31:0] addr_i,
    input wire  [31:0] wdata_i,
    input  wire [ 9:0] push_i,
    input  wire [ 7:0] switch_i,
    output wire [31:0] rdata_o,
    output wire        irq_o
);


localparam [31:0] VAL_ADDR  = 32'h70000000;
localparam [31:0] SRC_ADDR  = 32'h70000004;
localparam [31:0] PTM_ADDR  = 32'h70000008;
localparam [31:0] STM_ADDR  = 32'h7000000C;

//reg [31:0] val  = 32'h0;
//reg [31:0] last_val = 32'h0;

reg [31:0] src = 32'h0;
reg [19:0] ptm  = 20'hFFFFF;// default active high buttons
reg [15:0] stm = 16'hFFFF;
reg [31:0] read_data_r = 32'h0;

reg [9:0] push_prev;
reg [7:0] switch_prev;

wire [9:0] push_rising  =  push_i & ~push_prev;
wire [9:0] push_falling = ~push_i &  push_prev;

wire [7:0] switch_rising  =  switch_i & ~switch_prev;
wire [7:0] switch_falling = ~switch_i &  switch_prev;



assign rdata_o = read_data_r;
assign irq_o = |src;

always @(posedge clk_i) begin
    if (!rst_ni) begin
        push_prev <= 10'h0;
        switch_prev <= 8'h0;
        src <= 32'h0;
        ptm <= 20'hFFFFF;
        stm <= 16'hFFFF;
        read_data_r <= 32'h0;
    end else begin
        if (en_i && we_i) begin
            if (addr_i == SRC_ADDR && (wdata_i == 32'h0)) begin
                src <= 32'h0;
            end else if (addr_i == PTM_ADDR) begin
                ptm <= wdata_i[19:0];
            end else if (addr_i == STM_ADDR) begin
                stm <= wdata_i[15:0];
            end
        end

        if (en_i) begin
            if (addr_i == VAL_ADDR)
                read_data_r <= {8'd0, switch_i , 6'd0, push_i};
            else if (addr_i == SRC_ADDR)
                read_data_r <= src;
            else
                read_data_r <= 32'h0;
        end
        for (integer i = 0; i < 10; i = i + 1) begin
            case (ptm[i*2 +: 2])
                2'b00: src[i] <= ~push_i[i]; // ACTIVE_LOW
                2'b01: if (push_rising[i])  src[i] <= 1'b1; // RISING
                2'b10: if (push_falling[i]) src[i] <= 1'b1; // FALLING
                2'b11: src[i] <=  push_i[i]; // ACTIVE_HIGH
                default : ;
            endcase
        end

        for (integer i = 0; i < 8; i = i + 1) begin
            case (stm[i*2 +: 2])
                2'b00: src[16+i] <= ~switch_i[i];
                2'b01: if (switch_rising[i])  src[16+i] <= 1'b1;
                2'b10: if (switch_falling[i]) src[16+i] <= 1'b1;
                2'b11: src[16+i] <=  switch_i[i];
                default : ;
            endcase
        end
        push_prev <= push_i;
        switch_prev <= switch_i;

/*            // B0
            case(ptm[1:0])
                2'b00 : src[0] <= !push_i[0];
                2'b01 : if(push_rising[0]) src[0] <= 1'b1;
                2'b10 : if(push_falling[0]) src[0] <= 1'b1;
                2'b11 : src[0] <= push_i[0];
                default : ;
            endcase
            // B1
            case(ptm[3:2])
                2'b00 : src[0] <= !push_i[0];
                2'b01 : if(push_rising[0]) src[0] <= 1'b1;
                2'b10 : if(push_falling[0]) src[0] <= 1'b1;
                2'b11 : src[0] <= push_i[0];
                default : ;
            endcase
            // B2
            case(ptm[5:4])
                2'b00 : src[2] <= !val[2];
                2'b01 : src[2] <= (!last_val[2] && val[2]) | src[2];
                2'b10 : src[2] <= (last_val[2] && !val[2]) | src[2];
                2'b11 : src[2] <= val[2];
                default : ;
            endcase
            // B3
            case(ptm[7:6])
                2'b00 : src[3] <= !val[3];
                2'b01 : src[3] <= (!last_val[3] && val[3]) | src[3];
                2'b10 : src[3] <= (last_val[3] && !val[3]) | src[3];
                2'b11 : src[3] <= val[3];
                default : ;
            endcase
            // B4
            case(ptm[9:8])
                2'b00 : src[4] <= !val[4];
                2'b01 : src[4] <= (!last_val[4] && val[4]) | src[4];
                2'b10 : src[4] <= (last_val[4] && !val[4]) | src[4];
                2'b11 : src[4] <= val[4];
                default : ;
            endcase
            // B5
            case(ptm[11:10])
                2'b00 : src[5] <= !val[5];
                2'b01 : src[5] <= (!last_val[5] && val[5]) | src[5];
                2'b10 : src[5] <= (last_val[5] && !val[5]) | src[5];
                2'b11 : src[5] <= val[5];
                default : ;
            endcase
            // B6
            case(ptm[13:12])
                2'b00 : src[6] <= !val[6];
                2'b01 : src[6] <= (!last_val[6] && val[6]) | src[6];
                2'b10 : src[6] <= (last_val[6] && !val[6]) | src[6];
                2'b11 : src[6] <= val[6];
                default : ;
            endcase
            // B7
            case(ptm[15:14])
                2'b00 : src[7] <= !val[7];
                2'b01 : src[7] <= (!last_val[7] && val[7]) | src[7];
                2'b10 : src[7] <= (last_val[7] && !val[7]) | src[7];
                2'b11 : src[7] <= val[7];
                default : ;
            endcase
            // B8
            case(ptm[17:16])
                2'b00 : src[8] <= !val[8];
                2'b01 : src[8] <= (!last_val[8] && val[8]) | src[8];
                2'b10 : src[8] <= (last_val[8] && !val[8]) | src[8];
                2'b11 : src[8] <= val[8];
                default : ;
            endcase
            // B9
            case(ptm[19:18])
                2'b00 : src[9] <= !val[9];
                2'b01 : src[9] <= (!last_val[9] && val[9]) | src[9];
                2'b10 : src[9] <= (last_val[9] && !val[9]) | src[9];
                2'b11 : src[9] <= val[9];
                default : ;
            endcase
            //=================================
            //             SWITCHES
            //=================================
            // B0
            case(stm[1:0])
                2'b00 : src[16] <= !val[16];
                2'b01 : src[16] <= (!last_val[16] && val[16]) | src[16];
                2'b10 : src[16] <= (last_val[16] && !val[16]) | src[16];
                2'b11 : src[16] <= val[16];
                default : ;
            endcase
            // B1
            case(stm[3:2])
                2'b00 : src[17] <= !val[17];
                2'b01 : src[17] <= (!last_val[17] && val[17]) | src[17];
                2'b10 : src[17] <= (last_val[17] && !val[17]) | src[17];
                2'b11 : src[17] <= val[17];
                default : ;
            endcase
            // B2
            case(stm[5:4])
                2'b00 : src[18] <= !val[18];
                2'b01 : src[18] <= (!last_val[18] && val[18]) | src[18];
                2'b10 : src[18] <= (last_val[18] && !val[18]) | src[18];
                2'b11 : src[18] <= val[18];
                default : ;
            endcase
            // B3
            case(stm[7:6])
                2'b00 : src[19] <= !val[19];
                2'b01 : src[19] <= (!last_val[19] && val[19]) | src[19];
                2'b10 : src[19] <= (last_val[19] && !val[19]) | src[19];
                2'b11 : src[19] <= val[19];
                default : ;
            endcase
            // B4
            case(stm[9:8])
                2'b00 : src[20] <= !val[20];
                2'b01 : src[20] <= (!last_val[20] && val[20]) | src[20];
                2'b10 : src[20] <= (last_val[20] && !val[20]) | src[20];
                2'b11 : src[20] <= val[20];
                default : ;
            endcase
            // B5
            case(stm[11:10])
                2'b00 : src[21] <= !val[21];
                2'b01 : src[21] <= (!last_val[21] && val[21]) | src[21];
                2'b10 : src[21] <= (last_val[21] && !val[21]) | src[21];
                2'b11 : src[21] <= val[21];
                default : ;
            endcase
            // B6
            case(stm[13:12])
                2'b00 : src[22] <= !val[22];
                2'b01 : src[22] <= (!last_val[22] && val[22])  | src[22];
                2'b10 : src[22] <= (last_val[22] && !val[22]) | src[22];
                2'b11 : src[22] <= val[22];
                default : ;
            endcase
            // B7
            case(stm[15:14])
                2'b00 : src[23] <= !val[23];
                2'b01 : src[23] <= (!last_val[23] && val[23]) | src[23];
                2'b10 : src[23] <= (last_val[23] && !val[23]) | src[23];
                2'b11 : src[23] <= val[23];
                default : ;
            endcase
*/
    end
end

endmodule
