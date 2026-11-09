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







endmodule
