// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb.h for the primary calling header

#ifndef VERILATED_VNONTRIVIAL_SEQUENCE_CONSECUTIVE_BYPASS_TBWX_BYPASS_TB___024ROOT_H_
#define VERILATED_VNONTRIVIAL_SEQUENCE_CONSECUTIVE_BYPASS_TBWX_BYPASS_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__clk;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__rst;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__flush;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__d_rs1;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__d_rs2;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__c_regwren;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__c_rs1sel;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__c_rs2sel;
        CData/*1:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__c_wbsel;
        CData/*3:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__c_alusel;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_shamt;
        CData/*6:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_opcode;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceRHS0;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs2;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs2__VforceRHS0;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rd;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rd__VforceRHS0;
        CData/*6:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_funct7;
        CData/*2:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_funct3;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_memren;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_memren__VforceRHS0;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_memwren;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_regwren;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_regwren__VforceRHS0;
        CData/*1:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_wbsel;
        CData/*3:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_alusel;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1sel;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceRHS0;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs2sel;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_immsel;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceRHS0;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_pcsel;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__load_hazard;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_rd;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_rd__VforceRHS0;
        CData/*2:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_funct3;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_regwren;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceRHS0;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_memren;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_memwren;
        CData/*1:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_wbsel;
        CData/*1:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_wbsel;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_rd;
        CData/*4:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_rd__VforceRHS0;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_regwren;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_regwren__VforceRHS0;
        CData/*1:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel;
        CData/*1:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__wd_open;
        CData/*3:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open;
        CData/*0:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_0;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_4;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_6;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__rst__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
    };
    struct {
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__f_pc;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__f_insn;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__wb_data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__wb_data__VforceRHS0;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__d_imm;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__d_insn;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__d_pc;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_insn;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_pc;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_imm;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceRHS0;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs2data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceRHS0;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__alu_A;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__alu_B;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mux_B;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_pc;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_alu_res;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_imm;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_rs2data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__m_data_o;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_pc;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_alu_res;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_imm;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_bypass_data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__fetch1__DOT__insn_o;
        IData/*31:0*/ nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        VlUnpacked<IData/*31:0*/, 262144> nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory;
        VlUnpacked<IData/*31:0*/, 1000> nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory;
        VlUnpacked<IData/*31:0*/, 32> nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 7> __Vm_traceActivity;
    };
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_memren__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_regwren__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec;
    VlForceVec nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__mw_regwren__VforceVec;
    std::string nontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h3e0c05c9__0;

    // INTERNAL VARIABLES
    Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root(Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__Syms* symsp, const char* namep);
    ~Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root();
    VL_UNCOPYABLE(Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
