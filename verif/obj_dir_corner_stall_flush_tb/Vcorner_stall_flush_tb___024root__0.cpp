// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_stall_flush_tb.h for the primary calling header

#include "Vcorner_stall_flush_tb__pch.h"

VlCoroutine Vcorner_stall_flush_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_stall_flush_tb___024root* vlSelf);

void Vcorner_stall_flush_tb___024root___eval_initial(Vcorner_stall_flush_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___eval_initial\n"); );
    Vcorner_stall_flush_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("corner_stall_flush_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vcorner_stall_flush_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vcorner_stall_flush_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_stall_flush_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcorner_stall_flush_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_pc_en;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_pc_en = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_stall;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_stall = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_flush;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_flush = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__hazard_value;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__hazard_value = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__redirect_value;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__redirect_value = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_pc_en;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_pc_en = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_stall;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_stall = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_flush;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_flush = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__hazard_value;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__hazard_value = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__redirect_value;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__redirect_value = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_pc_en;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_pc_en = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_stall;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_stall = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_flush;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_flush = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__hazard_value;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__hazard_value = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__redirect_value;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__redirect_value = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_pc_en;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_pc_en = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_stall;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_stall = 0;
    CData/*0:0*/ __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_flush;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_flush = 0;
    // Body
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_flush = 0U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_stall = 0U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_pc_en = 1U;
    vlSelfRef.corner_stall_flush_tb__DOT__hazard = 0U;
    vlSelfRef.corner_stall_flush_tb__DOT__br_jump = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_stall_flush_tb.sv", 
                                         29);
    if (VL_UNLIKELY((((((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                        << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                   << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))) 
                      != (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_pc_en) 
                           << 2U) | (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_stall) 
                                      << 1U) | (IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__0__expected_flush))))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_stall_flush_tb.sv:32: Assertion failed in %m: FAIL: hazard=%b redirect=%b outputs=%b\n",6, 'M',vlSymsp->name(),"corner_stall_flush_tb.check_outputs", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',1,(IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard)
                     , '#',1,vlSelfRef.corner_stall_flush_tb__DOT__br_jump
                     , '#',3,(((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                               << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                          << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))));
        VL_STOP_MT("corner_stall_flush_tb.sv", 32, "", false);
    }
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_flush = 0U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_stall = 1U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_pc_en = 0U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__redirect_value = 0U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__hazard_value = 1U;
    vlSelfRef.corner_stall_flush_tb__DOT__hazard = __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__hazard_value;
    vlSelfRef.corner_stall_flush_tb__DOT__br_jump = __Vtask_corner_stall_flush_tb__DOT__check_outputs__1__redirect_value;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_stall_flush_tb.sv", 
                                         29);
    if (VL_UNLIKELY((((((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                        << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                   << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))) 
                      != (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_pc_en) 
                           << 2U) | (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_stall) 
                                      << 1U) | (IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__1__expected_flush))))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_stall_flush_tb.sv:32: Assertion failed in %m: FAIL: hazard=%b redirect=%b outputs=%b\n",6, 'M',vlSymsp->name(),"corner_stall_flush_tb.check_outputs", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',1,(IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard)
                     , '#',1,vlSelfRef.corner_stall_flush_tb__DOT__br_jump
                     , '#',3,(((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                               << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                          << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))));
        VL_STOP_MT("corner_stall_flush_tb.sv", 32, "", false);
    }
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_flush = 1U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_stall = 0U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_pc_en = 1U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__redirect_value = 1U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__hazard_value = 0U;
    vlSelfRef.corner_stall_flush_tb__DOT__hazard = __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__hazard_value;
    vlSelfRef.corner_stall_flush_tb__DOT__br_jump = __Vtask_corner_stall_flush_tb__DOT__check_outputs__2__redirect_value;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_stall_flush_tb.sv", 
                                         29);
    if (VL_UNLIKELY((((((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                        << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                   << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))) 
                      != (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_pc_en) 
                           << 2U) | (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_stall) 
                                      << 1U) | (IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__2__expected_flush))))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_stall_flush_tb.sv:32: Assertion failed in %m: FAIL: hazard=%b redirect=%b outputs=%b\n",6, 'M',vlSymsp->name(),"corner_stall_flush_tb.check_outputs", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',1,(IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard)
                     , '#',1,vlSelfRef.corner_stall_flush_tb__DOT__br_jump
                     , '#',3,(((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                               << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                          << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))));
        VL_STOP_MT("corner_stall_flush_tb.sv", 32, "", false);
    }
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_flush = 1U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_stall = 1U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_pc_en = 0U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__redirect_value = 1U;
    __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__hazard_value = 1U;
    vlSelfRef.corner_stall_flush_tb__DOT__hazard = __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__hazard_value;
    vlSelfRef.corner_stall_flush_tb__DOT__br_jump = __Vtask_corner_stall_flush_tb__DOT__check_outputs__3__redirect_value;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_stall_flush_tb.sv", 
                                         29);
    if (VL_UNLIKELY((((((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                        << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                   << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))) 
                      != (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_pc_en) 
                           << 2U) | (((IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_stall) 
                                      << 1U) | (IData)(__Vtask_corner_stall_flush_tb__DOT__check_outputs__3__expected_flush))))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_stall_flush_tb.sv:32: Assertion failed in %m: FAIL: hazard=%b redirect=%b outputs=%b\n",6, 'M',vlSymsp->name(),"corner_stall_flush_tb.check_outputs", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',1,(IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard)
                     , '#',1,vlSelfRef.corner_stall_flush_tb__DOT__br_jump
                     , '#',3,(((IData)(vlSelfRef.corner_stall_flush_tb__DOT__pc_en) 
                               << 2U) | (((IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard) 
                                          << 1U) | (IData)(vlSelfRef.corner_stall_flush_tb__DOT__br_jump))));
        VL_STOP_MT("corner_stall_flush_tb.sv", 32, "", false);
    }
    VL_WRITEF_NX("PASS: stall and redirect controls generate expected outputs\n",0);
    VL_FINISH_MT("corner_stall_flush_tb.sv", 44, "");
    co_return;
}

