module controller (
    input wire clk_i,
    input wire rst_ni,

    // Current instruction
    input wire [31:0] instruction_i,

    input wire ipending_i,

    // Branch operation
    output reg branch_op_o,

    // Immediate value correctly extended
    output reg [31:0] imm_o,

    // Instruction Register control signals
    output reg ir_en_o,

    // PC control signals
    output reg pc_add_imm_o,
    output reg pc_en_o,
    output reg pc_sel_alu_o,
    output reg pc_sel_pc_base_o,
    output reg pc_sel_mtvec_o,
    output reg pc_sel_mepc_o,

    // Register file control signals
    output reg rf_we_o,

    // Multiplexer control signals
    output reg sel_addr_o,
    output reg sel_b_o,
    output reg sel_mem_o,
    output reg sel_pc_o,
    output reg sel_imm_o,

    // Memory control signals
    output reg we_o,

    // ALU control signals
    output reg [5:0] alu_op_o,

    output reg csr_write_o,
    output reg csr_set_o,
    output reg csr_clear_o,
    output reg sel_csr_o,
    output reg csr_interrupt_o,
    output reg csr_mret_o
);

localparam [3:0] FETCH_1 = 4'd0;
localparam [3:0] FETCH_2 = 4'd1;
localparam [3:0] DECODE = 4'd2;
localparam [3:0] R_TYPE = 4'd3;
localparam [3:0] I_TYPE = 4'd4;
localparam [3:0] U_TYPE = 4'd5;
localparam [3:0] S_TYPE = 4'd6;
localparam [3:0] LOAD1 = 4'd7;
localparam [3:0] LOAD2 = 4'd8;
localparam [3:0] BREAK = 4'd9;
localparam [3:0] B_TYPE = 4'd10;
localparam [3:0] J_TYPE = 4'd11;
localparam [3:0] JALR = 4'd12;
localparam [3:0] CSR = 4'd13;
localparam [3:0] INTERRUPT_RETURN = 4'd14;

reg [3:0] state;

