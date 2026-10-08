// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_bypass_sources_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_BYPASS_SOURCES_TB___024ROOT_H_
#define VERILATED_VCORNER_BYPASS_SOURCES_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_bypass_sources_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_bypass_sources_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*4:0*/ corner_bypass_sources_tb__DOT__dx_rs1;
    CData/*4:0*/ corner_bypass_sources_tb__DOT__dx_rs2;
    CData/*4:0*/ corner_bypass_sources_tb__DOT__xm_rd;
    CData/*4:0*/ corner_bypass_sources_tb__DOT__mw_rd;
    CData/*0:0*/ corner_bypass_sources_tb__DOT__xm_regwren;
    CData/*0:0*/ corner_bypass_sources_tb__DOT__mw_regwren;
    CData/*1:0*/ corner_bypass_sources_tb__DOT__rs1_sel;
    CData/*1:0*/ corner_bypass_sources_tb__DOT__rs2_sel;
    CData/*0:0*/ corner_bypass_sources_tb__DOT__dut__DOT__xm_open;
    CData/*0:0*/ corner_bypass_sources_tb__DOT__dut__DOT__mw_open;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vcorner_bypass_sources_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_bypass_sources_tb___024root(Vcorner_bypass_sources_tb__Syms* symsp, const char* namep);
    ~Vcorner_bypass_sources_tb___024root();
    VL_UNCOPYABLE(Vcorner_bypass_sources_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
