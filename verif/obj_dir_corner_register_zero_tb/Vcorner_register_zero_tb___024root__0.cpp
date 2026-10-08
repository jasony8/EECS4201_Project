// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_register_zero_tb.h for the primary calling header

#include "Vcorner_register_zero_tb__pch.h"

VlCoroutine Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_register_zero_tb___024root* vlSelf);
VlCoroutine Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__1(Vcorner_register_zero_tb___024root* vlSelf);

void Vcorner_register_zero_tb___024root___eval_initial(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_initial\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("register_zero_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vcorner_register_zero_tb___024root____VbeforeTrig_h44ec678d__0(Vcorner_register_zero_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.corner_register_zero_tb__DOT__rs1 = 0U;
    vlSelfRef.corner_register_zero_tb__DOT__rs2 = 0U;
    vlSelfRef.corner_register_zero_tb__DOT__rd = 0U;
    vlSelfRef.corner_register_zero_tb__DOT__datawb = 0U;
    vlSelfRef.corner_register_zero_tb__DOT__regwren = 0U;
    Vcorner_register_zero_tb___024root____VbeforeTrig_h44ec678d__0(vlSelf, 
                                                                   "@(posedge corner_register_zero_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h44ec678d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge corner_register_zero_tb.clk)", 
                                                         "corner_register_zero_tb.sv", 
                                                         36);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_register_zero_tb.sv", 
                                         37);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.corner_register_zero_tb__DOT__rst = 0U;
    vlSelfRef.corner_register_zero_tb__DOT__regwren = 1U;
    vlSelfRef.corner_register_zero_tb__DOT__datawb = 0x12345678U;
    Vcorner_register_zero_tb___024root____VbeforeTrig_h44ec678d__0(vlSelf, 
                                                                   "@(posedge corner_register_zero_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h44ec678d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge corner_register_zero_tb.clk)", 
                                                         "corner_register_zero_tb.sv", 
                                                         42);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_register_zero_tb.sv", 
                                         43);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((0U != vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x
                       [vlSelfRef.corner_register_zero_tb__DOT__rs1]) 
                      | (0U != vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x
                         [vlSelfRef.corner_register_zero_tb__DOT__rs2]))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_register_zero_tb.sv:45: Assertion failed in %m: FAIL: writing nonzero data changed x0\n",3, 'M',vlSymsp->name(),"corner_register_zero_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("corner_register_zero_tb.sv", 45, "", false);
    }
    VL_WRITEF_NX("PASS: writing nonzero data to x0 leaves x0 equal to zero\n",0);
    VL_FINISH_MT("corner_register_zero_tb.sv", 48, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

VlCoroutine Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__1(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "corner_register_zero_tb.sv", 
                                             15);
        vlSelfRef.corner_register_zero_tb__DOT__clk 
            = (1U & (~ (IData)(vlSelfRef.corner_register_zero_tb__DOT__clk)));
    }
    co_return;
}

bool Vcorner_register_zero_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vcorner_register_zero_tb___024root___nba_sequent__TOP__0(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___nba_sequent__TOP__0\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v0;
    __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v0 = 0;
    IData/*31:0*/ __VdlyVal__corner_register_zero_tb__DOT__dut__DOT__x__v33;
    __VdlyVal__corner_register_zero_tb__DOT__dut__DOT__x__v33 = 0;
    CData/*4:0*/ __VdlyDim0__corner_register_zero_tb__DOT__dut__DOT__x__v33;
    __VdlyDim0__corner_register_zero_tb__DOT__dut__DOT__x__v33 = 0;
    CData/*0:0*/ __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v33;
    __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v33 = 0;
    // Body
    __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v0 = 0U;
    __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v33 = 0U;
    if (vlSelfRef.corner_register_zero_tb__DOT__rst) {
        __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v0 = 1U;
    } else if (((IData)(vlSelfRef.corner_register_zero_tb__DOT__regwren) 
                & (0U != (IData)(vlSelfRef.corner_register_zero_tb__DOT__rd)))) {
        __VdlyVal__corner_register_zero_tb__DOT__dut__DOT__x__v33 
            = vlSelfRef.corner_register_zero_tb__DOT__datawb;
        __VdlyDim0__corner_register_zero_tb__DOT__dut__DOT__x__v33 
            = vlSelfRef.corner_register_zero_tb__DOT__rd;
        __VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v33 = 1U;
    }
    if (__VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v0) {
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[0U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[1U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[2U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[3U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[4U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[5U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[6U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[7U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[8U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[9U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[10U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[11U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[12U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[13U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[14U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[15U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[16U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[17U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[18U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[19U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[20U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[21U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[22U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[23U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[24U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[25U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[26U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[27U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[28U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[29U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[30U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[31U] = 0U;
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[2U] = 0x01100000U;
    }
    if (__VdlySet__corner_register_zero_tb__DOT__dut__DOT__x__v33) {
        vlSelfRef.corner_register_zero_tb__DOT__dut__DOT__x[__VdlyDim0__corner_register_zero_tb__DOT__dut__DOT__x__v33] 
            = __VdlyVal__corner_register_zero_tb__DOT__dut__DOT__x__v33;
    }
}

void Vcorner_register_zero_tb___024root___timing_ready(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___timing_ready\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h44ec678d__0.ready("@(posedge corner_register_zero_tb.clk)");
    }
}

void Vcorner_register_zero_tb___024root___timing_resume(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___timing_resume\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h44ec678d__0.moveToResumeQueue(
                                                          "@(posedge corner_register_zero_tb.clk)");
    vlSelfRef.__VtrigSched_h44ec678d__0.resume("@(posedge corner_register_zero_tb.clk)");
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vcorner_register_zero_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcorner_register_zero_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vcorner_register_zero_tb___024root___eval_phase__act(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_phase__act\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.corner_register_zero_tb__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__corner_register_zero_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__corner_register_zero_tb__DOT__clk__0 
            = vlSelfRef.corner_register_zero_tb__DOT__clk;
    }
    Vcorner_register_zero_tb___024root___timing_ready(vlSelf);
    Vcorner_register_zero_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorner_register_zero_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcorner_register_zero_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcorner_register_zero_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vcorner_register_zero_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vcorner_register_zero_tb___024root___eval_phase__inact(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_phase__inact\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("corner_register_zero_tb.sv", 8, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcorner_register_zero_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vcorner_register_zero_tb___024root___eval_phase__nba(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_phase__nba\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcorner_register_zero_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vcorner_register_zero_tb___024root___nba_sequent__TOP__0(vlSelf);
            }
        }
        Vcorner_register_zero_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vcorner_register_zero_tb___024root___eval(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_register_zero_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("corner_register_zero_tb.sv", 8, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("corner_register_zero_tb.sv", 8, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vcorner_register_zero_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("corner_register_zero_tb.sv", 8, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vcorner_register_zero_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vcorner_register_zero_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vcorner_register_zero_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vcorner_register_zero_tb___024root____VbeforeTrig_h44ec678d__0(Vcorner_register_zero_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root____VbeforeTrig_h44ec678d__0\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.corner_register_zero_tb__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__corner_register_zero_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__corner_register_zero_tb__DOT__clk__0 
        = vlSelfRef.corner_register_zero_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h44ec678d__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h44ec678d__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vcorner_register_zero_tb___024root___eval_debug_assertions(Vcorner_register_zero_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_register_zero_tb___024root___eval_debug_assertions\n"); );
    Vcorner_register_zero_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
