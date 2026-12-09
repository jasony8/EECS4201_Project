/*
 * Module: rv_core
 *
 * Description: Top level module that will contain sub-module instantiations.
 *
 * Inputs:
 * 1) clk
 * 2) reset signal
 */

`include "constants.svh"

module rv_core #(
  parameter int AWIDTH = 32,
  parameter int DWIDTH = 32
)(
  input logic clk,
  input logic reset,
  output logic busy
);
    // fetch signals
    logic [AWIDTH-1:0] f_pc, pc;
    logic [DWIDTH-1:0] f_insn;
    logic pc_en;
    logic flush;


    //logic for jump_branch signal
    logic jump_branch;

    //For load use hazard detection, 
    //we need to know if the instruction in the D/X register 
    //is a load instruction.
    logic load_hazard;
    assign load_hazard = dx_memren && (dx_rd != 5'd0) && ((dx_rd == d_rs1) || (dx_rd == d_rs2));
    

    //reads as JAL instruction OR JALR instruction OR (branch taken AND if the cond is true) 
    assign jump_branch = dx_pcsel || ((dx_opcode == `B_TYPE) && e_brtaken);
                         
    //Selects the next fetch stage uses to calculate the next pc.
    assign f_pc = jump_branch ? e_res : pc;

     //writeback data from register file
    logic [DWIDTH-1:0] wb_data;

    logic [DWIDTH-1:0] d_rs1data;
    logic [DWIDTH-1:0] d_rs2data;

    logic [DWIDTH - 1:0] r_rs1data, r_rs2data;
    //operand data for execute stage after bypassing logic
    logic [DWIDTH-1:0] bypass_rs1_data;
    logic [DWIDTH-1:0] bypass_rs2_data;

    logic c_mul_en;

    //decode signals
    logic [6:0] d_opcode;
    logic [4:0] d_rd, d_rs1, d_rs2;
    logic [6:0] d_funct7;
    logic [2:0] d_funct3;
    logic [4:0] d_shamt;
    logic [DWIDTH-1:0] d_imm;
    logic [DWIDTH-1:0] d_insn;
    logic [AWIDTH-1:0] d_pc;

    //DX register signals
    logic [DWIDTH - 1:0] dx_insn;
    logic [AWIDTH - 1:0] dx_pc;
    logic [DWIDTH - 1:0] dx_imm;
    logic [4:0] dx_shamt;
    logic [6:0] dx_opcode;
    logic [4:0] dx_rs1;
    logic [4:0] dx_rs2;
    logic [4:0] dx_rd;
    logic [6:0] dx_funct7;
    logic [2:0] dx_funct3;
    logic dx_mul_en;

    logic [DWIDTH - 1:0] dx_rs1data;
    logic [DWIDTH - 1:0] dx_rs2data;

    //control signals
    logic dx_memren;
    logic dx_memwren;
    logic dx_regwren;
    logic [1:0] dx_wbsel;
    logic [3:0] dx_alusel;
    logic dx_rs1sel;
    logic dx_rs2sel;
    logic dx_immsel;
    logic dx_pcsel;

    //execute signals
    logic [DWIDTH - 1:0] alu_A, mux_B, alu_B, e_res;
    logic e_brtaken;

    logic dx_is_muldiv; //name TBD - awaiting for mul/div name to be finalized
    logic mul_start;
    logic mul_done;
    logic mul_busy;
    logic mul_busy_o;
    logic [DWIDTH-1:0] alu_res, mul_result;

    logic fd_en;
    logic dx_hold;
    logic dx_bubble;
    logic xm_bubble;

    logic stall;
    assign stall = !fd_en; //stall signal is the inverse of fd_en

    //dx_is_muldiv name is WIP, but I will use this for now for MULTIPLICATION.
    assign dx_is_muldiv = (dx_opcode == `R_TYPE) && (dx_funct7 == 7'b0000001) && !dx_funct3[2];

    assign mul_start = dx_is_muldiv && !mul_busy_o && !mul_done;
    assign mul_busy  = dx_is_muldiv && !mul_done;
    assign e_res     = dx_is_muldiv ? mul_result : alu_res; //if insn is mul then use mul_result, else use alu_res
    

    // stall and flush logic instantiation
    // For stage 1, you do not need to modify this
    stall_flush_logic stall_flush (
        // .hazard_i(load_hazard),          //load hazard signal (originally 1'b0)
        .load_hazard_i(load_hazard),        //load hazard signal
        .mul_busy_i(mul_busy),              //multiplier busy signal
        .br_jump_i(jump_branch),
        .pc_en_o(pc_en),
        .fd_en_o(fd_en),
        .dx_hold_o(dx_hold),
        .dx_bubble_o(dx_bubble),
        .xm_bubble_o(xm_bubble),
        .flush_o(flush)
    );

    // fetch instantiation
    fetch #(
        .AWIDTH(32),
        .DWIDTH(32),
        .BASEADDR(32'h01000000)
    ) fetch1 (
        .clk(clk),
        .rst(reset),
        .next_pc_i(f_pc),
        .pc_en_i(pc_en), //connecting fetch PC to enable stall logic. (originally 1'b1)
        .jump_branch_i(jump_branch), //change this to the correct signal for jump/branch
        .pc_o(pc),
        .insn_o()
    );

    // ---------- DECODE STAGE ---------- //

    // F/D register: asynchronous reset or synchronous flush inserts a NOP;
    // stall holds the instruction and its matching PC.

    /*
    always_ff @(posedge clk or posedge reset) begin : fd_register
        if (reset || flush) begin
            d_insn <= `NOP;
            d_pc   <= '0;
        // end else if (!stall) begin
        end else if (fd_en) begin
            d_insn <= f_insn;
            d_pc   <= pc;
        end
    end

    */

    always_ff @(posedge clk or posedge reset) begin : fd_register
        if (reset) begin
            d_insn <= `NOP;
            d_pc   <= '0;
        end else if (flush) begin
            d_insn <= `NOP;
            d_pc   <= '0;
        end else if (fd_en) begin   //in case of stall OR mul wait
            d_insn <= f_insn;
            d_pc   <= pc;
        end
    end

    // Logic hole 2 (LH2): Please see decode.sv for details on LH2
    // decode instantiation
    decode #(
        .AWIDTH(32),
        .DWIDTH(32)
    ) decode1 (
        .clk(clk),
        .rst(reset),
        .insn_i(d_insn),
        .pc_i(d_pc),
        .pc_o(),
        .insn_o(),
        .opcode_o(d_opcode),
        .rd_o(d_rd),
        .rs1_o(d_rs1),
        .rs2_o(d_rs2),
        .funct7_o(d_funct7),
        .funct3_o(d_funct3),
        .shamt_o(), //d_shamt),
        .imm_o()    //d_imm
    );

    // immediate generator signals
    logic [DWIDTH - 1:0] igen_imm;
    assign d_imm = igen_imm;
    assign d_shamt = igen_imm[4:0];

    // Logic hole 3 (LH3): Please see igen.sv for details on LH3
    // immediate generator instantiation
    igen #(
        .DWIDTH(32)
    ) igen1 (
        .opcode_i(d_opcode),
        .insn_i(d_insn),
        .imm_o(igen_imm)
    );

    // ---------- CONTROL --------------- //
    // Logic hole 4 (LH4): Please see control.sv for details on LH4
    // control signals
    wire c_pcsel;
    wire c_immsel;
    wire c_regwren;
    wire c_rs1sel;
    wire c_rs2sel;
    wire c_memren;
    wire c_memwren;
    wire [1:0] c_wbsel;
    wire [3:0] c_alusel;
    
    // control instantiation
    control #(
        .DWIDTH(32)
    ) control1 (
        .insn_i(d_insn),
        .opcode_i(d_opcode),
        .funct7_i(d_funct7),
        .funct3_i(d_funct3),
        .pcsel_o(c_pcsel),
        .immsel_o(c_immsel),
        .regwren_o(c_regwren),
        .rs1sel_o(c_rs1sel),
        .rs2sel_o(c_rs2sel),
        .memren_o(c_memren),
        .memwren_o(c_memwren),
        .wbsel_o(c_wbsel),
        .alusel_o(c_alusel),
        .mul_en_o(c_mul_en),
        .mul_op_o()         
    );

    // ---------- D/X STAGE ----------- //

    logic [DWIDTH - 1:0] dx_insn;
    logic [AWIDTH - 1:0] dx_pc;
    logic [DWIDTH - 1:0] dx_imm;
    logic [4:0] dx_shamt;
    logic [6:0] dx_opcode;
    logic [4:0] dx_rs1;
    logic [4:0] dx_rs2;
    logic [4:0] dx_rd;
    logic [6:0] dx_funct7;
    logic [2:0] dx_funct3;

    logic [DWIDTH - 1:0] dx_rs1data;
    logic [DWIDTH - 1:0] dx_rs2data;

    //control signals
    logic dx_memren;
    logic dx_memwren;
    logic dx_regwren;
    logic [1:0] dx_wbsel;
    logic [3:0] dx_alusel;
    logic dx_rs1sel;
    logic dx_rs2sel;
    logic dx_immsel;
    logic dx_pcsel;

     // ---------- MULTIPLICATION & DIVISION----------- //

    logic dx_is_m;
    logic dx_is_mul;
    logic dx_is_div;
    logic dx_is_muldiv;

    logic mul_start;
    logic mul_done;
    logic mul_busy_o;

    logic div_start;
    logic div_done;
    logic div_busy_o;
    logic divzero_o;

    logic md_done;
    logic mul_busy;
    
    logic [DWIDTH-1:0] alu_res, mul_result, div_quo, div_rem, md_result;

    assign dx_is_m = (dx_opcode == `R_TYPE) && (dx_funct7 == `F7_MEXT);
    assign dx_is_div = dx_is_m && dx_funct3[2];
    assign dx_is_mul = dx_is_m && !dx_funct3[2];
    assign dx_is_muldiv = dx_is_m;

    assign mul_start = dx_is_mul && !mul_busy_o && !mul_done;
    assign div_start = dx_is_div && !div_busy_o && !div_done;
    assign md_done = dx_is_div ? div_done : mul_done;
    assign mul_busy = dx_is_muldiv && !md_done;

    assign md_result = dx_is_div ? (dx_funct3[1] ? div_rem : div_quo) : mul_result;
    assign e_res = dx_is_muldiv ? md_result : alu_res;

    multiplication #(
        .DWIDTH(DWIDTH)
    ) multiplication1 (
        .clk(clk),
        .rst(reset),
        .rs1_i(bypass_rs1_data),
        .rs2_i(bypass_rs2_data),
        .mul_op_i(dx_funct3),
        .start_i(mul_start),
        .mul_res_o(mul_result),
        .busy_o(mul_busy_o),
        .done_o(mul_done)
    );

    div div1 (
        .clk(clk),
        .rst(reset),
        .start(div_start),
        .dividend_i(bypass_rs1_data),
        .divisor_i(bypass_rs2_data),
        .quo_i(div_quo),
        .rem_i(div_rem),
        .busy_o(div_busy_o),
        .done_o(div_done),
        .divzero_o(divzero_o)
    );

    //For load use hazard detection, 
    //we need to know if the instruction in the D/X register 
    //is a load instruction.
    logic load_hazard;

    dx_reg #(
        .DWIDTH(DWIDTH),
        .AWIDTH(AWIDTH)
    ) dx_reg1 (
        .clk(clk),
        .reset(reset),
        .hold(dx_hold),
        // .stall(stall),
        .stall(dx_bubble),
        .flush(flush),
        .dx_pc_i(d_pc),
        .dx_imm_i(d_imm),
        .dx_insn_i(d_insn),
        .dx_opcode_i(d_opcode),
        .dx_rd_i(d_rd),
        .dx_rs1_i(d_rs1),
        .dx_rs2_i(d_rs2),
        .dx_funct7_i(d_funct7),
        .dx_funct3_i(d_funct3),
        .dx_shamt_i(d_shamt),
        // .dx_rs1data_i(r_rs1data),
        .dx_rs1data_i(d_rs1data), // operand value for rs1 after bypass/forwarding logic
        // .dx_rs2data_i(r_rs2data),
        .dx_rs2data_i(d_rs2data), // operand value for rs2 after bypass/forwarding logic
        .d_regwren_i(c_regwren),
        .d_memren_i(c_memren),
        .d_memwren_i(c_memwren),
        .d_wbsel_i(c_wbsel),
        .d_alusel_i(c_alusel),
        .d_rs1sel_i(c_rs1sel),
        .d_rs2sel_i(c_rs2sel),
        .d_immsel_i(c_immsel),
        .d_pcsel_i(c_pcsel),
        .dx_pc_o(dx_pc),
        .dx_imm_o(dx_imm),
        .dx_insn_o(dx_insn),
        .dx_opcode_o(dx_opcode),
        .dx_rd_o(dx_rd),
        .dx_rs1_o(dx_rs1),
        .dx_rs2_o(dx_rs2),
        .dx_funct7_o(dx_funct7),
        .dx_funct3_o(dx_funct3),
        .dx_shamt_o(dx_shamt),
        .dx_regwen_o(dx_regwren),
        .dx_memren_o(dx_memren),
        .dx_memwen_o(dx_memwren),
        .dx_wbsel_o(dx_wbsel),
        .dx_alusel_o(dx_alusel),
        .dx_rs1sel_o(dx_rs1sel),
        .dx_rs2sel_o(dx_rs2sel),
        .dx_immsel_o(dx_immsel),
        .dx_pcsel_o(dx_pcsel),
        .dx_rs1data_o(dx_rs1data),
        .dx_rs2data_o(dx_rs2data),
        .d_mul_en_i(c_mul_en),
        .dx_mul_en_o(dx_mul_en)
    );

    // ---------- EXECUTE STAGE --------- //
    // Logic hole 5 (LH5): Complete the logic to determine the inputs to the ALU
    //                     alu_A, mux_B, alu_B


    always_comb begin
        // alu_A = dx_rs1sel ? dx_pc : dx_rs1data;
        alu_A = dx_rs1sel ? dx_pc : bypass_rs1_data;
        // mux_B = dx_rs2data;
        mux_B = bypass_rs2_data;
        alu_B = dx_immsel ? dx_imm : mux_B;
    end

    // Logic hole 6 (LH6): Please see execute.sv for details on LH6
    // Execute instantiation
    alu #(
      .DWIDTH(DWIDTH),
      .AWIDTH(AWIDTH)
    ) e_alu1 (
      .pc_i(dx_pc),           //d_pc
      .rs1_i(alu_A),            
      .rs2_i(alu_B),
      .funct3_i(dx_funct3),    //d_funct3
      .funct7_i(dx_funct7),    //d_funct7
      .opcode_i(dx_opcode),    //d_opcode
      .imm_i(dx_imm),         //d_imm
      .alusel_i(dx_alusel),  //c_alusel
    //   .res_o(e_res),
      .res_o(alu_res),
      .brtaken_o(e_brtaken)
    );

    multiplication #(
        .DWIDTH(DWIDTH)
    ) multiplication1 (
        .clk(clk),
        .rst(reset),
        .rs1_i(bypass_rs1_data),
        .rs2_i(bypass_rs2_data),
        .mul_op_i(dx_funct3),
        .start_i(mul_start),
        .mul_res_o(mul_result),
        .busy_o(mul_busy_o),
        .done_o(mul_done)
    );

    // ---------- X/M REGISTER ----------- //

    logic [AWIDTH - 1:0] xm_pc;
    logic [DWIDTH - 1:0] xm_alu_res;
    logic [DWIDTH - 1:0] xm_imm;
    logic [DWIDTH - 1:0] xm_rs2data;

    logic [4:0] xm_rd;
    logic [2:0] xm_funct3;
    logic xm_regwren;
    logic xm_memren;
    logic xm_memwren;

    logic [1:0] xm_wbsel;

    xm_reg #(
        .DWIDTH(DWIDTH),
        .AWIDTH(AWIDTH)
    ) xm_reg1 (
        .clk(clk),
        .rst(reset),
        .x_pc_i(dx_pc),
        .x_alu_res_i(e_res),
        .x_imm_i(dx_imm),
        .x_rs2_i(mux_B),
        .x_rd_i(dx_rd),
        .x_funct3_i(dx_funct3),
        .x_regwen_i(dx_regwren && !xm_bubble),
        .x_memren_i(dx_memren && !xm_bubble),
        .x_memwen_i(dx_memwren && !xm_bubble),
        .x_wbsel_i(dx_wbsel),
        .m_pc_o(xm_pc),
        .m_alu_res_o(xm_alu_res),       //e_res output
        .m_imm_o(xm_imm),
        .m_rs2_o(xm_rs2data),
        .m_rd_o(xm_rd),
        .m_funct3_o(xm_funct3),
        .m_regwen_o(xm_regwren),
        .m_memren_o(xm_memren),
        .m_memwen_o(xm_memwren),
        .m_wbsel_o(xm_wbsel)
    );

    // ---------- MEMORY STAGE ---------- //
    logic insn_en;
    logic [DWIDTH-1:0] m_data_o;
    logic [DWIDTH-1:0] mem_data;

    // Read instruction from memory only if no reset.
    assign insn_en = 1'b1;
    assign mem_data = xm_rs2data;

    // Memory instantiation
    memory #(
        .AWIDTH(32),
        .DWIDTH(32),
        .OWIDTH(2),
        .BASE_ADDR(32'h01000000)
        ) memory1 (
        .clk(clk),
        .rst(reset),
        .pc_i(pc),                   //
        .addr_i(xm_alu_res),         //e_res
        .data_i(mem_data),
        .funct3_i(xm_funct3),
        .memren_i(xm_memren),
        .memwren_i(xm_memwren),
        .insnen_i(insn_en),
        .insn_o(f_insn),
        .data_o(m_data_o)
    );

    // ---------- M/WB STAGE ------- //
    logic [AWIDTH-1:0] mw_pc;
    logic [DWIDTH-1:0] mw_alu_res;
    logic [DWIDTH-1:0] mw_data;
    logic [DWIDTH-1:0] mw_imm;
    logic [1:0] mw_wbsel;
    logic [4:0] mw_rd;
    logic mw_regwren;
    mwb_reg #(
        .DWIDTH(DWIDTH),  
        .AWIDTH(AWIDTH)
    ) mwb_reg1 (
        .clk(clk),
        .rst(reset),
        .m_pc_i(xm_pc),
        .m_alu_res_i(xm_alu_res),
        .m_data_i(m_data_o),
        .m_wbsel_i(xm_wbsel),
        .m_imm_i(xm_imm),
        .m_rd_i(xm_rd),
        .m_regwen_i(xm_regwren),
        .w_pc_o(mw_pc),
        .w_alu_res_o(mw_alu_res),
        .w_data_o(mw_data),
        .w_wbsel_o(mw_wbsel),
        .w_imm_o(mw_imm),
        .w_rd_o(mw_rd),
        .w_regwen_o(mw_regwren)
    );


    // ---------- WRITEBACK STAGE ------- //
    // Logic hole 7 (LH7): Please see writeback.sv for details on LH7
    // write back signals


    // write back instantiation
    writeback #(
      .DWIDTH(DWIDTH),
      .AWIDTH(AWIDTH)
    ) wb_wb1 (
      .pc_i(mw_pc),
      .alu_res_i(mw_alu_res),
      .memory_data_i(mw_data),
      .wbsel_i(mw_wbsel),
      .imm_i(mw_imm),
      .writeback_data_o(wb_data)
    );

    // ---------- REGISTER FILE ------- //
    // register file signals

    // Register file instantiation
    register_file #(
      .DWIDTH(DWIDTH)
    ) register_file1 (
      .clk(clk),
      .rst(reset),
      .rs1_i(d_rs1),
      .rs2_i(d_rs2),
      .rd_i(mw_rd),
      .datawb_i(wb_data),
      .regwren_i(mw_regwren),
      .rs1data_o(r_rs1data),
      .rs2data_o(r_rs2data)
    );

    // ---------- BYPASSING ---------- //
    //instantiation of bypassing module

    logic [1:0] bypass_rs1_sel;
    logic [1:0] bypass_rs2_sel;

    logic [DWIDTH-1:0] xm_bypass_data;

   bypassing bypass1(
    .dx_rs1_i(dx_rs1),
    .dx_rs2_i(dx_rs2),
    .xm_rd_i(xm_rd),
    .xm_regwren_i(xm_regwren),
    .mw_rd_i(mw_rd),
    .mw_regwren_i(mw_regwren),
    .rs1_sel_o(bypass_rs1_sel),
    .rs2_sel_o(bypass_rs2_sel)
   );

    //writeback select from execute/memory stage to determine what data to bypass in bypass logic
   always_comb begin 
    case(xm_wbsel)
        `WB_ALU: xm_bypass_data = xm_alu_res;
        `WB_IMM: xm_bypass_data = xm_imm;
        `WB_PC4: xm_bypass_data = xm_pc + 32'd4;
        default: xm_bypass_data = 32'b0;
    endcase
   end

    //selecting the correct operand data for rs1 and rs2 based on the bypassing select signals.
    // If no bypassing is required, select the default path (NO_BYPASS). 
   always_comb begin
    case(bypass_rs1_sel)
        `MX_BYPASS: bypass_rs1_data = xm_bypass_data;
        `WX_BYPASS: bypass_rs1_data = wb_data;
        default: bypass_rs1_data = dx_rs1data;
    endcase
   end

   always_comb begin
    case(bypass_rs2_sel)
        `MX_BYPASS: bypass_rs2_data = xm_bypass_data;
        `WX_BYPASS: bypass_rs2_data = wb_data;
        default: bypass_rs2_data = dx_rs2data;
    endcase
   end

    // Determine if there is valid data to allow for bypassing from the memory/writeback stage to the decode/execute stage.
   logic wd_open;
   assign wd_open = mw_regwren && (mw_rd != 5'd0);
   assign d_rs1data = (wd_open && (mw_rd == d_rs1)) ? wb_data : r_rs1data;
   assign d_rs2data = (wd_open && (mw_rd == d_rs2)) ? wb_data : r_rs2data;

    // This is to get yosys to synthesize the design
    assign busy = (c_regwren || c_memren || c_memwren);

endmodule : rv_core
