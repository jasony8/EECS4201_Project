// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmultiply_tb.h for the primary calling header

#ifndef VERILATED_VMULTIPLY_TB___024ROOT_H_
#define VERILATED_VMULTIPLY_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmultiply_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmultiply_tb___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ multiply_tb__DOT__clk;
    CData/*0:0*/ multiply_tb__DOT__rst;
    CData/*2:0*/ multiply_tb__DOT__mul_op_i;
    CData/*0:0*/ multiply_tb__DOT__start_i;
    CData/*0:0*/ multiply_tb__DOT__busy_o;
    CData/*0:0*/ multiply_tb__DOT__done_o;
    CData/*0:0*/ multiply_tb__DOT__monitor_on;
    CData/*0:0*/ multiply_tb__DOT__counting;
    CData/*2:0*/ multiply_tb__DOT__dut__DOT__op_mul;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ multiply_tb__DOT__rs1_i;
    IData/*31:0*/ multiply_tb__DOT__rs2_i;
    IData/*31:0*/ multiply_tb__DOT__cyc;
    IData/*31:0*/ multiply_tb__DOT__clk_num;
    IData/*31:0*/ multiply_tb__DOT__error;
    IData/*31:0*/ multiply_tb__DOT__test_num;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    QData/*63:0*/ multiply_tb__DOT__dut__DOT__full_product;
    QData/*63:0*/ multiply_tb__DOT__dut__DOT__product_q;
    QData/*32:0*/ multiply_tb__DOT__dut__DOT__rs1_q;
    QData/*32:0*/ multiply_tb__DOT__dut__DOT__rs2_q;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    std::string multiply_tb__DOT__bar;
    std::string multiply_tb__DOT__status;
    std::string multiply_tb__DOT__cyc_str;
    std::string __Vtask_multiply_tb__DOT__run_mul__0__name;
    std::string __Vtask_multiply_tb__DOT__run_mul__1__name;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h388fb76a__0;
    VlTriggerScheduler __VtrigSched_h388fb72b__0;

    // INTERNAL VARIABLES
    Vmultiply_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmultiply_tb___024root(Vmultiply_tb__Syms* symsp, const char* namep);
    ~Vmultiply_tb___024root();
    VL_UNCOPYABLE(Vmultiply_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
