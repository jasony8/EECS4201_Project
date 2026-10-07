`include "constants.svh"

module mwb_reg#(
    parameter int DWIDTH = 32,
    parameter int AWIDTH = 32
)(
    
    input logic clk,
    input logic rst,

    //outputs from memory stage is the input to this module and the outputs of this module are the inputs to the writeback stage

    input logic [DWIDTH-1:0] m_pc_i,
    input logic [DWIDTH-1:0] m_alu_res_i,
    input logic [DWIDTH-1:0] m_data_i,
    input logic [1:0] m_wbsel_i,
    input logic [DWIDTH-1:0] m_imm_i,
    input logic [4:0] m_rd_i,
    input logic m_regwen_i,

    //outputs to writeback module
    output logic [DWIDTH-1:0] w_pc_o,
    output logic [DWIDTH-1:0] w_alu_res_o,
    output logic [DWIDTH-1:0] w_data_o,
    output logic [1:0] w_wbsel_o,
    output logic [DWIDTH-1:0] w_imm_o,
    output logic [4:0] w_rd_o,
    output logic w_regwen_o 

);
    // Sequential logic to store the values from the memory stage and pass them to the writeback stage on the next clock cycle.
    always_ff @(posedge clk) begin
        if (rst) begin
            w_pc_o <= 32'b0;
            w_alu_res_o <= 32'b0;
            w_data_o <= 32'b0;
            w_wbsel_o <= 2'b0;
            w_imm_o <= 32'b0;
            w_rd_o <= 5'b0;
            w_regwen_o <= 1'b0;
        end else begin
            w_pc_o <= m_pc_i;
            w_alu_res_o <= m_alu_res_i;
            w_data_o <= m_data_i;
            w_wbsel_o <= m_wbsel_i;
            w_imm_o <= m_imm_i;
            w_rd_o <= m_rd_i;
            w_regwen_o <= m_regwen_i;
        end
    end



endmodule : mwb_reg