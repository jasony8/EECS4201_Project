// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_benchmark_tb.h for the primary calling header

#ifndef VERILATED_VVECTOR_BENCHMARK_TB___024ROOT_H_
#define VERILATED_VVECTOR_BENCHMARK_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vvector_benchmark_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_benchmark_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ vector_benchmark_tb__DOT__clk;
        CData/*0:0*/ vector_benchmark_tb__DOT__rst;
        CData/*0:0*/ vector_benchmark_tb__DOT__completion_seen;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__pc_en;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__flush;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__load_hazard;
        CData/*4:0*/ vector_benchmark_tb__DOT__hut__DOT__d_rs1;
        CData/*4:0*/ vector_benchmark_tb__DOT__hut__DOT__d_rs2;
        CData/*6:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_opcode;
        CData/*4:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_rs1;
        CData/*4:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_rs2;
        CData/*4:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_rd;
        CData/*6:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_funct7;
        CData/*2:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_funct3;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_memren;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_memwren;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_regwren;
        CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_wbsel;
        CData/*3:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_alusel;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_rs1sel;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_immsel;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_pcsel;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__e_brtaken;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_hold;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_bubble;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__c_regwren;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__c_rs1sel;
        CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__c_wbsel;
        CData/*3:0*/ vector_benchmark_tb__DOT__hut__DOT__c_alusel;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_is_div;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__mul_start;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__mul_done;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__mul_busy_o;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__div_start;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__div_done;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__div_busy_o;
        CData/*4:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_rd;
        CData/*2:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_funct3;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_regwren;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_memren;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_memwren;
        CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_wbsel;
        CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__mw_wbsel;
        CData/*4:0*/ vector_benchmark_tb__DOT__hut__DOT__mw_rd;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__mw_regwren;
        CData/*2:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q;
        CData/*5:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed;
        CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state;
        CData/*3:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__quo_neg;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_neg;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvd_neg;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvs_neg;
        CData/*3:0*/ vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open;
        CData/*0:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open;
        CData/*0:0*/ __Vdly__vector_benchmark_tb__DOT__rst;
        CData/*3:0*/ __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter;
        CData/*0:0*/ __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v0;
        CData/*4:0*/ __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    };
    struct {
        CData/*0:0*/ __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__rst__0;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ vector_benchmark_tb__DOT__reset_cycles;
        IData/*31:0*/ vector_benchmark_tb__DOT__benchmark_cycles;
        IData/*31:0*/ vector_benchmark_tb__DOT__completion_delay;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__f_pc;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__pc;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__f_insn;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__wb_data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__d_insn;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__d_pc;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_pc;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_imm;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_rs1data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__dx_rs2data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__mux_B;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__e_res;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__igen_imm;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__div_quo;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__div_rem;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_pc;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_alu_res;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_imm;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_rs2data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__m_data_o;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__mw_pc;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__mw_alu_res;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__mw_data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__mw_imm;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__fetch1__DOT__pc;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_reg;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_mag;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_next;
        IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data;
        IData/*31:0*/ __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q;
        QData/*63:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
        QData/*63:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator;
        QData/*63:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__final_product;
        QData/*63:0*/ vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q;
        QData/*33:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__div3_reg;
        QData/*34:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1;
        QData/*34:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2;
        QData/*34:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3;
        VlUnpacked<IData/*31:0*/, 1024> vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory;
        VlUnpacked<IData/*31:0*/, 1000> vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory;
        VlUnpacked<IData/*31:0*/, 32> vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x;
    };
    std::string vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_ha7906dec__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_benchmark_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_benchmark_tb___024root(Vvector_benchmark_tb__Syms* symsp, const char* v__name);
    ~Vvector_benchmark_tb___024root();
    VL_UNCOPYABLE(Vvector_benchmark_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
