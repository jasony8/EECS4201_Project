`timescale 1ns/1ps
`include "constants.svh"

module control_mul_tb;

    logic [31:0] insn_i;
    logic [6:0]  opcode_i;
    logic [6:0]  funct7_i;
    logic [2:0]  funct3_i;

    logic        mul_en_o;
    logic [2:0]  mul_op_o;
    logic        regwren_o;
    logic [3:0]  alusel_o;

    // Other outputs from control.sv
    logic pcsel_o, immsel_o;
    logic rs1sel_o, rs2sel_o;
    logic memren_o, memwren_o;
    logic [1:0] wbsel_o;

    control # (
        .DWIDTH(32)
    )   dut (
        .insn_i(insn_i),
        .opcode_i(opcode_i),
        .funct7_i(funct7_i),
        .funct3_i(funct3_i),
        .pcsel_o(pcsel_o),
        .immsel_o(immsel_o),
        .regwren_o(regwren_o),
        .rs1sel_o(rs1sel_o),
        .rs2sel_o(rs2sel_o),
        .memren_o(memren_o),
        .memwren_o(memwren_o),
        .wbsel_o(wbsel_o),
        .alusel_o(alusel_o),
        .mul_en_o(mul_en_o),
        .mul_op_o(mul_op_o)
    );

    initial begin
        int error;
        error = 0;

        //Test case 1: Normal ALU operation (ADD)
        // ADD x3, x1, x2
        opcode_i = `R_TYPE;
        funct7_i = 7'b0000000;
        funct3_i = `F3_ADD;

        #1;
        if (mul_en_o !== 1'b0 || regwren_o !== 1'b1 || alusel_o !== `ALU_ADD) begin
            $display("Test case 1 failed: Normal ALU operation (ADD)");
            error++;
        end else begin
            $display("Test case 1 passed: Normal ALU operation (ADD)");
        end
        
        //Test case 2: SUB operation
        // SUB x3, x1, x2
        opcode_i= `R_TYPE;
        funct7_i = 7'b0100000;
        funct3_i = 3'b000;

        #1;
        if (mul_en_o !== 1'b0 || regwren_o !== 1'b1 || alusel_o !== `ALU_SUB) begin
            $display("Test 2 failed: SUB");
            error++;
        end else begin
            $display("Test 2 passed: SUB");
        end

        //Test case 3: MUL operation
        // MUL x3, x1, x2
        opcode_i = `R_TYPE;
        funct7_i = 7'b0000001; // funct7 for MUL
        funct3_i = `F3_MUL;    // funct3 for MUL

        #1;
        if (mul_en_o !== 1'b1 || mul_op_o !== `F3_MUL || alusel_o !== `ALU_NOP || regwren_o !== 1'b1) begin
            $display("Test case 3 failed: MUL operation");
            error++;
        end else begin
            $display("Test case 3 passed: MUL operation");
        end

        // DIV, DIVU, REM, and REMU use the divider path and still write rd.
        for (int div_funct3 = 4; div_funct3 < 8; div_funct3++) begin
            opcode_i = `R_TYPE;
            funct7_i = `F7_MEXT;
            funct3_i = 3'(div_funct3);

            #1;
            if (mul_en_o !== 1'b0 || regwren_o !== 1'b1 ||
                wbsel_o !== `WB_ALU || alusel_o !== `ALU_NOP) begin
                $display("Test failed: M-extension funct3=%0d", div_funct3);
                error++;
            end else begin
                $display("Test passed: M-extension funct3=%0d", div_funct3);
            end
        end

        #1;
        if (error == 0) begin
            $display("All test cases passed.");
        end else begin
            $fatal(1, "%0d test cases failed.", error);
        end
        $finish;

    end







endmodule


