// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_memory_lanes_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_MEMORY_LANES_TB___024ROOT_H_
#define VERILATED_VCORNER_MEMORY_LANES_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_memory_lanes_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_memory_lanes_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ corner_memory_lanes_tb__DOT__rst;
    CData/*0:0*/ corner_memory_lanes_tb__DOT__memren;
    CData/*0:0*/ corner_memory_lanes_tb__DOT__memwren;
    CData/*2:0*/ corner_memory_lanes_tb__DOT__funct3;
    CData/*3:0*/ corner_memory_lanes_tb__DOT__byteen;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ corner_memory_lanes_tb__DOT__addr;
    IData/*31:0*/ corner_memory_lanes_tb__DOT__data;
    IData/*31:0*/ corner_memory_lanes_tb__DOT__mem_data;
    IData/*31:0*/ corner_memory_lanes_tb__DOT__wdata;
    IData/*31:0*/ corner_memory_lanes_tb__DOT__rdata;
    IData/*31:0*/ corner_memory_lanes_tb__DOT__dut__DOT__shifted_data;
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
    Vcorner_memory_lanes_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_memory_lanes_tb___024root(Vcorner_memory_lanes_tb__Syms* symsp, const char* namep);
    ~Vcorner_memory_lanes_tb___024root();
    VL_UNCOPYABLE(Vcorner_memory_lanes_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
