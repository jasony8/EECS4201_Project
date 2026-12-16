// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_multiply_tb.h for the primary calling header

#include "Vvector_multiply_tb__pch.h"
#include "Vvector_multiply_tb__Syms.h"
#include "Vvector_multiply_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__0(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    QData/*63:0*/ vector_multiply_tb__DOT__dot_product;
    vector_multiply_tb__DOT__dot_product = 0;
    QData/*63:0*/ vector_multiply_tb__DOT__benchmark_start;
    vector_multiply_tb__DOT__benchmark_start = 0;
    QData/*63:0*/ vector_multiply_tb__DOT__benchmark_end;
    vector_multiply_tb__DOT__benchmark_end = 0;
    IData/*31:0*/ vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product;
    vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product = 0;
    IData/*31:0*/ __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs = 0;
    IData/*31:0*/ __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs = 0;
    IData/*31:0*/ __Vtask_vector_multiply_tb__DOT__multiply_element__0__product;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__product = 0;
    IData/*31:0*/ __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles = 0;
    // Body
    vlSelf->vector_multiply_tb__DOT__vector_a[0U] = 3U;
    vlSelf->vector_multiply_tb__DOT__vector_a[1U] = 0xfffffffcU;
    vlSelf->vector_multiply_tb__DOT__vector_a[2U] = 0U;
    vlSelf->vector_multiply_tb__DOT__vector_a[3U] = 7U;
    vlSelf->vector_multiply_tb__DOT__vector_b[0U] = 5U;
    vlSelf->vector_multiply_tb__DOT__vector_b[1U] = 3U;
    vlSelf->vector_multiply_tb__DOT__vector_b[2U] = 0xfffffff8U;
    vlSelf->vector_multiply_tb__DOT__vector_b[3U] = 0xfffffffeU;
    vector_multiply_tb__DOT__dot_product = 0ULL;
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       81);
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       81);
    vlSelf->vector_multiply_tb__DOT__rst = 0U;
    VL_WRITEF("Element-wise vector multiplication (signed 32-bit)\n index |       A |       B |   A[i] * B[i]\n");
    vector_multiply_tb__DOT__benchmark_start = VL_TIME_UNITED_Q(1000);
    vlSelf->vector_multiply_tb__DOT__benchmark_active = 1U;
    vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product 
        = VL_MULS_III(32, vlSelf->vector_multiply_tb__DOT__vector_a
                      [0U], vlSelf->vector_multiply_tb__DOT__vector_b
                      [0U]);
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs 
        = vlSelf->vector_multiply_tb__DOT__vector_b
        [0U];
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs 
        = vlSelf->vector_multiply_tb__DOT__vector_a
        [0U];
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       49);
    vlSelf->vector_multiply_tb__DOT__rs1_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs;
    vlSelf->vector_multiply_tb__DOT__rs2_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs;
    vlSelf->vector_multiply_tb__DOT__start_i = 1U;
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       53);
    vlSelf->vector_multiply_tb__DOT__start_i = 0U;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles = 0U;
    while (((~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o)) 
            & VL_GTS_III(32, 0x22U, __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles))) {
        co_await vlSelf->__VtrigSched_h583cc493__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge vector_multiply_tb.clk)", 
                                                           "vector_multiply_tb.sv", 
                                                           58);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "vector_multiply_tb.sv", 
                                           59);
        __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles 
            = ((IData)(1U) + __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o))))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:64: Assertion failed in %Nvector_multiply_tb.multiply_element: Multiplier timed out for %0d * %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs,
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs);
        VL_STOP_MT("vector_multiply_tb.sv", 64, "");
    }
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__product 
        = ((4U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
            ? 0U : ((2U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                     ? (IData)((vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                >> 0x20U)) : ((1U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                                               ? (IData)(
                                                         (vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                                          >> 0x20U))
                                               : (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q))));
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       67);
    vlSelf->vector_multiply_tb__DOT__products[0U] = __Vtask_vector_multiply_tb__DOT__multiply_element__0__product;
    if (VL_UNLIKELY((vlSelf->vector_multiply_tb__DOT__products
                     [0U] != vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:94: Assertion failed in %Nvector_multiply_tb.unnamedblk1.unnamedblk2: Product mismatch at index 0: expected %0d, got %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product,
                  32,vlSelf->vector_multiply_tb__DOT__products
                  [0U]);
        VL_STOP_MT("vector_multiply_tb.sv", 94, "");
    }
    vector_multiply_tb__DOT__dot_product = (vector_multiply_tb__DOT__dot_product 
                                            + (((QData)((IData)(
                                                                (- (IData)(
                                                                           (vlSelf->vector_multiply_tb__DOT__products
                                                                            [0U] 
                                                                            >> 0x1fU))))) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->vector_multiply_tb__DOT__products
                                                                 [0U]))));
    VL_WRITEF("     0 | %7d | %7d | %13d\n",32,vlSelf->vector_multiply_tb__DOT__vector_a
              [0U],32,vlSelf->vector_multiply_tb__DOT__vector_b
              [0U],32,vlSelf->vector_multiply_tb__DOT__products
              [0U]);
    vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product 
        = VL_MULS_III(32, vlSelf->vector_multiply_tb__DOT__vector_a
                      [1U], vlSelf->vector_multiply_tb__DOT__vector_b
                      [1U]);
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs 
        = vlSelf->vector_multiply_tb__DOT__vector_b
        [1U];
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs 
        = vlSelf->vector_multiply_tb__DOT__vector_a
        [1U];
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       49);
    vlSelf->vector_multiply_tb__DOT__rs1_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs;
    vlSelf->vector_multiply_tb__DOT__rs2_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs;
    vlSelf->vector_multiply_tb__DOT__start_i = 1U;
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       53);
    vlSelf->vector_multiply_tb__DOT__start_i = 0U;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles = 0U;
    while (((~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o)) 
            & VL_GTS_III(32, 0x22U, __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles))) {
        co_await vlSelf->__VtrigSched_h583cc493__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge vector_multiply_tb.clk)", 
                                                           "vector_multiply_tb.sv", 
                                                           58);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "vector_multiply_tb.sv", 
                                           59);
        __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles 
            = ((IData)(1U) + __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o))))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:64: Assertion failed in %Nvector_multiply_tb.multiply_element: Multiplier timed out for %0d * %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs,
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs);
        VL_STOP_MT("vector_multiply_tb.sv", 64, "");
    }
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__product 
        = ((4U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
            ? 0U : ((2U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                     ? (IData)((vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                >> 0x20U)) : ((1U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                                               ? (IData)(
                                                         (vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                                          >> 0x20U))
                                               : (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q))));
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       67);
    vlSelf->vector_multiply_tb__DOT__products[1U] = __Vtask_vector_multiply_tb__DOT__multiply_element__0__product;
    if (VL_UNLIKELY((vlSelf->vector_multiply_tb__DOT__products
                     [1U] != vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:94: Assertion failed in %Nvector_multiply_tb.unnamedblk1.unnamedblk2: Product mismatch at index 1: expected %0d, got %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product,
                  32,vlSelf->vector_multiply_tb__DOT__products
                  [1U]);
        VL_STOP_MT("vector_multiply_tb.sv", 94, "");
    }
    vector_multiply_tb__DOT__dot_product = (vector_multiply_tb__DOT__dot_product 
                                            + (((QData)((IData)(
                                                                (- (IData)(
                                                                           (vlSelf->vector_multiply_tb__DOT__products
                                                                            [1U] 
                                                                            >> 0x1fU))))) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->vector_multiply_tb__DOT__products
                                                                 [1U]))));
    VL_WRITEF("     1 | %7d | %7d | %13d\n",32,vlSelf->vector_multiply_tb__DOT__vector_a
              [1U],32,vlSelf->vector_multiply_tb__DOT__vector_b
              [1U],32,vlSelf->vector_multiply_tb__DOT__products
              [1U]);
    vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product 
        = VL_MULS_III(32, vlSelf->vector_multiply_tb__DOT__vector_a
                      [2U], vlSelf->vector_multiply_tb__DOT__vector_b
                      [2U]);
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs 
        = vlSelf->vector_multiply_tb__DOT__vector_b
        [2U];
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs 
        = vlSelf->vector_multiply_tb__DOT__vector_a
        [2U];
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       49);
    vlSelf->vector_multiply_tb__DOT__rs1_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs;
    vlSelf->vector_multiply_tb__DOT__rs2_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs;
    vlSelf->vector_multiply_tb__DOT__start_i = 1U;
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       53);
    vlSelf->vector_multiply_tb__DOT__start_i = 0U;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles = 0U;
    while (((~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o)) 
            & VL_GTS_III(32, 0x22U, __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles))) {
        co_await vlSelf->__VtrigSched_h583cc493__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge vector_multiply_tb.clk)", 
                                                           "vector_multiply_tb.sv", 
                                                           58);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "vector_multiply_tb.sv", 
                                           59);
        __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles 
            = ((IData)(1U) + __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o))))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:64: Assertion failed in %Nvector_multiply_tb.multiply_element: Multiplier timed out for %0d * %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs,
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs);
        VL_STOP_MT("vector_multiply_tb.sv", 64, "");
    }
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__product 
        = ((4U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
            ? 0U : ((2U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                     ? (IData)((vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                >> 0x20U)) : ((1U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                                               ? (IData)(
                                                         (vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                                          >> 0x20U))
                                               : (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q))));
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       67);
    vlSelf->vector_multiply_tb__DOT__products[2U] = __Vtask_vector_multiply_tb__DOT__multiply_element__0__product;
    if (VL_UNLIKELY((vlSelf->vector_multiply_tb__DOT__products
                     [2U] != vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:94: Assertion failed in %Nvector_multiply_tb.unnamedblk1.unnamedblk2: Product mismatch at index 2: expected %0d, got %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product,
                  32,vlSelf->vector_multiply_tb__DOT__products
                  [2U]);
        VL_STOP_MT("vector_multiply_tb.sv", 94, "");
    }
    vector_multiply_tb__DOT__dot_product = (vector_multiply_tb__DOT__dot_product 
                                            + (((QData)((IData)(
                                                                (- (IData)(
                                                                           (vlSelf->vector_multiply_tb__DOT__products
                                                                            [2U] 
                                                                            >> 0x1fU))))) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->vector_multiply_tb__DOT__products
                                                                 [2U]))));
    VL_WRITEF("     2 | %7d | %7d | %13d\n",32,vlSelf->vector_multiply_tb__DOT__vector_a
              [2U],32,vlSelf->vector_multiply_tb__DOT__vector_b
              [2U],32,vlSelf->vector_multiply_tb__DOT__products
              [2U]);
    vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product 
        = VL_MULS_III(32, vlSelf->vector_multiply_tb__DOT__vector_a
                      [3U], vlSelf->vector_multiply_tb__DOT__vector_b
                      [3U]);
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs 
        = vlSelf->vector_multiply_tb__DOT__vector_b
        [3U];
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs 
        = vlSelf->vector_multiply_tb__DOT__vector_a
        [3U];
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       49);
    vlSelf->vector_multiply_tb__DOT__rs1_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs;
    vlSelf->vector_multiply_tb__DOT__rs2_i = __Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs;
    vlSelf->vector_multiply_tb__DOT__start_i = 1U;
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       53);
    vlSelf->vector_multiply_tb__DOT__start_i = 0U;
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles = 0U;
    while (((~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o)) 
            & VL_GTS_III(32, 0x22U, __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles))) {
        co_await vlSelf->__VtrigSched_h583cc493__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge vector_multiply_tb.clk)", 
                                                           "vector_multiply_tb.sv", 
                                                           58);
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "vector_multiply_tb.sv", 
                                           59);
        __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles 
            = ((IData)(1U) + __Vtask_vector_multiply_tb__DOT__multiply_element__0__cycles);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->vector_multiply_tb__DOT__done_o))))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:64: Assertion failed in %Nvector_multiply_tb.multiply_element: Multiplier timed out for %0d * %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__lhs,
                  32,__Vtask_vector_multiply_tb__DOT__multiply_element__0__rhs);
        VL_STOP_MT("vector_multiply_tb.sv", 64, "");
    }
    __Vtask_vector_multiply_tb__DOT__multiply_element__0__product 
        = ((4U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
            ? 0U : ((2U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                     ? (IData)((vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                >> 0x20U)) : ((1U & (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__op_mul_q))
                                               ? (IData)(
                                                         (vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q 
                                                          >> 0x20U))
                                               : (IData)(vlSelf->vector_multiply_tb__DOT__dut__DOT__product_q))));
    co_await vlSelf->__VtrigSched_h583cbd56__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge vector_multiply_tb.clk)", 
                                                       "vector_multiply_tb.sv", 
                                                       67);
    vlSelf->vector_multiply_tb__DOT__products[3U] = __Vtask_vector_multiply_tb__DOT__multiply_element__0__product;
    if (VL_UNLIKELY((vlSelf->vector_multiply_tb__DOT__products
                     [3U] != vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:94: Assertion failed in %Nvector_multiply_tb.unnamedblk1.unnamedblk2: Product mismatch at index 3: expected %0d, got %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vector_multiply_tb__DOT__unnamedblk1__DOT__unnamedblk2__DOT__expected_product,
                  32,vlSelf->vector_multiply_tb__DOT__products
                  [3U]);
        VL_STOP_MT("vector_multiply_tb.sv", 94, "");
    }
    vector_multiply_tb__DOT__dot_product = (vector_multiply_tb__DOT__dot_product 
                                            + (((QData)((IData)(
                                                                (- (IData)(
                                                                           (vlSelf->vector_multiply_tb__DOT__products
                                                                            [3U] 
                                                                            >> 0x1fU))))) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->vector_multiply_tb__DOT__products
                                                                 [3U]))));
    VL_WRITEF("     3 | %7d | %7d | %13d\n",32,vlSelf->vector_multiply_tb__DOT__vector_a
              [3U],32,vlSelf->vector_multiply_tb__DOT__vector_b
              [3U],32,vlSelf->vector_multiply_tb__DOT__products
              [3U]);
    vlSelf->vector_multiply_tb__DOT__benchmark_active = 0U;
    vector_multiply_tb__DOT__benchmark_end = VL_TIME_UNITED_Q(1000);
    if (VL_UNLIKELY((0xfffffffffffffff5ULL != vector_multiply_tb__DOT__dot_product))) {
        VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:105: Assertion failed in %Nvector_multiply_tb: Dot product mismatch: expected -11, got %0d\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  64,vector_multiply_tb__DOT__dot_product);
        VL_STOP_MT("vector_multiply_tb.sv", 105, "");
    }
    VL_WRITEF("Dot product: %0d\nBenchmark latency: %0d cycles (%0# ns)\nTEST PASSED\n",
              64,vector_multiply_tb__DOT__dot_product,
              32,vlSelf->vector_multiply_tb__DOT__benchmark_cycles,
              64,(vector_multiply_tb__DOT__benchmark_end 
                  - vector_multiply_tb__DOT__benchmark_start));
    VL_FINISH_MT("vector_multiply_tb.sv", 111, "");
}

