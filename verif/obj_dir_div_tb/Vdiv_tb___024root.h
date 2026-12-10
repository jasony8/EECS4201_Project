// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vdiv_tb.h for the primary calling header

#ifndef VERILATED_VDIV_TB___024ROOT_H_
#define VERILATED_VDIV_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vdiv_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vdiv_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ div_tb__DOT__clk;
    CData/*0:0*/ div_tb__DOT__rst;
    CData/*0:0*/ div_tb__DOT__start;
    CData/*0:0*/ div_tb__DOT__busy_o;
    CData/*0:0*/ div_tb__DOT__done_o;
    CData/*0:0*/ div_tb__DOT__divzero_o;
    CData/*0:0*/ div_tb__DOT__dut__DOT__state;
    CData/*0:0*/ div_tb__DOT__dut__DOT__quo_neg;
    CData/*0:0*/ div_tb__DOT__dut__DOT__rem_neg;
    CData/*3:0*/ div_tb__DOT__dut__DOT__iteration_count;
    CData/*1:0*/ div_tb__DOT__dut__DOT__quo_dig;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__div_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__div_tb__DOT__rst__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ div_tb__DOT__dividend_i;
    IData/*31:0*/ div_tb__DOT__divisor_i;
    IData/*31:0*/ div_tb__DOT__quo_i;
    IData/*31:0*/ div_tb__DOT__rem_i;
    IData/*31:0*/ div_tb__DOT__dut__DOT__dividend_reg;
    IData/*31:0*/ div_tb__DOT__dut__DOT__divisor_reg;
    IData/*31:0*/ div_tb__DOT__dut__DOT__quo_reg;
    IData/*31:0*/ div_tb__DOT__dut__DOT__quo_next;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    QData/*33:0*/ div_tb__DOT__dut__DOT__part_rem;
    QData/*33:0*/ div_tb__DOT__dut__DOT__trial_rem;
    QData/*33:0*/ div_tb__DOT__dut__DOT__divisor_times_3;
    QData/*33:0*/ div_tb__DOT__dut__DOT__rem_next;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h1b72dbee__0;
    VlTriggerScheduler __VtrigSched_h1b72dbaf__0;

    // INTERNAL VARIABLES
    Vdiv_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vdiv_tb___024root(Vdiv_tb__Syms* symsp, const char* namep);
    ~Vdiv_tb___024root();
    VL_UNCOPYABLE(Vdiv_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
