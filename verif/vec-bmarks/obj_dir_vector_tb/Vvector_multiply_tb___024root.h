// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_multiply_tb.h for the primary calling header

#ifndef VERILATED_VVECTOR_MULTIPLY_TB___024ROOT_H_
#define VERILATED_VVECTOR_MULTIPLY_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vvector_multiply_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_multiply_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ vector_multiply_tb__DOT__clk;
    CData/*0:0*/ vector_multiply_tb__DOT__rst;
    CData/*0:0*/ vector_multiply_tb__DOT__start_i;
    CData/*0:0*/ vector_multiply_tb__DOT__busy_o;
    CData/*0:0*/ vector_multiply_tb__DOT__done_o;
    CData/*0:0*/ vector_multiply_tb__DOT__benchmark_active;
    CData/*2:0*/ vector_multiply_tb__DOT__dut__DOT__op_mul_q;
    CData/*5:0*/ vector_multiply_tb__DOT__dut__DOT__cycle_count_q;
    CData/*0:0*/ vector_multiply_tb__DOT__dut__DOT__result_negative_q;
    CData/*0:0*/ vector_multiply_tb__DOT__dut__DOT__rs1_signed;
    CData/*0:0*/ vector_multiply_tb__DOT__dut__DOT__rs2_signed;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__vector_multiply_tb__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ vector_multiply_tb__DOT__rs1_i;
    IData/*31:0*/ vector_multiply_tb__DOT__rs2_i;
    IData/*31:0*/ vector_multiply_tb__DOT__benchmark_cycles;
    IData/*31:0*/ vector_multiply_tb__DOT__dut__DOT__multiplier_q;
    IData/*31:0*/ __VactIterCount;
    QData/*63:0*/ vector_multiply_tb__DOT__dut__DOT__accumulator_q;
    QData/*63:0*/ vector_multiply_tb__DOT__dut__DOT__multiplicand_q;
    QData/*63:0*/ vector_multiply_tb__DOT__dut__DOT__next_accumulator;
    QData/*63:0*/ vector_multiply_tb__DOT__dut__DOT__final_product;
    QData/*63:0*/ vector_multiply_tb__DOT__dut__DOT__product_q;
    VlUnpacked<IData/*31:0*/, 4> vector_multiply_tb__DOT__vector_a;
    VlUnpacked<IData/*31:0*/, 4> vector_multiply_tb__DOT__vector_b;
    VlUnpacked<IData/*31:0*/, 4> vector_multiply_tb__DOT__products;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h583cbd56__0;
    VlTriggerScheduler __VtrigSched_h583cc493__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_multiply_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_multiply_tb___024root(Vvector_multiply_tb__Syms* symsp, const char* v__name);
    ~Vvector_multiply_tb___024root();
    VL_UNCOPYABLE(Vvector_multiply_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
