// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtemplate_tb.h for the primary calling header

#ifndef VERILATED_VTEMPLATE_TB___024ROOT_H_
#define VERILATED_VTEMPLATE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vtemplate_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtemplate_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ template_tb__DOT__clk;
        CData/*0:0*/ template_tb__DOT__rst;
        CData/*3:0*/ template_tb__DOT__alusel;
        CData/*0:0*/ template_tb__DOT__alu_done;
        CData/*0:0*/ template_tb__DOT__dut__DOT__flush;
        CData/*0:0*/ template_tb__DOT__dut__DOT__flush__VforceRHS0;
        CData/*0:0*/ template_tb__DOT__dut__DOT__load_hazard;
        CData/*0:0*/ template_tb__DOT__dut__DOT__c_mul_en;
        CData/*4:0*/ template_tb__DOT__dut__DOT__d_rs1;
        CData/*4:0*/ template_tb__DOT__dut__DOT__d_rs2;
        CData/*4:0*/ template_tb__DOT__dut__DOT__dx_shamt;
        CData/*6:0*/ template_tb__DOT__dut__DOT__dx_opcode;
        CData/*4:0*/ template_tb__DOT__dut__DOT__dx_rs1;
        CData/*4:0*/ template_tb__DOT__dut__DOT__dx_rs2;
        CData/*4:0*/ template_tb__DOT__dut__DOT__dx_rd;
        CData/*6:0*/ template_tb__DOT__dut__DOT__dx_funct7;
        CData/*2:0*/ template_tb__DOT__dut__DOT__dx_funct3;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_mul_en;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_memren;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_memwren;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_regwren;
        CData/*1:0*/ template_tb__DOT__dut__DOT__dx_wbsel;
        CData/*3:0*/ template_tb__DOT__dut__DOT__dx_alusel;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_rs1sel;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_rs2sel;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_immsel;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_pcsel;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_is_muldiv;
        CData/*0:0*/ template_tb__DOT__dut__DOT__mul_start;
        CData/*0:0*/ template_tb__DOT__dut__DOT__mul_done;
        CData/*0:0*/ template_tb__DOT__dut__DOT__mul_busy;
        CData/*0:0*/ template_tb__DOT__dut__DOT__mul_busy_o;
        CData/*0:0*/ template_tb__DOT__dut__DOT__dx_bubble;
        CData/*0:0*/ template_tb__DOT__dut__DOT__stall;
        CData/*0:0*/ template_tb__DOT__dut__DOT__stall__VforceRHS0;
        CData/*0:0*/ template_tb__DOT__dut__DOT__c_regwren;
        CData/*0:0*/ template_tb__DOT__dut__DOT__c_rs1sel;
        CData/*0:0*/ template_tb__DOT__dut__DOT__c_rs2sel;
        CData/*1:0*/ template_tb__DOT__dut__DOT__c_wbsel;
        CData/*3:0*/ template_tb__DOT__dut__DOT__c_alusel;
        CData/*4:0*/ template_tb__DOT__dut__DOT__xm_rd;
        CData/*2:0*/ template_tb__DOT__dut__DOT__xm_funct3;
        CData/*0:0*/ template_tb__DOT__dut__DOT__xm_regwren;
        CData/*0:0*/ template_tb__DOT__dut__DOT__xm_memren;
        CData/*0:0*/ template_tb__DOT__dut__DOT__xm_memwren;
        CData/*1:0*/ template_tb__DOT__dut__DOT__xm_wbsel;
        CData/*1:0*/ template_tb__DOT__dut__DOT__mw_wbsel;
        CData/*4:0*/ template_tb__DOT__dut__DOT__mw_rd;
        CData/*0:0*/ template_tb__DOT__dut__DOT__mw_regwren;
        CData/*1:0*/ template_tb__DOT__dut__DOT__bypass_rs1_sel;
        CData/*1:0*/ template_tb__DOT__dut__DOT__bypass_rs2_sel;
        CData/*0:0*/ template_tb__DOT__dut__DOT__wd_open;
        CData/*3:0*/ template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane;
        CData/*0:0*/ template_tb__DOT__dut__DOT__bypass1__DOT__xm_open;
        CData/*2:0*/ template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul;
        CData/*2:0*/ template_tb__DOT__dut__DOT__control1__DOT__mul_op_o;
        CData/*4:0*/ template_tb__DOT__dut__DOT__decode1__DOT__shamt_o;
        CData/*2:0*/ template_tb__DOT__hut__DOT__funct3_i;
        CData/*6:0*/ template_tb__DOT__hut__DOT__funct7_i;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_1;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_6;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_8;
        CData/*0:0*/ __VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v0;
    };
    struct {
        CData/*4:0*/ __VdlyDim0__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VdlySet__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__template_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__template_tb__DOT__rst__0;
        CData/*0:0*/ __Vtrigprevexpr_h40629695__1;
        CData/*0:0*/ __Vtrigprevexpr___TOP__template_tb__DOT__alu_done__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        IData/*31:0*/ template_tb__DOT____VlemExpr_0;
        IData/*31:0*/ template_tb__DOT__rs1;
        IData/*31:0*/ template_tb__DOT__rs2;
        IData/*31:0*/ template_tb__DOT__test_counter;
        IData/*31:0*/ template_tb__DOT__counter;
        IData/*31:0*/ template_tb__DOT__dut__DOT__f_pc;
        IData/*31:0*/ template_tb__DOT__dut__DOT__pc;
        IData/*31:0*/ template_tb__DOT__dut__DOT__pc__VforceRHS1;
        IData/*31:0*/ template_tb__DOT__dut__DOT__pc__VforceRHS0;
        IData/*31:0*/ template_tb__DOT__dut__DOT__f_insn;
        IData/*31:0*/ template_tb__DOT__dut__DOT__f_insn__VforceRHS1;
        IData/*31:0*/ template_tb__DOT__dut__DOT__f_insn__VforceRHS0;
        IData/*31:0*/ template_tb__DOT__dut__DOT__wb_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__bypass_rs1_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__bypass_rs2_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__d_imm;
        IData/*31:0*/ template_tb__DOT__dut__DOT__d_insn;
        IData/*31:0*/ template_tb__DOT__dut__DOT__d_pc;
        IData/*31:0*/ template_tb__DOT__dut__DOT__dx_insn;
        IData/*31:0*/ template_tb__DOT__dut__DOT__dx_pc;
        IData/*31:0*/ template_tb__DOT__dut__DOT__dx_imm;
        IData/*31:0*/ template_tb__DOT__dut__DOT__dx_rs1data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__dx_rs2data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__e_res;
        IData/*31:0*/ template_tb__DOT__dut__DOT__xm_pc;
        IData/*31:0*/ template_tb__DOT__dut__DOT__xm_alu_res;
        IData/*31:0*/ template_tb__DOT__dut__DOT__xm_imm;
        IData/*31:0*/ template_tb__DOT__dut__DOT__xm_rs2data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__m_data_o;
        IData/*31:0*/ template_tb__DOT__dut__DOT__mw_pc;
        IData/*31:0*/ template_tb__DOT__dut__DOT__mw_alu_res;
        IData/*31:0*/ template_tb__DOT__dut__DOT__mw_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__mw_imm;
        IData/*31:0*/ template_tb__DOT__dut__DOT__xm_bypass_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
        IData/*31:0*/ template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i;
        IData/*31:0*/ template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i;
        IData/*31:0*/ template_tb__DOT__dut__DOT__decode1__DOT__imm_o;
        IData/*31:0*/ template_tb__DOT__dut__DOT__fetch1__DOT__insn_o;
        IData/*31:0*/ template_tb__DOT__dut__DOT__fetch1__DOT__pc;
        IData/*31:0*/ template_tb__DOT__hut__DOT__pc_i;
        IData/*31:0*/ template_tb__DOT__hut__DOT__imm_i;
        IData/*31:0*/ __VdlyVal__template_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        QData/*63:0*/ template_tb__DOT__dut__DOT__multiplication1__DOT__product_q;
        QData/*32:0*/ template_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q;
        QData/*32:0*/ template_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q;
        VlUnpacked<IData/*31:0*/, 256> template_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory;
        VlUnpacked<IData/*31:0*/, 32> template_tb__DOT__dut__DOT__register_file1__DOT__x;
    };
    struct {
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 8> __Vm_traceActivity;
    };
    VlForceVec template_tb__DOT__dut__DOT__pc__VforceVec;
    VlForceVec template_tb__DOT__dut__DOT__f_insn__VforceVec;
    VlForceVec template_tb__DOT__dut__DOT__flush__VforceVec;
    VlForceVec template_tb__DOT__dut__DOT__stall__VforceVec;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_ha854e4c8__0;
    VlTriggerScheduler __VtrigSched_h6afab870__0;
    VlTriggerScheduler __VtrigSched_h6afab7a1__0;
    VlTriggerScheduler __VtrigSched_heee188fc__0;

    // INTERNAL VARIABLES
    Vtemplate_tb__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr VlUnpacked<IData/*31:0*/, 4> template_tb__DOT__FD_SEQ = {{
        0x00a00093U, 0x01400113U, 0x01e00193U, 0x02800213U
    }};

    // CONSTRUCTORS
    Vtemplate_tb___024root(Vtemplate_tb__Syms* symsp, const char* namep);
    ~Vtemplate_tb___024root();
    VL_UNCOPYABLE(Vtemplate_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
