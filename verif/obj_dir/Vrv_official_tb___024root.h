// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vrv_official_tb.h for the primary calling header

#ifndef VERILATED_VRV_OFFICIAL_TB___024ROOT_H_
#define VERILATED_VRV_OFFICIAL_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vrv_official_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vrv_official_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ rv_official_tb__DOT__clk;
    CData/*0:0*/ rv_official_tb__DOT__rst;
    CData/*0:0*/ rv_official_tb__DOT__is_program;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__pc_en;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__stall;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__flush;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__c_regwren;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__c_rs1sel;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__c_rs2sel;
    CData/*1:0*/ rv_official_tb__DOT__hut__DOT__c_wbsel;
    CData/*3:0*/ rv_official_tb__DOT__hut__DOT__c_alusel;
    CData/*3:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane;
    CData/*4:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__rd_o;
    CData/*4:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__jump_branch_i;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr_h2dce64f7__1;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ rv_official_tb__DOT__ecall_delay_cnt;
    IData/*31:0*/ rv_official_tb__DOT__program_delay_cnt;
    IData/*31:0*/ rv_official_tb__DOT__counter;
    IData/*31:0*/ rv_official_tb__DOT__total_cycles;
    IData/*31:0*/ rv_official_tb__DOT__insn_exe;
    IData/*31:0*/ rv_official_tb__DOT__stalls;
    IData/*31:0*/ rv_official_tb__DOT__squashes;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__f_insn;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__m_data_o;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__pc_i;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__insn_o;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<IData/*31:0*/, 262144> rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory;
    VlUnpacked<IData/*31:0*/, 1000> rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory;
    VlUnpacked<IData/*31:0*/, 32> rv_official_tb__DOT__hut__DOT__register_file1__DOT__x;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    double rv_official_tb__DOT__cpi;
    std::string rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hb978b61a__0;
    VlTriggerScheduler __VtrigSched_ha0006669__0;

    // INTERNAL VARIABLES
    Vrv_official_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vrv_official_tb___024root(Vrv_official_tb__Syms* symsp, const char* namep);
    ~Vrv_official_tb___024root();
    VL_UNCOPYABLE(Vrv_official_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
