`timescale 1ns / 1ps

module tb_buttons1;

    // Clock and reset
    reg clk;
    reg rst_n;
    
    // Control signals
    reg en;
    reg we;
    reg [31:0] addr;
    reg [31:0] wdata;
    
    // Input signals
    reg [9:0] push;
    reg [7:0] switch_in;
    
    // Output signals
    wire [31:0] rdata;
    wire irq;



    reg [31:0] prev_data;
    
    // MMIO Register addresses
    localparam ADDR_VAL = 32'h70000000;
    localparam ADDR_SRC = 32'h70000004;
    localparam ADDR_PTM = 32'h70000008;
    localparam ADDR_STM = 32'h7000000C;
    
    // Trigger modes
    localparam MODE_ACTIVE_LOW  = 2'b00;
    localparam MODE_RISING_EDGE = 2'b01;
    localparam MODE_FALLING_EDGE = 2'b10;
    localparam MODE_ACTIVE_HIGH = 2'b11;
    
    // Instantiate the buttons module
    buttons uut (
        .clk_i(clk),
        .rst_ni(rst_n),
        .en_i(en),
        .we_i(we),
        .addr_i(addr),
        .wdata_i(wdata),
        .push_i(push),
        .switch_i(switch_in),
        .rdata_o(rdata),
        .irq_o(irq)
    );
    
    // Clock generation (10ns period = 100MHz)
    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end
    
    // Test procedure
    integer i;
    reg [31:0] read_data;
    
    initial begin
        $dumpfile("tb_buttons1.vcd");
        $dumpvars(0, tb_buttons1);
        
        // Initialize signals
        rst_n = 0;
        en = 0;
        we = 0;
        addr = 0;
        wdata = 0;
        push = 10'b0;
        switch_in = 8'b0;
        
        // Reset
        #20;
        rst_n = 1;
        #10;
        
        $display("=== Starting Buttons Controller Test ===");
        $display("");
        
        // Test 1: Read VAL register with one-cycle latency
        $display("Test 1: Read VAL register");
        push = 10'b0000000011;
        switch_in = 8'b00001111;
        #10;
        read_register(ADDR_VAL, read_data);
        if (read_data[9:0] == 10'b0000000011 && read_data[23:16] == 8'b00001111) begin
            $display("  PASS: VAL register read correctly = 0x%h", read_data);
        end else begin
            $display("  FAIL: VAL register = 0x%h, expected push=0x003, switch=0x0F", read_data);
        end
        $display("");
        
        // Test 2: Configure PTM for rising edge on button 0
        $display("Test 2: Configure PTM for rising edge detection on button 0");
        write_register(ADDR_PTM, 32'h00000001); // Button 0 = rising edge
        #10;
        
        // Generate rising edge on button 0
        push = 10'b0000000000;
        #20;
        push = 10'b0000000001;
        #20;
        
        read_register(ADDR_SRC, read_data);
        if (read_data[0] == 1'b1 && irq == 1'b1) begin
            $display("  PASS: Rising edge interrupt detected, SRC = 0x%h, IRQ = %b", read_data, irq);
        end else begin
            $display("  FAIL: Rising edge not detected, SRC = 0x%h, IRQ = %b", read_data, irq);
        end
        $display("");
        
        // Test 3: Clear interrupt
        $display("Test 3: Clear interrupt by writing 0 to SRC");
        // Put all trigger modes into edge-detect mode (e.g. falling edge)
        write_register(ADDR_PTM, 32'hAAAAAAAA); // 1010... = falling edge
        write_register(ADDR_STM, 32'hAAAAAAAA);
        write_register(ADDR_SRC, 32'h00000000);
        #10;
        read_register(ADDR_SRC, read_data);
        if (read_data == 32'h0 && irq == 1'b0) begin
            $display("  PASS: Interrupt cleared, SRC = 0x%h, IRQ = %b", read_data, irq);
        end else begin
            $display("  FAIL: Interrupt not cleared, SRC = 0x%h, IRQ = %b", read_data, irq);
        end
        $display("");
        
        // Test 4: Falling edge detection on button 1
        $display("Test 4: Configure button 1 for falling edge detection");
        write_register(ADDR_PTM, 32'h00000008); // Button 1 = falling edge (bits [3:2])
        push = 10'b0000000010;
        #20;
        push = 10'b0000000000;
        #20;
        
        read_register(ADDR_SRC, read_data);
        if (read_data[1] == 1'b1 && irq == 1'b1) begin
            $display("  PASS: Falling edge interrupt detected, SRC = 0x%h", read_data);
        end else begin
            $display("  FAIL: Falling edge not detected, SRC = 0x%h", read_data);
        end
        write_register(ADDR_SRC, 32'h00000000); // Clear
        #10;
        $display("");
        
        // Test 5: Active high mode on switch 0
        $display("Test 5: Configure switch 0 for active high (default mode)");
        write_register(ADDR_STM, 32'h00000003); // Switch 0 = active high
        switch_in = 8'b00000001;
        #20;
        
        read_register(ADDR_SRC, read_data);
        if (read_data[16] == 1'b1 && irq == 1'b1) begin
            $display("  PASS: Active high interrupt detected, SRC = 0x%h", read_data);
        end else begin
            $display("  FAIL: Active high not detected, SRC = 0x%h", read_data);
        end
        switch_in = 8'b00000000;
        write_register(ADDR_SRC, 32'h00000000);
        #10;
        $display("");
        
        // Test 6: Active low mode on switch 1
        $display("Test 6: Configure switch 1 for active low mode");
        write_register(ADDR_STM, 32'h00000000); // Switch 1 = active low (bits [3:2])
        switch_in = 8'b00000000; // Switch 1 is low
        #20;
        
        read_register(ADDR_SRC, read_data);
        if (read_data[17] == 1'b1 && irq == 1'b1) begin
            $display("  PASS: Active low interrupt detected, SRC = 0x%h", read_data);
        end else begin
            $display("  FAIL: Active low not detected, SRC = 0x%h", read_data);
        end
        write_register(ADDR_SRC, 32'h00000000);
        #10;
        $display("");
        
        // Test 7: Multiple simultaneous interrupts
        $display("Test 7: Multiple simultaneous interrupts");
        write_register(ADDR_PTM, 32'h00000005); // Button 0 rising, button 1 rising
        push = 10'b0000000000;
        #20;
        push = 10'b0000000011;
        #20;
        
        read_register(ADDR_SRC, read_data);
        if (read_data[1:0] == 2'b11 && irq == 1'b1) begin
            $display("  PASS: Multiple interrupts detected, SRC = 0x%h", read_data);
        end else begin
            $display("  FAIL: Multiple interrupts issue, SRC = 0x%h", read_data);
        end
        write_register(ADDR_SRC, 32'h00000000);
        #10;
        $display("");
        
        // Test 8: Interrupt persistence
        $display("Test 8: Interrupt persistence until cleared");
        write_register(ADDR_PTM, 32'h00000001); // Button 0 rising
        push = 10'b0000000000;
        #20;
        push = 10'b0000000001;
        #20;
        push = 10'b0000000000; // Return to low
        #20;
        
        read_register(ADDR_SRC, read_data);
        if (read_data[0] == 1'b1 && irq == 1'b1) begin
            $display("  PASS: Interrupt persists after trigger, SRC = 0x%h", read_data);
        end else begin
            $display("  FAIL: Interrupt not persisting, SRC = 0x%h", read_data);
        end
        write_register(ADDR_SRC, 32'h00000000);
        #10;
        $display("");
        
        // Test 9: Verify enable signal behavior
        $display("Test 9: Verify enable signal functionality");
        en = 0;
        prev_data = rdata;
        addr = ADDR_VAL;
        we = 0;
        #10;
        if (rdata === prev_data || rdata === 32'b0) begin
            $display("  PASS: No read when enable is low");
        end else begin
            $display("  FAIL: Unexpected read when enable is low");
        end
        #10;
        $display("");
        
        // Test 10: Write enable signal behavior
        $display("Test 10: Verify write enable signal");
        write_register(ADDR_SRC, 32'h00000000);
        write_register(ADDR_PTM, 32'h00000001);
        push = 10'b0;
        #20;
        push = 10'b1;
        #20;
        read_register(ADDR_SRC, read_data);
        
        en = 1;
        we = 0; // Write disabled
        addr = ADDR_SRC;
        wdata = 32'h00000000;
        #10;
        
        if (irq == 1'b1) begin
            $display("  PASS: Write blocked when we is low");
        end else begin
            $display("  FAIL: Write occurred when we should be disabled");
        end
        $display("");
        
        $display("=== All tests completed ===");
        #100;
        $finish;
    end
    
    // Task to write to a register
    task write_register;
        input [31:0] reg_addr;
        input [31:0] reg_data;
        begin
            @(posedge clk);
            en = 1;
            we = 1;
            addr = reg_addr;
            wdata = reg_data;
            @(posedge clk);
            en = 0;
            we = 0;
        end
    endtask
    
    // Task to read from a register (with one-cycle latency)
    task read_register;
        input [31:0] reg_addr;
        output [31:0] reg_data;
        begin
            @(posedge clk);
            en = 1;
            we = 0;
            addr = reg_addr;
            @(posedge clk);
            reg_data = rdata;
            en = 0;
        end
    endtask

endmodule