// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vlh1_tb.h for the primary calling header

#ifndef VERILATED_VLH1_TB___024ROOT_H_
#define VERILATED_VLH1_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vlh1_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vlh1_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ lh1_tb__DOT__clk;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__pc_en;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__stall;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__flush;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__jump_branch;
    CData/*6:0*/ lh1_tb__DOT__dut__DOT__d_opcode;
    CData/*6:0*/ lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS4;
    CData/*6:0*/ lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS3;
    CData/*6:0*/ lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS2;
    CData/*6:0*/ lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS1;
    CData/*6:0*/ lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS0;
    CData/*4:0*/ lh1_tb__DOT__dut__DOT__d_rd;
    CData/*4:0*/ lh1_tb__DOT__dut__DOT__d_rs2;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__c_regwren;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__c_rs1sel;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__c_rs2sel;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__c_memren;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__c_memwren;
    CData/*1:0*/ lh1_tb__DOT__dut__DOT__c_wbsel;
    CData/*3:0*/ lh1_tb__DOT__dut__DOT__c_alusel;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_brtaken;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS4;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS3;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS2;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS1;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS0;
    CData/*3:0*/ lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_alu1__DOT__breq;
    CData/*0:0*/ lh1_tb__DOT__dut__DOT__e_alu1__DOT__brlt;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__lh1_tb__DOT__clk__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__f_pc;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__f_insn;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__igen_imm;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_res;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_res__VforceRHS4;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_res__VforceRHS3;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_res__VforceRHS2;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_res__VforceRHS1;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_res__VforceRHS0;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__m_data_o;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__fetch1__DOT__insn_o;
    IData/*31:0*/ lh1_tb__DOT__dut__DOT__fetch1__DOT__pc;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<IData/*31:0*/, 262144> lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory;
    VlUnpacked<IData/*31:0*/, 1000> lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory;
    VlUnpacked<IData/*31:0*/, 32> lh1_tb__DOT__dut__DOT__register_file1__DOT__x;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    VlForceVec lh1_tb__DOT__dut__DOT__d_opcode__VforceVec;
    VlForceVec lh1_tb__DOT__dut__DOT__e_res__VforceVec;
    VlForceVec lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec;
    std::string lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vlh1_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vlh1_tb___024root(Vlh1_tb__Syms* symsp, const char* namep);
    ~Vlh1_tb___024root();
    VL_UNCOPYABLE(Vlh1_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