VL_INLINE_OPT VlCoroutine Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__1(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Init
    IData/*31:0*/ vector_multiply_tb__DOT____Vrepeat1;
    vector_multiply_tb__DOT____Vrepeat1 = 0;
    // Body
    vector_multiply_tb__DOT____Vrepeat1 = 0xc8U;
    while (VL_LTS_III(32, 0U, vector_multiply_tb__DOT____Vrepeat1)) {
        co_await vlSelf->__VtrigSched_h583cc493__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge vector_multiply_tb.clk)", 
                                                           "vector_multiply_tb.sv", 
                                                           115);
        vector_multiply_tb__DOT____Vrepeat1 = (vector_multiply_tb__DOT____Vrepeat1 
                                               - (IData)(1U));
    }
    VL_WRITEF("[%0t] %%Fatal: vector_multiply_tb.sv:116: Assertion failed in %Nvector_multiply_tb: Testbench timed out\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("vector_multiply_tb.sv", 116, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_multiply_tb___024root___dump_triggers__act(Vvector_multiply_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_multiply_tb___024root___eval_triggers__act(Vvector_multiply_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_multiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_multiply_tb___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->vector_multiply_tb__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__vector_multiply_tb__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((~ (IData)(vlSelf->vector_multiply_tb__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__vector_multiply_tb__DOT__clk__0)));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__vector_multiply_tb__DOT__clk__0 
        = vlSelf->vector_multiply_tb__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_multiply_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
