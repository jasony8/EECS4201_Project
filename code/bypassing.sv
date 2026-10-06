`include "constants.svh"


module bypassing (

    input logic [4:0] dx_rs1_i,
    input logic [4:0] dx_rs2_i,

    input logic [4:0] xm_rd_i,
    input logic xm_regwren_i,

    input logic [4:0] mw_rd_i,
    input logic mw_regwren_i,

    output logic [1:0] rs1_sel_o,
    output logic [1:0] rs2_sel_o

);
//XM and MW open for bypassing conditions
logic xm_open;
logic mw_open;

assign xm_open = xm_regwren_i && (xm_rd_i != 5'b0);   
assign mw_open = mw_regwren_i && (mw_rd_i != 5'b0); 

always_comb begin
   if (xm_open && (xm_rd_i == dx_rs1_i) ) begin
    rs1_sel_o = `MX_BYPASS;
   end else if (mw_open && (mw_rd_i == dx_rs1_i)) begin
    rs1_sel_o = `WX_BYPASS;
   end else begin
    rs1_sel_o = `NO_BYPASS;
   end
end

always_comb begin
   if (xm_open && (xm_rd_i == dx_rs2_i) ) begin
    rs2_sel_o = `MX_BYPASS;
   end else if (mw_open && (mw_rd_i == dx_rs2_i)) begin
    rs2_sel_o = `WX_BYPASS;
   end else begin
    rs2_sel_o = `NO_BYPASS;
   end
end

endmodule : bypassing