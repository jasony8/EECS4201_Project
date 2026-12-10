// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsimple_tb.h for the primary calling header

#ifndef VERILATED_VSIMPLE_TB___024ROOT_H_
#define VERILATED_VSIMPLE_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vsimple_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsimple_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ simple_tb__DOT__clk;
        CData/*0:0*/ simple_tb__DOT__reset;
        CData/*0:0*/ simple_tb__DOT__measure_metrics;
        CData/*0:0*/ simple_tb__DOT__dx_empty;
        CData/*0:0*/ simple_tb__DOT__mem_bubble;
        CData/*0:0*/ simple_tb__DOT__wb_bubble;
        CData/*0:0*/ simple_tb__DOT__unnamedblk9__DOT__writing_back;
        CData/*0:0*/ simple_tb__DOT__unnamedblk9__DOT__storing;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__flush;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__load_hazard;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__c_mul_en;
        CData/*4:0*/ simple_tb__DOT__hut__DOT__d_rs1;
        CData/*4:0*/ simple_tb__DOT__hut__DOT__d_rs2;
        CData/*6:0*/ simple_tb__DOT__hut__DOT__dx_opcode;
        CData/*4:0*/ simple_tb__DOT__hut__DOT__dx_rs1;
        CData/*4:0*/ simple_tb__DOT__hut__DOT__dx_rs2;
        CData/*4:0*/ simple_tb__DOT__hut__DOT__dx_rd;
        CData/*6:0*/ simple_tb__DOT__hut__DOT__dx_funct7;
        CData/*2:0*/ simple_tb__DOT__hut__DOT__dx_funct3;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_mul_en;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_memren;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_memwren;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_regwren;
        CData/*1:0*/ simple_tb__DOT__hut__DOT__dx_wbsel;
        CData/*3:0*/ simple_tb__DOT__hut__DOT__dx_alusel;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_rs1sel;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_immsel;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_pcsel;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_hold;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_bubble;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__stall;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__c_regwren;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__c_rs1sel;
        CData/*1:0*/ simple_tb__DOT__hut__DOT__c_wbsel;
        CData/*3:0*/ simple_tb__DOT__hut__DOT__c_alusel;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_is_m;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__dx_is_div;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__mul_start;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__mul_busy_o;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__div_start;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__div_done;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__div_busy_o;
        CData/*4:0*/ simple_tb__DOT__hut__DOT__xm_rd;
        CData/*2:0*/ simple_tb__DOT__hut__DOT__xm_funct3;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__xm_regwren;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__xm_memren;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__xm_memwren;
        CData/*1:0*/ simple_tb__DOT__hut__DOT__xm_wbsel;
        CData/*1:0*/ simple_tb__DOT__hut__DOT__mw_wbsel;
        CData/*4:0*/ simple_tb__DOT__hut__DOT__mw_rd;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__mw_regwren;
        CData/*3:0*/ simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open;
        CData/*1:0*/ simple_tb__DOT__hut__DOT__div1__DOT__state;
        CData/*3:0*/ simple_tb__DOT__hut__DOT__div1__DOT__iter;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__div1__DOT__quo_neg;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__div1__DOT__rem_neg;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__div1__DOT__dvd_neg;
        CData/*0:0*/ simple_tb__DOT__hut__DOT__div1__DOT__dvs_neg;
        CData/*2:0*/ simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_6;
        CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_8;
    };
    struct {
        CData/*3:0*/ __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__iter;
        CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
        CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
        CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
        CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
        CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
        CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
        CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
        CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
        CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
        CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
        CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
        CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
        CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v0;
        CData/*4:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__simple_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__simple_tb__DOT__reset__0;
        CData/*0:0*/ __Vtrigprevexpr_h1bedf5cb__1;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VinactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        IData/*31:0*/ simple_tb__DOT__starts;
        IData/*31:0*/ simple_tb__DOT__completions;
        IData/*31:0*/ simple_tb__DOT__mul_wait_cycles;
        IData/*31:0*/ simple_tb__DOT__total_cycles;
        IData/*31:0*/ simple_tb__DOT__stalls;
        IData/*31:0*/ simple_tb__DOT__squashes;
        IData/*31:0*/ simple_tb__DOT__retired;
        IData/*31:0*/ simple_tb__DOT__count;
        IData/*31:0*/ simple_tb__DOT__expected_muls;
        IData/*31:0*/ simple_tb__DOT__active_mul;
        IData/*31:0*/ simple_tb__DOT__unnamedblk4__DOT__i;
        IData/*31:0*/ simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc;
        IData/*31:0*/ simple_tb__DOT__unnamedblk9__DOT__next_mem;
        IData/*31:0*/ simple_tb__DOT__unnamedblk9__DOT__memory_index;
        IData/*31:0*/ simple_tb__DOT__unnamedblk9__DOT__store_row;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__f_pc;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__pc;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__wb_data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__bypass_rs1_data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__bypass_rs2_data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__d_imm;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__d_insn;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__d_pc;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__dx_pc;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__dx_imm;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__dx_rs1data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__dx_rs2data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__alu_A;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__alu_B;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__e_res;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__mul_result;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__div_quo;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__div_rem;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__xm_pc;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__xm_alu_res;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__xm_imm;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__xm_rs2data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__m_data_o;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__mw_pc;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__mw_alu_res;
    };
    struct {
        IData/*31:0*/ simple_tb__DOT__hut__DOT__mw_data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__mw_imm;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__xm_bypass_data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__div1__DOT__divisor_reg;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__div1__DOT__part_rem;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__div1__DOT__qd_reg;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__div1__DOT__divisor_mag;
        IData/*31:0*/ simple_tb__DOT__hut__DOT__fetch1__DOT__pc;
        IData/*31:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VinactIterCount;
        IData/*31:0*/ __Vi;
        QData/*33:0*/ simple_tb__DOT__hut__DOT__div1__DOT__div3_reg;
        QData/*34:0*/ simple_tb__DOT__hut__DOT__div1__DOT__s1;
        QData/*34:0*/ simple_tb__DOT__hut__DOT__div1__DOT__s2;
        QData/*34:0*/ simple_tb__DOT__hut__DOT__div1__DOT__s3;
        QData/*32:0*/ simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q;
        QData/*32:0*/ simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q;
        QData/*34:0*/ __VdfgRegularize_h6e95ff9d_0_1;
        VlUnpacked<IData/*31:0*/, 256> simple_tb__DOT__image;
        VlUnpacked<IData/*31:0*/, 256> simple_tb__DOT__expected;
        VlUnpacked<IData/*31:0*/, 256> simple_tb__DOT__address;
        VlUnpacked<CData/*0:0*/, 256> simple_tb__DOT__is_mul;
        VlUnpacked<CData/*0:0*/, 256> simple_tb__DOT__is_load;
        VlUnpacked<CData/*0:0*/, 256> simple_tb__DOT__is_store;
        VlUnpacked<IData/*31:0*/, 32> simple_tb__DOT__model_regs;
        VlUnpacked<IData/*31:0*/, 256> simple_tb__DOT__model_mem;
        VlUnpacked<IData/*31:0*/, 256> simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory;
        VlUnpacked<IData/*31:0*/, 32> simple_tb__DOT__hut__DOT__register_file1__DOT__x;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };
    std::string simple_tb__DOT__program_file;
    std::string simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__stage;
    std::string __Vtask_simple_tb__DOT__predict__1__name;
    std::string __Vtask_simple_tb__DOT__print_pipeline__5__cells;
    std::string __Vtask_simple_tb__DOT__print_pipeline__5__blank;
    std::string __Vtask_simple_tb__DOT__print_pipeline__5__divider;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h552975d8__0;
    VlTriggerScheduler __VtrigSched_h55297509__0;
    VlTriggerScheduler __VtrigSched_h8bd945ee__0;
    VlUnpacked<std::string, 256> simple_tb__DOT__labels;
    VlUnpacked<std::string, 256> simple_tb__DOT__stage_rows;

    // INTERNAL VARIABLES
    Vsimple_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vsimple_tb___024root(Vsimple_tb__Syms* symsp, const char* namep);
    ~Vsimple_tb___024root();
    VL_UNCOPYABLE(Vsimple_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
