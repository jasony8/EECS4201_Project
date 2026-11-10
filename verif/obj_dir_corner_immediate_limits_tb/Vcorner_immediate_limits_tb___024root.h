// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_immediate_limits_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_IMMEDIATE_LIMITS_TB___024ROOT_H_
#define VERILATED_VCORNER_IMMEDIATE_LIMITS_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_immediate_limits_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_immediate_limits_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*6:0*/ corner_immediate_limits_tb__DOT__opcode;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ corner_immediate_limits_tb__DOT__insn;
    IData/*31:0*/ corner_immediate_limits_tb__DOT__imm;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vcorner_immediate_limits_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_immediate_limits_tb___024root(Vcorner_immediate_limits_tb__Syms* symsp, const char* namep);
    ~Vcorner_immediate_limits_tb___024root();
    VL_UNCOPYABLE(Vcorner_immediate_limits_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
