// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vlh2_tb.h for the primary calling header

#ifndef VERILATED_VLH2_TB___024ROOT_H_
#define VERILATED_VLH2_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vlh2_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vlh2_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ lh2_tb__DOT__clk;
    CData/*4:0*/ lh2_tb__DOT__rs1;
    CData/*4:0*/ lh2_tb__DOT__rs2;
    CData/*4:0*/ lh2_tb__DOT__dut__DOT__shamt_o;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ lh2_tb__DOT__insn;
    IData/*31:0*/ lh2_tb__DOT__pc;
    IData/*31:0*/ lh2_tb__DOT__dut__DOT__imm_o;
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
    Vlh2_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vlh2_tb___024root(Vlh2_tb__Syms* symsp, const char* namep);
    ~Vlh2_tb___024root();
    VL_UNCOPYABLE(Vlh2_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
