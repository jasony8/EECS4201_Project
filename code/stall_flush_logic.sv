/*
 * Module: stall_flush_logic
 *
 * Description: Stall and flush logic
 *
 * Inputs:
 * 1) hazard_i
 * 2) br_jump_i
 * Outputs:
 * 1) pc_en_o -- Signal to determine whether to stall fetch
 * 2) stall_o -- Signal to determine whether to stall pipeline
 * 3) flush_o -- Signal to determine whether to flush pipeline
 */


// Stall Logic Module
module stall_flush_logic (
   input logic load_hazard_i,
   input logic mul_busy_i,
   
   output logic fd_en_o,
   output logic dx_hold_o,
   output logic dx_bubble_o,
   output logic xm_bubble_o,


  //  input logic hazard_i,
   input logic br_jump_i,
   output logic pc_en_o,
  //  output logic stall_o,
   output logic flush_o
);

//updating stall_flush_logic to include the new inputs for load_hazard_i and mul_busy_i
//fd_en_o is used to determine whether to stall the fetch stage. If there is a load hazard or the multiplier is busy, then the fetch stage should be stalled.
  assign fd_en_o = !(load_hazard_i || mul_busy_i);
  
  // assign pc_en_o = !hazard_i;
  //pc_en_o is used to determine whether to stall the program counter. 
  //If there is a load hazard or the multiplier is busy, then the program counter should be stalled.
  assign pc_en_o = !(load_hazard_i || mul_busy_i); 
  assign dx_hold_o = mul_busy_i;
  assign dx_bubble_o = load_hazard_i && !mul_busy_i;
  assign xm_bubble_o = mul_busy_i;
  // assign stall_o = hazard_i;  
  assign flush_o = br_jump_i; //br_jump_i receives jump_branch
    
endmodule: stall_flush_logic
