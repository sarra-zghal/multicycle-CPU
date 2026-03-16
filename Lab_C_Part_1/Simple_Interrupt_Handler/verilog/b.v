module buttons (
    input  wire        clk_i,
    input  wire        rst_ni,
    input  wire        en_i,
    input  wire        we_i,
    input  wire [31:0] wdata_i,
    input  wire [31:0] addr_i,
    input  wire [ 9:0] push_i,
    input  wire [ 7:0] switch_i,
    output wire [31:0] rdata_o,
    output wire irq_o
);


  // ======== Constants ========
  localparam BASE = 32'h70000000;

  localparam VAL_OFFSET = 32'h0;
  localparam SRC_OFFSET = 32'h4;
  localparam PTM_OFFSET = 32'h8;
  localparam STM_OFFSET = 32'hC;

  localparam [1:0] ACTIVE_LOW = 2'b00;
  localparam [1:0] RISING_EDGE = 2'b01;
  localparam [1:0] FALLING_EDGE = 2'b10;
  localparam [1:0] ACTIVE_HIGH = 2'b11;

  // ===== Internal Registers ======
  reg [31:0] src_r;
  reg [19:0] ptm_r;
  reg [15:0] stm_r;

  reg [31:0] read_latency_r;

  // ===== Regs for edge detection ======
  reg [9:0] push_prev_r;
  reg [7:0] switch_prev_r;

  wire [9:0] push_rising_w;
  wire [9:0] push_falling_w;
  wire [7:0] switch_rising_w;
  wire [7:0] switch_falling_w;


  assign push_rising_w = push_i & ~push_prev_r;
  assign push_falling_w = ~push_i & push_prev_r;
  assign switch_rising_w = switch_i & ~switch_prev_r;
  assign switch_falling_w = ~switch_i & switch_prev_r;



  // ===== Reset and write + interrupts logic ======
  always @(posedge clk_i) begin
    if (!rst_ni) begin // a reset for all internal regs
        src_r <= 32'b0;
        ptm_r <= 20'hFFFFF;  // Default ACTIVE_HIGH
        stm_r <= 16'hFFFF;   // Default ACTIVE_HIGH
        push_prev_r <= 10'b0;
        switch_prev_r <= 8'b0;
    end else begin
        // Handle writes
        if (en_i && we_i) begin
            case (addr_i)
                BASE + PTM_OFFSET: ptm_r <= wdata_i[19:0];
                BASE + STM_OFFSET: stm_r <= wdata_i [15:0];
                BASE + SRC_OFFSET: begin
                    if (wdata_i == 32'b0)
                        src_r <= wdata_i;
                end
                default: begin end// Do nothing for other addresses (even val: is read-only)
            endcase
        end


        // Push buttons : Set src bits if interrupt condition is met
        // (the condition is determined by the trigger mode -> check something different each case)
        for (integer i = 0; i < 10; i = i + 1) begin
            case (ptm_r[i*2+:2])
                ACTIVE_LOW: begin
                    src_r[i] <= !push_i[i];
                end
                RISING_EDGE: begin
                    if (push_rising_w[i])
                        src_r[i] <= 1'b1;
                end
                FALLING_EDGE: begin
                    if (push_falling_w[i])
                        src_r[i] <= 1'b1;
                end
                ACTIVE_HIGH: begin
                    src_r[i] <= push_i[i];
                end
                default: begin end
            endcase
        end

        // same for switches (rq : we don't mask src ever because we are the only
        // ones that write to it so can assume that other bits not set if we did not do so explicitely)
        for (integer i = 0; i < 8; i = i + 1) begin
            case (stm_r[i*2+:2])
                ACTIVE_LOW: begin
                        src_r[16+i] <= !switch_i[i];
                end
                RISING_EDGE: begin
                    if (switch_rising_w[i])
                        src_r[16+i] <= 1'b1;
                end
                FALLING_EDGE: begin
                    if (switch_falling_w[i])
                        src_r[16+i] <= 1'b1;
                end
                ACTIVE_HIGH: begin
                    src_r[16+i] <= switch_i[i];
                end
                default: begin end
            endcase
        end

        // Update the prev regs
        push_prev_r <= push_i;
        switch_prev_r <= switch_i;
    end
end





  // ===== Produce read outputs with appropriate latency ======
  always @(posedge clk_i) begin
    // Using internal regs -> do not use <= multiple times sinon fausse le rslt
    if (!rst_ni) begin
        read_latency_r <= 32'b0;
    end else if (en_i) begin
        case (addr_i)
            BASE + VAL_OFFSET: read_latency_r <= {8'h0, switch_i, 6'h0, push_i}; // read-only val
            BASE + SRC_OFFSET: read_latency_r <= src_r; // Send old value (before clk update above)
            default: read_latency_r <= 32'b0; // PTM and STM are write-only
        endcase
    end else begin
        read_latency_r <= 32'b0;
    end
  end

  assign rdata_o = read_latency_r;
  assign irq_o = (src_r != 32'b0); // Set if at least one bit set (no latency)

endmodule