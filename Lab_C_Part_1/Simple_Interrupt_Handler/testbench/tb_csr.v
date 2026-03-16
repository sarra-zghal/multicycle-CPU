`timescale 1ns / 1ps

module tb_csr;

    // Clock and reset
    reg clk;
    reg rst_n;
    
    // Control signals
    reg [11:0] addr;
    reg [31:0] wdata;
    reg irq;
    reg [31:0] pc;
    reg write;
    reg set;
    reg clear;
    reg interrupt;
    reg mret;
    
    // Output signals
    wire [31:0] rdata;
    wire [31:0] mtvec;
    wire [31:0] mepc;
    wire ipending;
    
    // CSR addresses
    localparam ADDR_MSTATUS = 12'h300;
    localparam ADDR_MIE     = 12'h304;
    localparam ADDR_MTVEC   = 12'h305;
    localparam ADDR_MEPC    = 12'h341;
    localparam ADDR_MCAUSE  = 12'h342;
    localparam ADDR_MIP     = 12'h344;
    
    // Instantiate the CSR module
    csr uut (
        .clk_i(clk),
        .rst_ni(rst_n),
        .addr_i(addr),
        .wdata_i(wdata),
        .irq_i(irq),
        .pc_i(pc),
        .write_i(write),
        .set_i(set),
        .clear_i(clear),
        .interrupt_i(interrupt),
        .mret_i(mret),
        .rdata_o(rdata),
        .mtvec_o(mtvec),
        .mepc_o(mepc),
        .ipending_o(ipending)
    );
    
    // Clock generation (10ns period = 100MHz)
    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end
    
    // Test procedure
    reg [31:0] read_data;
    
    initial begin
        $dumpfile("tb_csr.vcd");
        $dumpvars(0, tb_csr);
        
        // Initialize signals
        rst_n = 0;
        addr = 0;
        wdata = 0;
        irq = 0;
        pc = 0;
        write = 0;
        set = 0;
        clear = 0;
        interrupt = 0;
        mret = 0;
        
        // Reset
        #20;
        rst_n = 1;
        #10;
        
        $display("=== Starting CSR Controller Test ===");
        $display("");
        
        // Test 1: Verify reset values
        $display("Test 1: Verify reset values");
        read_csr(ADDR_MSTATUS, read_data);
        if (read_data == 32'h00001800) begin
            $display("  PASS: mstatus reset to 0x1800 (MPP=3)");
        end else begin
            $display("  FAIL: mstatus = 0x%h, expected 0x1800", read_data);
        end
        
        read_csr(ADDR_MIE, read_data);
        if (read_data == 32'h0) begin
            $display("  PASS: mie reset to 0x0");
        end else begin
            $display("  FAIL: mie = 0x%h, expected 0x0", read_data);
        end
        $display("");
        
        // Test 2: Write operation
        $display("Test 2: Write operation to mtvec");
        write_csr(ADDR_MTVEC, 32'h80000000);
        #10;
        read_csr(ADDR_MTVEC, read_data);
        if (read_data == 32'h80000000 && mtvec == 32'h80000000) begin
            $display("  PASS: mtvec written and output = 0x%h", read_data);
        end else begin
            $display("  FAIL: mtvec = 0x%h, output = 0x%h", read_data, mtvec);
        end
        $display("");
        
        // Test 3: Set operation
        $display("Test 3: Set operation on mie");
        write_csr(ADDR_MIE, 32'h00000000);
        #10;
        set_csr(ADDR_MIE, 32'h00000800); // Set MBIE (bit 11)
        #10;
        read_csr(ADDR_MIE, read_data);
        if (read_data == 32'h00000800) begin
            $display("  PASS: mie set operation, result = 0x%h", read_data);
        end else begin
            $display("  FAIL: mie = 0x%h, expected 0x00000800", read_data);
        end
        $display("");
        
        // Test 4: Clear operation
        $display("Test 4: Clear operation on mie");
        write_csr(ADDR_MIE, 32'h00000FFF);
        #10;
        clear_csr(ADDR_MIE, 32'h000000FF); // Clear lower 8 bits
        #10;
        read_csr(ADDR_MIE, read_data);
        if (read_data == 32'h00000800) begin
            $display("  PASS: mie clear operation, result = 0x%h", read_data);
        end else begin
            $display("  FAIL: mie = 0x%h, expected 0x00000F00", read_data);
        end
        $display("");
        
        // Test 5: Interrupt request handling (irq -> mip)
        $display("Test 5: Interrupt request sets mip");
        write_csr(ADDR_MIP, 32'h0);
        #10;
        irq = 1;
        #10;
        irq = 0;
        #10;
        read_csr(ADDR_MIP, read_data);
        if (read_data[11] == 1'b1 && ipending == 1'b1) begin
            $display("  PASS: mip.MBIP set, ipending asserted, mip = 0x%h", read_data);
        end else begin
            $display("  FAIL: mip = 0x%h, ipending = %b", read_data, ipending);
        end
        $display("");
        
        // Test 6: Interrupt processing
        $display("Test 6: Interrupt processing");
        // Setup
        write_csr(ADDR_MSTATUS, 32'h00001808); // MPP=3, MIE=1
        write_csr(ADDR_MTVEC, 32'h80000100);
        #10;
        
        pc = 32'h00001234;
        interrupt = 1;
        #10;
        interrupt = 0;
        #10;
        
        // Check mepc
        read_csr(ADDR_MEPC, read_data);
        if (read_data == 32'h00001234 && mepc == 32'h00001234) begin
            $display("  PASS: mepc saved PC = 0x%h", read_data);
        end else begin
            $display("  FAIL: mepc = 0x%h, expected 0x00001234", read_data);
        end
        
        // Check mcause
        read_csr(ADDR_MCAUSE, read_data);
        if (read_data == 32'h80000800) begin // Interrupt=1 (bit 31), Button=1 (bit 11)
            $display("  PASS: mcause = 0x%h (interrupt + button)", read_data);
        end else begin
            $display("  FAIL: mcause = 0x%h, expected 0x80000800", read_data);
        end
        
        // Check mstatus (MIE should be 0, MPIE should be 1)
        read_csr(ADDR_MSTATUS, read_data);
        if (read_data[3] == 1'b0 && read_data[7] == 1'b1) begin
            $display("  PASS: mstatus updated, MIE=0, MPIE=1, value = 0x%h", read_data);
        end else begin
            $display("  FAIL: mstatus = 0x%h, MIE=%b, MPIE=%b", read_data, read_data[3], read_data[7]);
        end
        $display("");
        
        // Test 7: mret operation
        $display("Test 7: mret (return from interrupt)");
        mret = 1;
        #10;
        mret = 0;
        #10;
        
        read_csr(ADDR_MSTATUS, read_data);
        if (read_data[3] == 1'b1 && read_data[7] == 1'b1) begin
            $display("  PASS: mstatus after mret, MIE restored to 1, value = 0x%h", read_data);
        end else begin
            $display("  FAIL: mstatus = 0x%h, MIE=%b (expected 1)", read_data, read_data[3]);
        end
        $display("");
        
        // Test 8: Asynchronous read during write
        $display("Test 8: Asynchronous read during write");
        write_csr(ADDR_MTVEC, 32'hAAAAAAAA);
        #10;
        
        // Start a write, but read should show current value
        addr = ADDR_MTVEC;
        
        #1; // Small delay within same cycle
        if (rdata == 32'hAAAAAAAA) begin
            $display("  PASS: Asynchronous read shows current value during write");
        end else begin
            $display("  FAIL: Read during write = 0x%h, expected 0xAAAAAAAA", rdata);
        end
        #9;
        wdata = 32'h55555555;
        write = 1;
        #10;
        
        read_csr(ADDR_MTVEC, read_data);
        if (read_data == 32'h55555555) begin
            $display("  PASS: Write completed, new value = 0x%h", read_data);
        end else begin
            $display("  FAIL: New value = 0x%h, expected 0x55555555", read_data);
        end
        $display("");
        
        // Test 9: Multiple bit set operations
        $display("Test 9: Multiple bit operations");
        write_csr(ADDR_MIE, 32'h00000100);
        #10;
        set_csr(ADDR_MIE, 32'h00000800);
        #10;
        read_csr(ADDR_MIE, read_data);
        if (read_data == 32'h00000800) begin
            $display("  PASS: Multiple bits set, value = 0x%h", read_data);
        end else begin
            $display("  FAIL: Value = 0x%h, expected 0x00000900", read_data);
        end
        $display("");
        
        // Test 10: ipending output behavior
        $display("Test 10: ipending output reflects mip state");
        write_csr(ADDR_MIP, 32'h00000000);
        #10;
        if (ipending == 1'b0) begin
            $display("  PASS: ipending=0 when mip=0");
        end else begin
            $display("  FAIL: ipending=%b, expected 0", ipending);
        end
        
        write_csr(ADDR_MIP, 32'h00000800);
        #10;
        if (ipending == 1'b1) begin
            $display("  PASS: ipending=1 when mip has pending interrupt");
        end else begin
            $display("  FAIL: ipending=%b, expected 1", ipending);
        end
        $display("");
        
        // Test 11: Verify unused bits remain zero
        $display("Test 11: Verify unused bits remain zero");
        write_csr(ADDR_MSTATUS, 32'hFFFFFFFF);
        #10;
        read_csr(ADDR_MSTATUS, read_data);
        // Only bits 12:11 (MPP), 7 (MPIE), and 3 (MIE) should be set
        if ((read_data & ~32'h00001888) == 32'h0) begin
            $display("  PASS: Unused bits in mstatus remain 0, value = 0x%h", read_data);
        end else begin
            $display("  FAIL: Unused bits set in mstatus = 0x%h", read_data);
        end
        $display("");
        
        // Test 12: Complete interrupt cycle
        $display("Test 12: Complete interrupt cycle");
        // Initialize
        write_csr(ADDR_MSTATUS, 32'h00001808); // MPP=3, MIE=1
        write_csr(ADDR_MTVEC, 32'h80000000);
        write_csr(ADDR_MIE, 32'h00000800); // Enable button interrupts
        #10;
        
        // Interrupt request
        irq = 1;
        #10;
        irq = 0;
        #10;
        
        if (ipending == 1'b1) begin
            $display("  Step 1 PASS: Interrupt pending");
        end else begin
            $display("  Step 1 FAIL: Interrupt not pending");
        end
        
        // Process interrupt
        pc = 32'h00004000;
        interrupt = 1;
        #10;
        interrupt = 0;
        #10;
        
        read_csr(ADDR_MEPC, read_data);
        if (read_data == 32'h00004000) begin
            $display("  Step 2 PASS: PC saved to mepc");
        end else begin
            $display("  Step 2 FAIL: mepc = 0x%h", read_data);
        end
        
        read_csr(ADDR_MSTATUS, read_data);
        if (read_data[3] == 1'b0 && read_data[7] == 1'b1) begin
            $display("  Step 3 PASS: Interrupts disabled, previous state saved");
        end else begin
            $display("  Step 3 FAIL: mstatus = 0x%h", read_data);
        end
        
        // Return from interrupt
        mret = 1;
        #10;
        mret = 0;
        #10;
        
        read_csr(ADDR_MSTATUS, read_data);
        if (read_data[3] == 1'b1) begin
            $display("  Step 4 PASS: Interrupts re-enabled after mret");
        end else begin
            $display("  Step 4 FAIL: MIE not restored, mstatus = 0x%h", read_data);
        end
        $display("");
        
        $display("=== All tests completed ===");
        #100;
        $finish;
    end
    
    // Task to write to a CSR
    task write_csr;
        input [11:0] csr_addr;
        input [31:0] csr_data;
        begin
            @(posedge clk);
            addr = csr_addr;
            wdata = csr_data;
            write = 1;
            set = 0;
            clear = 0;
            @(posedge clk);
            write = 0;
        end
    endtask
    
    // Task to set bits in a CSR
    task set_csr;
        input [11:0] csr_addr;
        input [31:0] csr_data;
        begin
            @(posedge clk);
            addr = csr_addr;
            wdata = csr_data;
            write = 0;
            set = 1;
            clear = 0;
            @(posedge clk);
            set = 0;
        end
    endtask
    
    // Task to clear bits in a CSR
    task clear_csr;
        input [11:0] csr_addr;
        input [31:0] csr_data;
        begin
            @(posedge clk);
            addr = csr_addr;
            wdata = csr_data;
            write = 0;
            set = 0;
            clear = 1;
            @(posedge clk);
            clear = 0;
        end
    endtask
    
    // Task to read from a CSR (asynchronous)
    task read_csr;
        input [11:0] csr_addr;
        output [31:0] csr_data;
        begin
            addr = csr_addr;
            #1; // Small delay for asynchronous read
            csr_data = rdata;
        end
    endtask

endmodule