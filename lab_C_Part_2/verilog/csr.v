module csr (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire [11:0] addr_i,
    input  wire [31:0] wdata_i,
    input  wire        irq_i,
    input  wire [31:0] pc_i,
    input  wire        write_i,
    input  wire        set_i,
    input  wire        clear_i,
    input  wire        interrupt_i,
    input  wire        mret_i,
    output wire [31:0] rdata_o,
    output wire [31:0] mtvec_o,
    output wire [31:0] mepc_o,
    output wire        ipending_o
);

  //! Don't change the following definition.
  //! Should be used for storing the CSR registers values as
  //! described in the assignment.
  localparam [11:0] MSTATUS_ADDR = 12'h300;
  localparam [11:0] MIE_ADDR = 12'h304;
  localparam [11:0] MTVEC_ADDR = 12'h305;
  localparam [11:0] MEPC_ADDR = 12'h341;
  localparam [11:0] MCAUSE_ADDR = 12'h342;
  localparam [11:0] MIP_ADDR = 12'h344;

  reg [31:0] mstatus_r, mie_r, mtvec_r, mepc_r, mcause_r, mip_r;

  assign mtvec_o = mtvec_r;
  assign mepc_o = mepc_r;
  assign ipending_o = |mip_r & mstatus_r[3] & mie_r[11];

  assign rdata_o =
    (addr_i == MSTATUS_ADDR) ? mstatus_r
    : (addr_i == MIE_ADDR) ? mie_r
    : (addr_i == MTVEC_ADDR) ? mtvec_r
    : (addr_i == MEPC_ADDR) ? mepc_r
    : (addr_i == MCAUSE_ADDR) ? mcause_r
    : (addr_i == MIP_ADDR) ? mip_r
    : 32'h0;

  always @(posedge clk_i) begin
    if(!rst_ni) begin
      mstatus_r <= 32'h00001800;
      mie_r <= 32'h0;
      mtvec_r <= 32'h0;
      mepc_r <= 32'h0;
      mcause_r <= 32'h0;
      mip_r <= 32'h0;
    end else begin
      /*if (irq_i)begin
        mip_r[11] <= 1'b1;
      end */
      if(interrupt_i) begin
        mepc_r <= pc_i;
        mcause_r <= 32'h80000800;
        mstatus_r[7] <= mstatus_r[3];
        mstatus_r[3] <= 1'b0;
        mip_r[11] <= 1'b0;
      end else begin
        mip_r[11] <= irq_i;
      end
      if(mret_i) begin
        mstatus_r[3] <= mstatus_r[7];
        mstatus_r[7] <= 1'b1;
      end
      if(((write_i && !set_i && !clear_i)
        || (!write_i && set_i && !clear_i)
        || (!write_i && !set_i && clear_i))) begin
        if (write_i) begin
          if (addr_i == MSTATUS_ADDR) begin
            mstatus_r <= wdata_i & 32'h00001888;
          end else if (addr_i == MIE_ADDR) begin
            mie_r <= wdata_i & 32'h00000800;
          end else if (addr_i == MTVEC_ADDR) begin
            mtvec_r <= wdata_i;
          end else if (addr_i == MEPC_ADDR) begin
            mepc_r <= wdata_i;
          end else if (addr_i == MCAUSE_ADDR) begin
            mcause_r <= wdata_i & 32'h80000800;
          end else if (addr_i == MIP_ADDR) begin
            mip_r <= wdata_i & 32'h00000800;
          end
        end else if (set_i) begin
          if (addr_i == MSTATUS_ADDR) begin
            mstatus_r <= (mstatus_r | wdata_i) & 32'h00001888;
          end else if (addr_i == MIE_ADDR) begin
            mie_r <= (mie_r | wdata_i) & 32'h00000800;
          end else if (addr_i == MTVEC_ADDR) begin
            mtvec_r <= (mtvec_r | wdata_i);
          end else if (addr_i == MEPC_ADDR) begin
            mepc_r <= (mepc_r | wdata_i);
          end else if (addr_i == MCAUSE_ADDR) begin
            mcause_r <= (mcause_r | wdata_i) & 32'h80000800;
          end else if (addr_i == MIP_ADDR) begin
            mip_r <= (mip_r | wdata_i) & 32'h00000800;
          end
        end else if (clear_i) begin
          if (addr_i == MSTATUS_ADDR) begin
            mstatus_r <= (mstatus_r & ~wdata_i) & 32'h00001888;
          end else if (addr_i == MIE_ADDR) begin
            mie_r <= (mie_r & ~wdata_i) & 32'h00000800;
          end else if (addr_i == MTVEC_ADDR) begin
            mtvec_r <= (mtvec_r & ~wdata_i);
          end else if (addr_i == MEPC_ADDR) begin
            mepc_r <= (mepc_r & ~wdata_i);
          end else if (addr_i == MCAUSE_ADDR) begin
            mcause_r <= (mcause_r & ~wdata_i) & 32'h80000800;
          end else if (addr_i == MIP_ADDR) begin
            mip_r <= (mip_r & ~wdata_i) & 32'h00000800;
          end
        end
      end
    end
  end

endmodule
