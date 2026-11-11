/*
 * multiplication.sv
 *
 *  Created on: 2024-06-10
 *  
 *  Description: This is part of the M-Extension module for the RISC-V processor. It implements the multiplication operation for the processor.
 *  
 *  Inputs:
 *   clk
 *   rst
 *   rs1
 *   rs2
 *   mul_op
 *   
 * Outputs:
 *   mul_res_o
 *   
 */

 `include "constants.svh"



module multiplication #(
    parameter int DWIDTH=32,
    parameter int AWIDTH=32
) (
    //Inputs
    input logic clk,
    input logic rst,
    input logic [DWIDTH-1:0] rs1_i,     // Input operand 1
    input logic [DWIDTH-1:0] rs2_i,     // Input operand 2
    input logic [2:0] mul_op_i,         // Multiplication operation type
    input logic start_i,                // Start signal for multiplication operation

    //Outputs
    output logic [DWIDTH-1:0] mul_res_o, // Output result of multiplication
    output logic busy_o,
    output logic done_o


);

    // For multiplication, we are multiplying N-bits by N-bits => 2N-bits product.
    // For 32-bits, we will get a 64-bit product, for now we will use 66-bit to accommodate the signed multiplication and overflow cases.
    logic [65:0] full_product;                      // 66-bit result to hold the product of two 32-bit numbers

    logic                     rs1_signed, rs2_signed;           // Used to treat if the operands are signed (1'b1) or unsigned (1'b0)
    logic signed[DWIDTH:0]    rs1_ext, rs2_ext;                 // 33-bit of the rs1 and rs2
    logic [2:0]               op_mul;                              // Used to store the multiplication operation type

    
    // Combinational Logic: deciding if the operands
    // are signed or unsigned based on the mul_op_i input.
    always_comb begin
        rs1_signed = 1'b0;
        rs2_signed = 1'b0;

        case(mul_op_i)
            `F3_MUL: begin
                rs1_signed = 1'b1;
                rs2_signed = 1'b1;
            end
            `F3_MULH: begin
                rs1_signed = 1'b1;
                rs2_signed = 1'b1;
            end
            `F3_MULHSU: begin
                rs1_signed = 1'b1;
                rs2_signed = 1'b0;
            end
            `F3_MULHU: begin
                rs1_signed = 1'b0;
                rs2_signed = 1'b0;
            end
            default: begin
                rs1_signed = 1'b0;
                rs2_signed = 1'b0;
            end
        endcase
        
    end

    //Extend the operand to 33-bits.
    assign rs1_ext = {rs1_signed & rs1_i[DWIDTH-1], rs1_i};
    assign rs2_ext = {rs2_signed & rs2_i[DWIDTH-1], rs2_i};

    // Operands when start_i = 1'b1
    //  
    always_ff @(posedge clk) begin

        
    end
    

    //Combinational Logic: for mul_res_o.
    always_comb begin
        case(mul_op_i)
            `F3_MUL: begin
                mul_res_o = full_product[31:0];
            end
            `F3_MULH, `F3_MULHSU, `F3_MULHU: begin
                mul_res_o = full_product[63:32];
            end
            default: begin
                mul_res_o = 32'b0;
            end
        endcase

    end




endmodule
