// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_multiply_tb.h for the primary calling header

#include "Vvector_multiply_tb__pch.h"
#include "Vvector_multiply_tb___024root.h"

VL_ATTR_COLD void Vvector_multiply_tb___024root___eval_static__TOP(Vvector_multiply_tb___024root* vlSelf);

VL_ATTR_COLD void Vvector_multiply_tb___024root___eval_static(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_static\n"); );
    // Body
    Vvector_multiply_tb___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vvector_multiply_tb___024root___eval_static__TOP(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->vector_multiply_tb__DOT__clk = 0U;
    vlSelf->vector_multiply_tb__DOT__rst = 1U;
    vlSelf->vector_multiply_tb__DOT__rs1_i = 0U;
    vlSelf->vector_multiply_tb__DOT__rs2_i = 0U;
    vlSelf->vector_multiply_tb__DOT__start_i = 0U;
    vlSelf->vector_multiply_tb__DOT__benchmark_active = 0U;
    vlSelf->vector_multiply_tb__DOT__benchmark_cycles = 0U;
}

VL_ATTR_COLD void Vvector_multiply_tb___024root___eval_final(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_multiply_tb___024root___dump_triggers__stl(Vvector_multiply_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vvector_multiply_tb___024root___eval_phase__stl(Vvector_multiply_tb___024root* vlSelf);

VL_ATTR_COLD void Vvector_multiply_tb___024root___eval_settle(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vvector_multiply_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("vector_multiply_tb.sv", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vvector_multiply_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_multiply_tb___024root___dump_triggers__stl(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_multiply_tb___024root___stl_sequent__TOP__0(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->vector_multiply_tb__DOT__dut__DOT__rs1_signed = 1U;
    vlSelf->vector_multiply_tb__DOT__dut__DOT__rs2_signed = 1U;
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

VL_ATTR_COLD void Vvector_multiply_tb___024root___eval_stl(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vvector_multiply_tb___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vvector_multiply_tb___024root___eval_triggers__stl(Vvector_multiply_tb___024root* vlSelf);

VL_ATTR_COLD bool Vvector_multiply_tb___024root___eval_phase__stl(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vvector_multiply_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vvector_multiply_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_multiply_tb___024root___dump_triggers__act(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge vector_multiply_tb.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge vector_multiply_tb.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_multiply_tb___024root___dump_triggers__nba(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge vector_multiply_tb.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge vector_multiply_tb.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_multiply_tb___024root___ctor_var_reset(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->vector_multiply_tb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->vector_multiply_tb__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->vector_multiply_tb__DOT__rs1_i = VL_RAND_RESET_I(32);
    vlSelf->vector_multiply_tb__DOT__rs2_i = VL_RAND_RESET_I(32);
    vlSelf->vector_multiply_tb__DOT__start_i = VL_RAND_RESET_I(1);
    vlSelf->vector_multiply_tb__DOT__busy_o = VL_RAND_RESET_I(1);
    vlSelf->vector_multiply_tb__DOT__done_o = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->vector_multiply_tb__DOT__vector_a[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->vector_multiply_tb__DOT__vector_b[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->vector_multiply_tb__DOT__products[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->vector_multiply_tb__DOT__benchmark_active = 0;
    vlSelf->vector_multiply_tb__DOT__benchmark_cycles = 0;
    vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q = VL_RAND_RESET_I(3);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__accumulator_q = VL_RAND_RESET_Q(64);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplicand_q = VL_RAND_RESET_Q(64);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__multiplier_q = VL_RAND_RESET_I(32);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__cycle_count_q = VL_RAND_RESET_I(6);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__result_negative_q = VL_RAND_RESET_I(1);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__rs1_signed = VL_RAND_RESET_I(1);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__rs2_signed = VL_RAND_RESET_I(1);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__next_accumulator = VL_RAND_RESET_Q(64);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__final_product = VL_RAND_RESET_Q(64);
    vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q = VL_RAND_RESET_Q(64);
    vlSelf->__Vtrigprevexpr___TOP__vector_multiply_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
}
