`include "constants.svh"


module bypassing (

   //inputs from decode/execute pipeline register for rs1 and rs2
    input logic [4:0] dx_rs1_i,
    input logic [4:0] dx_rs2_i,

   //inputs from execute/memory pipeline registers register destination and regwrite enable
    input logic [4:0] xm_rd_i,
    input logic xm_regwren_i,

   //inputs from memory/writeback pipeline registers register destination and regwrite enable
    input logic [4:0] mw_rd_i,
    input logic mw_regwren_i,

    output logic [1:0] rs1_sel_o,
    output logic [1:0] rs2_sel_o

);
//XM and MW open for bypassing conditions
logic xm_open;
logic mw_open;

// xm_open and mw_open are used to determine if the execute/memory and memory/writeback stages have
// valid data to bypass to the decode/execute stage. The conditions check if the register write 
// enable signals are asserted and if the destination registers are not zero (which indicates that they are valid registers).
assign xm_open = xm_regwren_i && (xm_rd_i != 5'b0);   
assign mw_open = mw_regwren_i && (mw_rd_i != 5'b0); 

//should there be valid data and the destination register matches the source register, then select the appropriate bypass path for
//rs1_sel_o and rs2_sel_o. If no bypassing is required, select the default path (NO_BYPASS).  
//NO_BYPASS means that the data will be taken from the register file, MX_BYPASS means that the data will be taken from the execute/memory pipeline register,
// and WX_BYPASS means that the data will be taken from the memory/writeback pipeline register. 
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