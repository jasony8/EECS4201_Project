// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_alu_overflow_underflow_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_ALU_OVERFLOW_UNDERFLOW_TB___024ROOT_H_
#define VERILATED_VCORNER_ALU_OVERFLOW_UNDERFLOW_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_alu_overflow_underflow_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_alu_overflow_underflow_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ corner_alu_overflow_underflow_tb__DOT__alusel;
    CData/*2:0*/ corner_alu_overflow_underflow_tb__DOT__funct3;
    CData/*6:0*/ corner_alu_overflow_underflow_tb__DOT__funct7;
    CData/*6:0*/ corner_alu_overflow_underflow_tb__DOT__opcode;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_1;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ corner_alu_overflow_underflow_tb__DOT__rs1;
    IData/*31:0*/ corner_alu_overflow_underflow_tb__DOT__rs2;
    IData/*31:0*/ corner_alu_overflow_underflow_tb__DOT__result;
    IData/*31:0*/ corner_alu_overflow_underflow_tb__DOT__imm;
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
    Vcorner_alu_overflow_underflow_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_alu_overflow_underflow_tb___024root(Vcorner_alu_overflow_underflow_tb__Syms* symsp, const char* namep);
    ~Vcorner_alu_overflow_underflow_tb___024root();
    VL_UNCOPYABLE(Vcorner_alu_overflow_underflow_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
