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
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ rv_official_tb__DOT__clk;
        CData/*0:0*/ rv_official_tb__DOT__rst;
        CData/*0:0*/ rv_official_tb__DOT__is_program;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__load_hazard;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__c_mul_en;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__dx_shamt;
        CData/*6:0*/ rv_official_tb__DOT__hut__DOT__dx_opcode;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__dx_rs1;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__dx_rs2;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__dx_rd;
        CData/*6:0*/ rv_official_tb__DOT__hut__DOT__dx_funct7;
        CData/*2:0*/ rv_official_tb__DOT__hut__DOT__dx_funct3;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_mul_en;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_memren;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_memwren;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_regwren;
        CData/*1:0*/ rv_official_tb__DOT__hut__DOT__dx_wbsel;
        CData/*3:0*/ rv_official_tb__DOT__hut__DOT__dx_alusel;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_rs1sel;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_rs2sel;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_immsel;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_pcsel;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__stall;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__c_regwren;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__c_rs1sel;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__c_rs2sel;
        CData/*1:0*/ rv_official_tb__DOT__hut__DOT__c_wbsel;
        CData/*3:0*/ rv_official_tb__DOT__hut__DOT__c_alusel;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_is_m;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_is_div;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__mul_done;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__mul_busy_o;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__div_done;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__div_busy_o;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__divzero_o;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__xm_rd;
        CData/*2:0*/ rv_official_tb__DOT__hut__DOT__xm_funct3;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__xm_regwren;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__xm_memren;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__xm_memwren;
        CData/*1:0*/ rv_official_tb__DOT__hut__DOT__xm_wbsel;
        CData/*1:0*/ rv_official_tb__DOT__hut__DOT__mw_wbsel;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__mw_rd;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__mw_regwren;
        CData/*3:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane;
        CData/*1:0*/ rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o;
        CData/*1:0*/ rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__bypass1__DOT__xm_open;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__stall;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__hold;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__flush;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__start;
        CData/*1:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__state;
        CData/*3:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__iter;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__quo_neg;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__rem_neg;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__dvd_neg;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__dvs_neg;
        CData/*0:0*/ rv_official_tb__DOT__hut__DOT__multiplication1__DOT__start_i;
        CData/*2:0*/ rv_official_tb__DOT__hut__DOT__multiplication1__DOT__op_mul;
        CData/*2:0*/ rv_official_tb__DOT__hut__DOT__control1__DOT__mul_op_o;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o;
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o;
    };
    struct {
        CData/*4:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__shamt_o;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_1;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_6;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_8;
        CData/*3:0*/ __Vdly__rv_official_tb__DOT__hut__DOT__div1__DOT__iter;
        CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v0;
        CData/*4:0*/ __VdlyDim0__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rv_official_tb__DOT__rst__0;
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
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__d_insn;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__d_pc;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__dx_insn;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__dx_pc;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__dx_imm;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__dx_rs1data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__dx_rs2data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__e_res;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div_quo;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div_rem;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__xm_pc;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__xm_alu_res;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__xm_imm;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__xm_rs2data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__m_data_o;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__mw_pc;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__mw_alu_res;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__mw_data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__mw_imm;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__xm_bypass_data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__dx_imm_i;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__dividend_i;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_i;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_reg;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__part_rem;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__qd_reg;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__divisor_mag;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__insn_o;
        IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc;
        IData/*31:0*/ __VdlyVal__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    };
    struct {
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        QData/*33:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__div3_reg;
        QData/*33:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__trial;
        QData/*34:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__s1;
        QData/*34:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__s2;
        QData/*34:0*/ rv_official_tb__DOT__hut__DOT__div1__DOT__s3;
        QData/*63:0*/ rv_official_tb__DOT__hut__DOT__multiplication1__DOT__product_q;
        QData/*32:0*/ rv_official_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q;
        QData/*32:0*/ rv_official_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q;
        VlUnpacked<IData/*31:0*/, 262144> rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory;
        VlUnpacked<IData/*31:0*/, 1000> rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory;
        VlUnpacked<IData/*31:0*/, 32> rv_official_tb__DOT__hut__DOT__register_file1__DOT__x;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 8> __Vm_traceActivity;
    };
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
