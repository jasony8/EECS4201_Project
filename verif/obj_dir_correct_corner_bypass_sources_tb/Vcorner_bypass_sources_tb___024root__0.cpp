// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_bypass_sources_tb.h for the primary calling header

#include "Vcorner_bypass_sources_tb__pch.h"

VlCoroutine Vcorner_bypass_sources_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_bypass_sources_tb___024root* vlSelf);

void Vcorner_bypass_sources_tb___024root___eval_initial(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_initial\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("corner_bypass_sources_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vcorner_bypass_sources_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vcorner_bypass_sources_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1 = 5U;
    vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2 = 6U;
    vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd = 5U;
    vlSelfRef.corner_bypass_sources_tb__DOT__xm_regwren = 1U;
    vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd = 6U;
    vlSelfRef.corner_bypass_sources_tb__DOT__mw_regwren = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_bypass_sources_tb.sv", 
                                         35);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((1U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__rs1_sel)) 
                      | (2U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__rs2_sel)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_bypass_sources_tb.sv:37: Assertion failed in %m: FAIL: expected simultaneous M->X and W->X selections, got %b/%b\n",5, 'M',vlSymsp->name(),"corner_bypass_sources_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',2,(IData)(vlSelfRef.corner_bypass_sources_tb__DOT__rs1_sel)
                     , '#',2,vlSelfRef.corner_bypass_sources_tb__DOT__rs2_sel);
        VL_STOP_MT("corner_bypass_sources_tb.sv", 37, "", false);
    }
    vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd = 5U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_bypass_sources_tb.sv", 
                                         42);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY(((1U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__rs1_sel))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_bypass_sources_tb.sv:44: Assertion failed in %m: FAIL: younger X/M producer did not take priority\n",3, 'M',vlSymsp->name(),"corner_bypass_sources_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("corner_bypass_sources_tb.sv", 44, "", false);
    }
    vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1 = 0U;
    vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2 = 0U;
    vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd = 0U;
    vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_bypass_sources_tb.sv", 
                                         51);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__rs1_sel)) 
                      | (0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__rs2_sel)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_bypass_sources_tb.sv:53: Assertion failed in %m: FAIL: x0 incorrectly triggered a bypass\n",3, 'M',vlSymsp->name(),"corner_bypass_sources_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("corner_bypass_sources_tb.sv", 53, "", false);
    }
    VL_WRITEF_NX("PASS: forwarding, producer priority, and x0 suppression\n",0);
    VL_FINISH_MT("corner_bypass_sources_tb.sv", 56, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

bool Vcorner_bypass_sources_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___trigger_anySet__act\n"); );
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

void Vcorner_bypass_sources_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vcorner_bypass_sources_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vcorner_bypass_sources_tb___024root___eval_phase__act(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_phase__act\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vcorner_bypass_sources_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorner_bypass_sources_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcorner_bypass_sources_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcorner_bypass_sources_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open 
                        = ((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_regwren) 
                           & (0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)));
                    vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open 
                        = ((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_regwren) 
                           & (0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)));
                    vlSelfRef.corner_bypass_sources_tb__DOT__rs1_sel 
                        = ((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                             == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                            & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                            ? 1U : (2U & (- (IData)(
                                                    (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                                                      == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                     & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))));
                    vlSelfRef.corner_bypass_sources_tb__DOT__rs2_sel 
                        = ((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                             == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                            & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                            ? 1U : (2U & (- (IData)(
                                                    (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                                                      == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                     & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vcorner_bypass_sources_tb___024root___eval_phase__inact(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_phase__inact\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("corner_bypass_sources_tb.sv", 10, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcorner_bypass_sources_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vcorner_bypass_sources_tb___024root___eval_phase__nba(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_phase__nba\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcorner_bypass_sources_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open 
                        = ((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_regwren) 
                           & (0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)));
                    vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open 
                        = ((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_regwren) 
                           & (0U != (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)));
                    vlSelfRef.corner_bypass_sources_tb__DOT__rs1_sel 
                        = ((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                             == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                            & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                            ? 1U : (2U & (- (IData)(
                                                    (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs1) 
                                                      == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                     & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))));
                    vlSelfRef.corner_bypass_sources_tb__DOT__rs2_sel 
                        = ((((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                             == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__xm_rd)) 
                            & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__xm_open))
                            ? 1U : (2U & (- (IData)(
                                                    (((IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dx_rs2) 
                                                      == (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__mw_rd)) 
                                                     & (IData)(vlSelfRef.corner_bypass_sources_tb__DOT__dut__DOT__mw_open))))));
                }
            }
        }
        Vcorner_bypass_sources_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vcorner_bypass_sources_tb___024root___eval(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_bypass_sources_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("corner_bypass_sources_tb.sv", 10, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("corner_bypass_sources_tb.sv", 10, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vcorner_bypass_sources_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("corner_bypass_sources_tb.sv", 10, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vcorner_bypass_sources_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vcorner_bypass_sources_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vcorner_bypass_sources_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vcorner_bypass_sources_tb___024root___eval_debug_assertions(Vcorner_bypass_sources_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_bypass_sources_tb___024root___eval_debug_assertions\n"); );
    Vcorner_bypass_sources_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
