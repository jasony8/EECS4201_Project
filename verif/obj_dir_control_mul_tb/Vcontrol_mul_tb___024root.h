// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcontrol_mul_tb.h for the primary calling header

#ifndef VERILATED_VCONTROL_MUL_TB___024ROOT_H_
#define VERILATED_VCONTROL_MUL_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcontrol_mul_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcontrol_mul_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*6:0*/ control_mul_tb__DOT__opcode_i;
    CData/*6:0*/ control_mul_tb__DOT__funct7_i;
    CData/*2:0*/ control_mul_tb__DOT__funct3_i;
    CData/*0:0*/ control_mul_tb__DOT__mul_en_o;
    CData/*2:0*/ control_mul_tb__DOT__mul_op_o;
    CData/*0:0*/ control_mul_tb__DOT__regwren_o;
    CData/*3:0*/ control_mul_tb__DOT__alusel_o;
    CData/*0:0*/ control_mul_tb__DOT__rs1sel_o;
    CData/*0:0*/ control_mul_tb__DOT__rs2sel_o;
    CData/*1:0*/ control_mul_tb__DOT__wbsel_o;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ control_mul_tb__DOT__insn_i;
    IData/*31:0*/ control_mul_tb__DOT__unnamedblk1__DOT__error;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 5> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vcontrol_mul_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcontrol_mul_tb___024root(Vcontrol_mul_tb__Syms* symsp, const char* namep);
    ~Vcontrol_mul_tb___024root();
    VL_UNCOPYABLE(Vcontrol_mul_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