bool Vcorner_stall_flush_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___trigger_anySet__act\n"); );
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

void Vcorner_stall_flush_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vcorner_stall_flush_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vcorner_stall_flush_tb___024root___eval_phase__act(Vcorner_stall_flush_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___eval_phase__act\n"); );
    Vcorner_stall_flush_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vcorner_stall_flush_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorner_stall_flush_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcorner_stall_flush_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcorner_stall_flush_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                    vlSelfRef.corner_stall_flush_tb__DOT__pc_en 
                        = (1U & (~ (IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard)));
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vcorner_stall_flush_tb___024root___eval_phase__inact(Vcorner_stall_flush_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___eval_phase__inact\n"); );
    Vcorner_stall_flush_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("corner_stall_flush_tb.sv", 7, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcorner_stall_flush_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vcorner_stall_flush_tb___024root___eval_phase__nba(Vcorner_stall_flush_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___eval_phase__nba\n"); );
    Vcorner_stall_flush_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcorner_stall_flush_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    vlSelfRef.corner_stall_flush_tb__DOT__pc_en 
                        = (1U & (~ (IData)(vlSelfRef.corner_stall_flush_tb__DOT__hazard)));
                }
            }
        }
        Vcorner_stall_flush_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vcorner_stall_flush_tb___024root___eval(Vcorner_stall_flush_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___eval\n"); );
    Vcorner_stall_flush_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_stall_flush_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("corner_stall_flush_tb.sv", 7, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("corner_stall_flush_tb.sv", 7, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vcorner_stall_flush_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("corner_stall_flush_tb.sv", 7, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vcorner_stall_flush_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vcorner_stall_flush_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vcorner_stall_flush_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vcorner_stall_flush_tb___024root___eval_debug_assertions(Vcorner_stall_flush_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_stall_flush_tb___024root___eval_debug_assertions\n"); );
    Vcorner_stall_flush_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