always @(posedge clk_i) begin
    if (!rst_ni) begin
        state <= FETCH_1;
    end else begin
        case (state)
            FETCH_1 : state <= FETCH_2;
            FETCH_2 : begin
                if (ipending_i) begin
                    state <= FETCH_1;
                end else begin
                    state <= DECODE;
                end
            end
            DECODE : begin
                case(instruction_i[6:0])
                7'b0110011 : state <= R_TYPE;
                7'b0010011 : state <= I_TYPE;
                7'b0110111 : state <= U_TYPE;
                7'b0100011 : state <= S_TYPE;
                7'b0000011 : state <= LOAD1;
                7'b1110011 : begin
                    if (instruction_i[14:12] == 3'b000) begin
                        if (instruction_i[31:20] == 12'h302) begin
                            state <= INTERRUPT_RETURN;
                        end else begin
                            state <= BREAK;
                        end
                    end else begin
                        state <= CSR;
                    end
                end
                7'b1100011 : state <= B_TYPE;
                7'b1101111 : state <= J_TYPE;
                7'b1100111 : state <= JALR;

                default : state <= FETCH_1;
                endcase
            end
            R_TYPE : state <= FETCH_2;
            I_TYPE : state <= FETCH_2;
            S_TYPE : state <= FETCH_1;
            U_TYPE : state <= FETCH_2;
            LOAD1 : state <= LOAD2;
            LOAD2 : state <= FETCH_1;
            BREAK : state <= BREAK;
            B_TYPE : state <= FETCH_1;
            J_TYPE : state <= FETCH_1;
            JALR : state <= FETCH_1;
            CSR : state <= FETCH_2;
            INTERRUPT_RETURN : state <= FETCH_1;
            default : state <= FETCH_1;
        endcase
    end
end

always @(*) begin
    we_o = 0;
    rf_we_o = 0;
    pc_en_o = 0;
    ir_en_o = 0;
    sel_b_o = 0;
    sel_addr_o = 0;
    sel_imm_o = 0;
    sel_mem_o = 0;
    sel_pc_o = 0;
    imm_o = 32'd0;
    pc_add_imm_o = 0;
    pc_sel_alu_o = 0;
    pc_sel_pc_base_o = 0;
    branch_op_o = 0;
    csr_write_o = 0;
    csr_set_o = 0;
    csr_clear_o = 0;
    sel_csr_o = 0;
    csr_interrupt_o = 0;
    csr_mret_o = 0;
    pc_sel_mtvec_o = 0;
    pc_sel_mepc_o = 0;

    case (state)
    FETCH_1 : ;
    FETCH_2 : begin
        if (ipending_i) begin
            csr_interrupt_o = 1;
            pc_sel_mtvec_o = 1;
            pc_en_o =1;
        end else begin
            pc_en_o = 1;
            ir_en_o = 1;
        end
    end
    DECODE : ;
    R_TYPE : begin
        rf_we_o = 1;
        sel_b_o = 1;
    end
    I_TYPE : begin
        rf_we_o = 1;
        imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
    end
    U_TYPE : begin
        rf_we_o = 1;
        sel_imm_o = 1;
        imm_o = {instruction_i[31:12],12'd0};
    end
    LOAD1 : begin
        sel_addr_o = 1;
        sel_b_o = 0;
        imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
    end
    LOAD2 : begin
        rf_we_o = 1;
        sel_addr_o = 1;
        imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
        sel_mem_o = 1;
    end
    S_TYPE : begin
        sel_b_o = 0;
        imm_o = {{20{instruction_i[31]}},instruction_i[31:25],instruction_i[11:7]};
        we_o = 1;
        sel_addr_o = 1;
    end
    BREAK : begin
    end
    B_TYPE : begin
        branch_op_o = 1;
        pc_sel_pc_base_o = 1;
        imm_o = {{20{instruction_i[31]}},
            instruction_i[7],
            instruction_i[30:25],
            instruction_i[11:8],
            1'b0};
        pc_add_imm_o = 1;
        sel_b_o = 1;
    end
    J_TYPE : begin
        imm_o = {{12{instruction_i[31]}},
            instruction_i[19:12],
            instruction_i[20],
            instruction_i[30:21],
            1'b0};
        sel_pc_o = 1;
        rf_we_o = 1;
        pc_add_imm_o = 1;
        pc_sel_pc_base_o = 1;
        pc_en_o = 1;

    end
    JALR : begin
        imm_o = {{20{instruction_i[31]}}, instruction_i[31:20]};
        rf_we_o = 1;
        pc_en_o = 1;
        sel_pc_o = 1;
        pc_sel_alu_o = 1;

    end
    CSR : begin
        sel_csr_o = 1;
        rf_we_o = 1;
        if (instruction_i[14]) begin
            sel_imm_o = 1;
            imm_o = {27'd0,instruction_i[19:15]};
        end else begin
            sel_imm_o = 0;
            imm_o = 32'h0;
        end
        case(instruction_i[13:12])
            2'b01: csr_write_o = 1;  // csrrw/csrrwi
            2'b10: csr_set_o = 1;    // csrrs/csrrsi
            2'b11: csr_clear_o = 1;  // csrrc/csrrci
            default: ;
        endcase
    end
    INTERRUPT_RETURN : begin
        pc_en_o = 1;
        csr_mret_o = 1;
        pc_sel_mepc_o = 1;
    end
    default : ;
    endcase
end

always @(*) begin
    case(instruction_i[6:0])
        // R-TYPE
        7'b0110011 : begin
            case(instruction_i[14:12])
                3'b000 : alu_op_o =
                    instruction_i[30] ? 6'b001000 : 6'b000000; // SUB/ADD
                3'b101 : alu_op_o =
                    instruction_i[30] ? 6'b111101 : 6'b110101; //SRA/SRL
                3'b111 : alu_op_o = 6'b100111; //AND
                3'b001 : alu_op_o = 6'b110001; // SLL
                3'b010 : alu_op_o = 6'b011100; // SLT
                3'b011 : alu_op_o = 6'b011110; // SLTU
                3'b100 : alu_op_o = 6'b100100; // XOR
                3'b110 : alu_op_o = 6'b100110; // OR

                default : alu_op_o = 6'b100111;
            endcase
        end
        // I-TYPE
        7'b0010011 :
            case(instruction_i[14:12])
                3'b000 : alu_op_o = 6'b000000; //ADDI
                3'b001 : alu_op_o = 6'b110001; // SLLI
                3'b010 : alu_op_o = 6'b011100; // SLTI
                3'b011 : alu_op_o = 6'b011110; // SLTIU
                3'b100 : alu_op_o = 6'b100100; // XORI
                3'b101 : alu_op_o = instruction_i[30] ? 6'b111101 : 6'b110101; // SRAI : SRLI
                3'b110 : alu_op_o = 6'b100110; // ORI
                3'b111 : alu_op_o = 6'b100111; // ANDI
                default : alu_op_o = 6'b000000;
            endcase
        //U-TYPE
        7'b0110111 : alu_op_o = 6'b000000; //ADD (we don't care doesn't affect the result)
        //S-TYPE
        7'b0100011 : alu_op_o = 6'b000000; //ADD (for the address)
        //LOAD
        7'b0000011 : alu_op_o = 6'b000000; //ADD (for the address)
        //BREAK
        7'b1110011 : alu_op_o = 6'b000000; //ADD we don't care 1 adding one to x0 and storing in x0
        // B-TYPE
        7'b1100011 : alu_op_o = {3'b011, instruction_i[14:12]};
        // J-TYPE (JAL)
        7'b1101111 : alu_op_o = 6'b000000; // ADD (doesn't matter)
        // JALR
        7'b1100111 : alu_op_o = 6'b000000; // ADD (for address calculation)
        default : alu_op_o = 6'b000000;
    endcase
end

endmodule
