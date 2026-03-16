`timescale 1ns/1ps
module tb_buttons;
    // Testbench signals
    reg         clk, rst_n, en, we;
    reg  [31:0] addr, wdata;
    reg   [9:0] push;
    reg   [7:0] sw;
    wire [31:0] rdata;
    wire        irq;

    // Instantiate the buttons module
    buttons uut (
        .clk_i(clk), .rst_ni(rst_n),
        .en_i(en),   .we_i(we), 
        .addr_i(addr), .wdata_i(wdata),
        .push_i(push), .switch_i(sw),
        .rdata_o(rdata), .irq_o(irq)
    );

    // Clock generation: 10ns period (100 MHz)
    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    // Test sequence
    initial begin
        // Set up VCD dump
        $dumpfile("buttons_tb.vcd");
        $dumpvars(0, tb_buttons);

        // Initial values
        en = 0; we = 0; addr = 32'h0; wdata = 32'h0;
        push = 10'b0; sw = 8'b0;
        rst_n = 0;
        #20;
        rst_n = 1;  // release reset
        #10;

        // (2) Default mode: press push[0] (active-high)
        $display("---- Default Mode Test ----");
        @(posedge clk);
        push[0] = 1'b1;  // press button 0
        #1;  // small delay before sampling
        @(posedge clk);
        // Read VAL register
        en = 1; we = 0; addr = 32'h70000000; // VAL_ADDR
        @(posedge clk);
        $display("Time %0t: VAL = 0x%h (push=0x%h)", $time, rdata, push);
        en = 0;
        // Read SRC register
        @(posedge clk);
        en = 1; we = 0; addr = 32'h70000004; // SRC_ADDR
        @(posedge clk);
        $display("Time %0t: SRC = 0x%h, IRQ = %b", $time, rdata, irq);
        en = 0;

        // (3) Clear interrupt
        @(posedge clk);
        en = 1; we = 1; addr = 32'h70000004; wdata = 32'h0; // write 0 to SRC_ADDR
        @(posedge clk);
        en = 0; we = 0; wdata = 32'h0;
        // Read SRC again
        @(posedge clk);
        en = 1; we = 0; addr = 32'h70000004;
        @(posedge clk);
        $display("Time %0t: SRC after clear = 0x%h, IRQ = %b", $time, rdata, irq);
        en = 0;

        // (4) Rising-edge mode for push[0]: set PTM[1:0] = 01
        $display("---- Rising-Edge Mode Test ----");
        @(posedge clk);
        en = 1; we = 1; addr = 32'h70000008; wdata = 32'h0000_0001; // PTM_ADDR, push[0]=01
        @(posedge clk);
        en = 0; we = 0;
        // Now simulate a rising edge: first release button, then press again
        @(posedge clk);
        push[0] = 1'b0;  // release (was already 1, goes to 0)
        @(posedge clk);
        push[0] = 1'b1;  // press again (0->1, rising)
        #1;
        @(posedge clk);
        // Read SRC
        en = 1; we = 0; addr = 32'h70000004;
        @(posedge clk);
        $display("Time %0t: SRC (after rising edge) = 0x%h, IRQ = %b", $time, rdata, irq);
        en = 0;

        // End simulation
        #20;
        $finish;
    end

endmodule