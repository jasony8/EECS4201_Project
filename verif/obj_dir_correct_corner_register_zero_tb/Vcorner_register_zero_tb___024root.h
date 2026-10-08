// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_register_zero_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_REGISTER_ZERO_TB___024ROOT_H_
#define VERILATED_VCORNER_REGISTER_ZERO_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_register_zero_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_register_zero_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ corner_register_zero_tb__DOT__clk;
    CData/*0:0*/ corner_register_zero_tb__DOT__rst;
    CData/*4:0*/ corner_register_zero_tb__DOT__rs1;
    CData/*4:0*/ corner_register_zero_tb__DOT__rs2;
    CData/*4:0*/ corner_register_zero_tb__DOT__rd;
    CData/*0:0*/ corner_register_zero_tb__DOT__regwren;
    CData/*0:0*/ __Vtrigprevexpr___TOP__corner_register_zero_tb__DOT__clk__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ corner_register_zero_tb__DOT__datawb;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<IData/*31:0*/, 32> corner_register_zero_tb__DOT__dut__DOT__x;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h44ec678d__0;

    // INTERNAL VARIABLES
    Vcorner_register_zero_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_register_zero_tb___024root(Vcorner_register_zero_tb__Syms* symsp, const char* namep);
    ~Vcorner_register_zero_tb___024root();
    VL_UNCOPYABLE(Vcorner_register_zero_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
