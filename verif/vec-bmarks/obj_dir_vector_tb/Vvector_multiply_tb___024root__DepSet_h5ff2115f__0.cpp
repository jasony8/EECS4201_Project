// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_multiply_tb.h for the primary calling header

#include "Vvector_multiply_tb__pch.h"
#include "Vvector_multiply_tb___024root.h"

VlCoroutine Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__0(Vvector_multiply_tb___024root* vlSelf);
VlCoroutine Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__1(Vvector_multiply_tb___024root* vlSelf);
VlCoroutine Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__2(Vvector_multiply_tb___024root* vlSelf);

void Vvector_multiply_tb___024root___eval_initial(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_initial\n"); );
    // Body
    Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__vector_multiply_tb__DOT__clk__0 
        = vlSelf->vector_multiply_tb__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__2(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "vector_multiply_tb.sv", 
                                           25);
        vlSelf->vector_multiply_tb__DOT__clk = (1U 
                                                & (~ (IData)(vlSelf->vector_multiply_tb__DOT__clk)));
    }
}

void Vvector_multiply_tb___024root___eval_act(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vvector_multiply_tb___024root___nba_sequent__TOP__0(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___nba_sequent__TOP__0\n"); );
    // Init
    QData/*63:0*/ __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplicand_q;
    __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplicand_q = 0;
    IData/*31:0*/ __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplier_q;
    __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplier_q = 0;
    CData/*5:0*/ __Vdly__vector_multiply_tb__DOT__dut__DOT__cycle_count_q;
    __Vdly__vector_multiply_tb__DOT__dut__DOT__cycle_count_q = 0;
    CData/*0:0*/ __Vdly__vector_multiply_tb__DOT__busy_o;
    __Vdly__vector_multiply_tb__DOT__busy_o = 0;
    // Body
    __Vdly__vector_multiply_tb__DOT__busy_o = vlSelf->vector_multiply_tb__DOT__busy_o;
    __Vdly__vector_multiply_tb__DOT__dut__DOT__cycle_count_q 
        = vlSelf->vector_multiply_tb__DOT__dut__DOT__cycle_count_q;
    __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplier_q 
        = vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplier_q;
    __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplicand_q 
        = vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplicand_q;
    if (vlSelf->vector_multiply_tb__DOT__benchmark_active) {
        vlSelf->vector_multiply_tb__DOT__benchmark_cycles 
            = ((IData)(1U) + vlSelf->vector_multiply_tb__DOT__benchmark_cycles);
    }
    if (vlSelf->vector_multiply_tb__DOT__rst) {
        vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q = 0U;
        vlSelf->vector_multiply_tb__DOT__dut__DOT__accumulator_q = 0ULL;
        __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplicand_q = 0ULL;
        __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplier_q = 0U;
        __Vdly__vector_multiply_tb__DOT__dut__DOT__cycle_count_q = 0U;
        vlSelf->vector_multiply_tb__DOT__dut__DOT__result_negative_q = 0U;
        vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q = 0ULL;
        __Vdly__vector_multiply_tb__DOT__busy_o = 0U;
        vlSelf->vector_multiply_tb__DOT__done_o = 0U;
    } else {
        vlSelf->vector_multiply_tb__DOT__done_o = 0U;
        if (vlSelf->vector_multiply_tb__DOT__busy_o) {
            if ((1U == (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__cycle_count_q))) {
                vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                    = vlSelf->vector_multiply_tb__DOT__dut__DOT__final_product;
                __Vdly__vector_multiply_tb__DOT__busy_o = 0U;
                vlSelf->vector_multiply_tb__DOT__done_o = 1U;
            } else {
                __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplicand_q 
                    = VL_SHIFTL_QQI(64,64,32, vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplicand_q, 1U);
                __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplier_q 
                    = VL_SHIFTR_III(32,32,32, vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplier_q, 1U);
                __Vdly__vector_multiply_tb__DOT__dut__DOT__cycle_count_q 
                    = (0x3fU & ((IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__cycle_count_q) 
                                - (IData)(1U)));
                vlSelf->vector_multiply_tb__DOT__dut__DOT__accumulator_q 
                    = vlSelf->vector_multiply_tb__DOT__dut__DOT__next_accumulator;
            }
        } else if (vlSelf->vector_multiply_tb__DOT__start_i) {
            vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q = 0U;
            vlSelf->vector_multiply_tb__DOT__dut__DOT__accumulator_q = 0ULL;
            __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplicand_q 
                = (QData)((IData)((((IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__rs1_signed) 
                                    & (vlSelf->vector_multiply_tb__DOT__rs1_i 
                                       >> 0x1fU)) ? 
                                   ((IData)(1U) + (~ vlSelf->vector_multiply_tb__DOT__rs1_i))
                                    : vlSelf->vector_multiply_tb__DOT__rs1_i)));
            __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplier_q 
                = (((IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__rs2_signed) 
                    & (vlSelf->vector_multiply_tb__DOT__rs2_i 
                       >> 0x1fU)) ? ((IData)(1U) + 
                                     (~ vlSelf->vector_multiply_tb__DOT__rs2_i))
                    : vlSelf->vector_multiply_tb__DOT__rs2_i);
            __Vdly__vector_multiply_tb__DOT__dut__DOT__cycle_count_q = 0x20U;
            vlSelf->vector_multiply_tb__DOT__dut__DOT__result_negative_q 
                = (((IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__rs1_signed) 
                    & (vlSelf->vector_multiply_tb__DOT__rs1_i 
                       >> 0x1fU)) ^ ((IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__rs2_signed) 
                                     & (vlSelf->vector_multiply_tb__DOT__rs2_i 
                                        >> 0x1fU)));
            __Vdly__vector_multiply_tb__DOT__busy_o = 1U;
        }
    }
    vlSelf->vector_multiply_tb__DOT__dut__DOT__cycle_count_q 
        = __Vdly__vector_multiply_tb__DOT__dut__DOT__cycle_count_q;
    vlSelf->vector_multiply_tb__DOT__busy_o = __Vdly__vector_multiply_tb__DOT__busy_o;
    vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplicand_q 
        = __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplicand_q;
    vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplier_q 
        = __Vdly__vector_multiply_tb__DOT__dut__DOT__multiplier_q;
    vlSelf->vector_multiply_tb__DOT__dut__DOT__next_accumulator 
        = (vlSelf->vector_multiply_tb__DOT__dut__DOT__accumulator_q 
           + ((1U & vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplier_q)
               ? vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplicand_q
               : 0ULL));
    vlSelf->vector_multiply_tb__DOT__dut__DOT__final_product 
        = ((IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__result_negative_q)
            ? (1ULL + (~ vlSelf->vector_multiply_tb__DOT__dut__DOT__next_accumulator))
            : vlSelf->vector_multiply_tb__DOT__dut__DOT__next_accumulator);
}

void Vvector_multiply_tb___024root___eval_nba(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_multiply_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vvector_multiply_tb___024root___timing_resume(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___timing_resume\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h583cbd56__0.resume("@(negedge vector_multiply_tb.clk)");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h583cc493__0.resume("@(posedge vector_multiply_tb.clk)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vvector_multiply_tb___024root___timing_commit(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___timing_commit\n"); );
    // Body
    if ((! (2ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h583cbd56__0.commit("@(negedge vector_multiply_tb.clk)");
    }
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h583cc493__0.commit("@(posedge vector_multiply_tb.clk)");
    }
}

void Vvector_multiply_tb___024root___eval_triggers__act(Vvector_multiply_tb___024root* vlSelf);

bool Vvector_multiply_tb___024root___eval_phase__act(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vvector_multiply_tb___024root___eval_triggers__act(vlSelf);
    Vvector_multiply_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vvector_multiply_tb___024root___timing_resume(vlSelf);
        Vvector_multiply_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vvector_multiply_tb___024root___eval_phase__nba(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vvector_multiply_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_multiply_tb___024root___dump_triggers__nba(Vvector_multiply_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_multiply_tb___024root___dump_triggers__act(Vvector_multiply_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_multiply_tb___024root___eval(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vvector_multiply_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("vector_multiply_tb.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vvector_multiply_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("vector_multiply_tb.sv", 4, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vvector_multiply_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vvector_multiply_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vvector_multiply_tb___024root___eval_debug_assertions(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
