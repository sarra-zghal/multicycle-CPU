module buttons (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire [31:0] addr_i,
    input  wire [ 9:0] push_i,
    input  wire [ 7:0] switch_i,
    output wire [31:0] rdata_o
);
  ////////////////////
  // Constants
  ////////////////////
  localparam ADDR_VAL = 4'h0;

  ////////////////////
  // Internal Registers
  ////////////////////
  reg [31:0] val_r;
  reg        read_r;
  reg [31:0] addr_r;

  ////////////////////
  // Write Logic
  ////////////////////
  always @(posedge clk_i) begin
    if (!rst_ni) begin
      val_r <= 32'h0;
    end else begin
      val_r <= {8'h0, switch_i, 6'h0, push_i};
    end
  end

  ////////////////////
  // Read Logic
  ////////////////////
  always @(posedge clk_i) begin
    read_r <= en_i;
    addr_r <= addr_i;
  end

  ////////////////////
  // Output Assignment
  ////////////////////
  assign rdata_o = read_r ? (addr_r[3:0] == ADDR_VAL ? val_r : 32'h0) : 32'h0;

endmodule
