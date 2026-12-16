// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_benchmark_tb.h for the primary calling header

#include "Vvector_benchmark_tb__pch.h"
#include "Vvector_benchmark_tb___024root.h"

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_initial__TOP(Vvector_benchmark_tb___024root* vlSelf);
VlCoroutine Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__0(Vvector_benchmark_tb___024root* vlSelf);
VlCoroutine Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__1(Vvector_benchmark_tb___024root* vlSelf);

void Vvector_benchmark_tb___024root___eval_initial(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_initial\n"); );
    // Body
    Vvector_benchmark_tb___024root___eval_initial__TOP(vlSelf);
    Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__clk__0 
        = vlSelf->vector_benchmark_tb__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__rst__0 
        = vlSelf->vector_benchmark_tb__DOT__rst;
}

VL_INLINE_OPT VlCoroutine Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__1(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x3e8ULL, 
                                           nullptr, 
                                           "vector_benchmark_tb.sv", 
                                           12);
        vlSelf->vector_benchmark_tb__DOT__clk = (1U 
                                                 & (~ (IData)(vlSelf->vector_benchmark_tb__DOT__clk)));
    }
}

void Vvector_benchmark_tb___024root___eval_act(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_sequent__TOP__0(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_sequent__TOP__0\n"); );
    // Init
    QData/*34:0*/ vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0;
    vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 = 0;
    QData/*63:0*/ __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0;
    IData/*31:0*/ __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0;
    CData/*5:0*/ __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0;
    CData/*0:0*/ __Vdly__vector_benchmark_tb__DOT__hut__DOT__mul_busy_o;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__mul_busy_o = 0;
    IData/*31:0*/ __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg = 0;
    SData/*9:0*/ __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*4:0*/ __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    SData/*9:0*/ __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*4:0*/ __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    SData/*9:0*/ __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*4:0*/ __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    SData/*9:0*/ __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*4:0*/ __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*7:0*/ __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    vlSelf->__Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter;
    vlSelf->__Vdly__vector_benchmark_tb__DOT__rst = vlSelf->vector_benchmark_tb__DOT__rst;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__mul_busy_o 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_busy_o;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0U;
    if ((0U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
        if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_start) {
            if ((0U != vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelf->__Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__div3_reg 
                    = (0x3ffffffffULL & ((QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                         + ((QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                            << 1U)));
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_reg 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_mag;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__quo_neg 
                    = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvd_neg) 
                       ^ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvs_neg));
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_neg 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvd_neg;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem = 0U;
            }
            if ((0U == vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_quo = 0xffffffffU;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_rem 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data;
            } else {
                __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvd_neg)
                        ? (- vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data)
                        : vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data);
            }
        }
    } else {
        if ((1U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((2U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_rem 
                    = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_neg)
                        ? (- vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem)
                        : vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem);
            }
        }
        if ((1U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
            vlSelf->__Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter 
                = (0xfU & ((IData)(1U) + (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter)));
            __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                = ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    << 2U) | ((2U & ((~ (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2 
                                                 >> 0x22U))) 
                                     << 1U)) | (1U 
                                                & ((~ (IData)(
                                                              (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3 
                                                               >> 0x22U))) 
                                                   | ((~ (IData)(
                                                                 (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1 
                                                                  >> 0x22U))) 
                                                      & (IData)(
                                                                (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2 
                                                                 >> 0x22U)))))));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_next;
        } else if ((2U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_quo 
                = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__quo_neg)
                    ? (- vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg)
                    : vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg);
        }
    }
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        if (VL_GTS_III(32, 2U, vlSelf->vector_benchmark_tb__DOT__reset_cycles)) {
            vlSelf->vector_benchmark_tb__DOT__reset_cycles 
                = ((IData)(1U) + vlSelf->vector_benchmark_tb__DOT__reset_cycles);
        } else {
            vlSelf->__Vdly__vector_benchmark_tb__DOT__rst = 0U;
        }
        vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 1U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x1000000U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_data = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_alu_res = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3 = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_imm = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
        __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0ULL;
        __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0U;
        __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q = 0ULL;
        __Vdly__vector_benchmark_tb__DOT__hut__DOT__mul_busy_o = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_pc = 0U;
    } else {
        vlSelf->vector_benchmark_tb__DOT__benchmark_cycles 
            = ((IData)(1U) + vlSelf->vector_benchmark_tb__DOT__benchmark_cycles);
        if (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_regwren) 
             & (0U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd)))) {
            vlSelf->__Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data;
            vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 1U;
            vlSelf->__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd;
        }
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__mux_B;
        if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc_en) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush)
                    ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_pc
                    : ((IData)(4U) + vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_pc));
        }
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_data 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_alu_res 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_imm 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_imm;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done = 0U;
        if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_busy_o) {
            if ((1U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q))) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__final_product;
                __Vdly__vector_benchmark_tb__DOT__hut__DOT__mul_busy_o = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done = 1U;
            } else {
                __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                    = VL_SHIFTL_QQI(64,64,32, vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q, 1U);
                __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                    = VL_SHIFTR_III(32,32,32, vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q, 1U);
                __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
                    = (0x3fU & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q) 
                                - (IData)(1U)));
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator;
            }
        } else if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_start) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
            __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                = (QData)((IData)((((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                                    & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data 
                                       >> 0x1fU)) ? 
                                   ((IData)(1U) + (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data))
                                    : vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data)));
            __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                    & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data 
                       >> 0x1fU)) ? ((IData)(1U) + 
                                     (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data))
                    : vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data);
            __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0x20U;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
                = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                    & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data 
                       >> 0x1fU)) ^ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                                     & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data 
                                        >> 0x1fU)));
            __Vdly__vector_benchmark_tb__DOT__hut__DOT__mul_busy_o = 1U;
        }
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_pc 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_pc;
    }
    if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0xffU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data);
            __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
            __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
            __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
        }
        if ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0xffU & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                            >> 8U));
            __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
            __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 8U;
            __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
        }
        if ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0xffU & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                            >> 0x10U));
            __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
            __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0x10U;
            __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
        }
        if ((8U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
            __Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0x18U;
            __Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
        }
    }
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_imm = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_pc = 0U;
    } else {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_res;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_wbsel;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_imm 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_pc 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc;
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memren 
        = ((1U & (~ (IData)(vlSelf->vector_benchmark_tb__DOT__rst))) 
           && ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memren)));
    if (__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0))) 
                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0) 
                                   << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0))));
    }
    if (__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1))) 
                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                                   << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1))));
    }
    if (__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2))) 
                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                                   << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2))));
    }
    if (__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = (((~ ((IData)(0xffU) << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3))) 
                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | (0xffffffffULL & ((IData)(__Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                                   << (IData)(__Vdlyvlsb__vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3))));
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_busy_o 
        = __Vdly__vector_benchmark_tb__DOT__hut__DOT__mul_busy_o;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = __Vdly__vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelf->vector_benchmark_tb__DOT__rst))) 
           && ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memwren)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelf->vector_benchmark_tb__DOT__rst))) 
           && (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_regwren));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q)
               ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q
               : 0ULL));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__final_product 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q)
            ? (1ULL + (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator))
            : vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelf->vector_benchmark_tb__DOT__rst))) 
           && ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_regwren)));
    vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
        = (((QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
            << 2U) | (QData)((IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                      >> 0x1eU))));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x18U) | ((0xff0000U & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                                               << 0x10U)) 
                                 | ((0xff00U & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                                                << 8U)) 
                                    | (0xffU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data))));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(1U) << (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x10U) | (0xffffU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(3U) << (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rs2data;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(0xfU) << (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res)));
        }
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_imm
                : ((2U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_wbsel))
                    ? ((IData)(4U) + vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_pc)
                    : 0U)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x7ffffffffULL & (vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
                             - (QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x7ffffffffULL & (vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
                             - ((QData)((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                << 1U)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x7ffffffffULL & (vector_benchmark_tb__DOT__hut__DOT__div1__DOT____VdfgTmp_hec70aca5__0 
                             - vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__rem_next 
        = ((1U & (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3 
                          >> 0x22U))) ? ((1U & (IData)(
                                                       (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2 
                                                        >> 0x22U)))
                                          ? ((1U & (IData)(
                                                           (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1 
                                                            >> 0x22U)))
                                              ? ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__part_rem 
                                                  << 2U) 
                                                 | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                    >> 0x1eU))
                                              : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s1))
                                          : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s2))
            : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__s3));
}

extern const VlUnpacked<CData/*0:0*/, 8> Vvector_benchmark_tb__ConstPool__TABLE_h0c78a77f_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vvector_benchmark_tb__ConstPool__TABLE_h7bcf9e17_0;

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_sequent__TOP__1(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*2:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*1:0*/ __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state;
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state = 0;
    // Body
    __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state;
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_busy_o = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1sel = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1 = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2 = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pcsel = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_immsel = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct7 = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1data = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2data = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memren = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3 = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memwren = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_wbsel = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_regwren = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_pc = 0U;
    } else {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done = 0U;
        if ((0U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
            if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_start) {
                if ((0U == vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done = 1U;
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_busy_o = 1U;
                    __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((0xfU == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter))) {
                __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state = 2U;
            }
        } else if ((2U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_busy_o = 0U;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done = 1U;
            __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        } else {
            __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        }
        if ((1U & ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush)))) {
            if (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                 | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1 = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2 = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct7 = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1data = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2data = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3 = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc = 0U;
            } else {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct7 
                    = (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                       >> 0x19U);
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode 
                    = (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn);
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1data 
                    = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open) 
                        & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1) 
                           == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd)))
                        ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data
                        : vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1]);
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2data 
                    = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open) 
                        & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2) 
                           == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd)))
                        ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data
                        : vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2]);
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3 
                    = (7U & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                             >> 0xcU));
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_wbsel 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc 
                    = vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_pc;
            }
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1sel 
                = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pcsel 
                = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))) 
                   & ((0x6fU == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) 
                      | (0x67U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_immsel 
                = (1U & ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                             | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))) 
                         & (~ ((0x33U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) 
                               | (0x63U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))))));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memren 
                = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))) 
                   & (3U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memwren 
                = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))) 
                   & (0x23U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)));
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_regwren 
                = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren));
        }
        if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_pc = 0U;
        } else if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc_en) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_pc 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc;
        }
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state 
        = __Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__state;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv 
        = ((0x33U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode)) 
           & (1U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct7)));
    __Vtableidx1 = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = Vvector_benchmark_tb__ConstPool__TABLE_h0c78a77f_0
        [__Vtableidx1];
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = Vvector_benchmark_tb__ConstPool__TABLE_h7bcf9e17_0
        [__Vtableidx1];
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv) 
           & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3) 
              >> 2U));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_start 
        = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div));
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_sequent__TOP__3(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelf->__Vdly__vector_benchmark_tb__DOT__hut__DOT__div1__DOT__iter;
    if (vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v0) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0xaU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0xbU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0xcU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0xdU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0xeU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0xfU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x10U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x11U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x12U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x13U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x14U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x15U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x16U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x17U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x18U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x19U] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x1aU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x1bU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x1cU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x1dU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x1eU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[0x1fU] = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0x1100000U;
    }
    if (vlSelf->__Vdlyvset__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x[vlSelf->__Vdlyvdim0__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33] 
            = vlSelf->__Vdlyvval__vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data 
        = ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_imm
                : ((IData)(4U) + vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_pc))
            : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_wbsel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_data
                : vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_alu_res));
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd = 0U;
    } else {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd;
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd)));
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_comb__TOP__0(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_comb__TOP__0\n"); );
    // Init
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__alu_A;
    vector_benchmark_tb__DOT__hut__DOT__alu_A = 0;
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__alu_B;
    vector_benchmark_tb__DOT__hut__DOT__alu_B = 0;
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__alu_res;
    vector_benchmark_tb__DOT__hut__DOT__alu_res = 0;
    CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel;
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel;
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    // Body
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_start 
        = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv)));
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel 
        = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open) 
            & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd) 
               == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1)))
            ? 1U : (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open) 
                     & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd) 
                        == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1)))
                     ? 2U : 0U));
    vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel 
        = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__xm_open) 
            & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_rd) 
               == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2)))
            ? 1U : (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass1__DOT__mw_open) 
                     & ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mw_rd) 
                        == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2)))
                     ? 2U : 0U));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data
                : vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1data));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__wb_data
                : vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs2data));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x1fU));
    vector_benchmark_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rs1sel)
                                                  ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc
                                                  : vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x1fU));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__mux_B 
        = vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data;
    vector_benchmark_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_immsel)
                                                  ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm
                                                  : vlSelf->vector_benchmark_tb__DOT__hut__DOT__mux_B);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelf->vector_benchmark_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_brtaken = 0U;
    if ((0x63U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode))) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_brtaken 
            = ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                    ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                        ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                           >= vector_benchmark_tb__DOT__hut__DOT__alu_B)
                        : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                           < vector_benchmark_tb__DOT__hut__DOT__alu_B))
                    : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                        ? VL_GTES_III(32, vector_benchmark_tb__DOT__hut__DOT__alu_A, vector_benchmark_tb__DOT__hut__DOT__alu_B)
                        : VL_LTS_III(32, vector_benchmark_tb__DOT__hut__DOT__alu_A, vector_benchmark_tb__DOT__hut__DOT__alu_B)))
                : ((1U & (~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3) 
                             >> 1U))) && ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                                           ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                                              != vector_benchmark_tb__DOT__hut__DOT__alu_B)
                                           : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                                              == vector_benchmark_tb__DOT__hut__DOT__alu_B))));
        vector_benchmark_tb__DOT__hut__DOT__alu_res 
            = (vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pc 
               + vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_imm);
    } else {
        vector_benchmark_tb__DOT__hut__DOT__alu_res 
            = ((8U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                ? ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                    ? 0U : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                             ? 0U : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                                      ? ((vector_benchmark_tb__DOT__hut__DOT__alu_A 
                                          < vector_benchmark_tb__DOT__hut__DOT__alu_B)
                                          ? 1U : 0U)
                                      : (VL_LTS_III(32, vector_benchmark_tb__DOT__hut__DOT__alu_A, vector_benchmark_tb__DOT__hut__DOT__alu_B)
                                          ? 1U : 0U))))
                : ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vector_benchmark_tb__DOT__hut__DOT__alu_A, 
                                             (0x1fU 
                                              & vector_benchmark_tb__DOT__hut__DOT__alu_B))
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               >> (0x1fU & vector_benchmark_tb__DOT__hut__DOT__alu_B)))
                        : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               << (0x1fU & vector_benchmark_tb__DOT__hut__DOT__alu_B))
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               ^ vector_benchmark_tb__DOT__hut__DOT__alu_B)))
                    : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               | vector_benchmark_tb__DOT__hut__DOT__alu_B)
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               & vector_benchmark_tb__DOT__hut__DOT__alu_B))
                        : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_alusel))
                            ? (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               - vector_benchmark_tb__DOT__hut__DOT__alu_B)
                            : (vector_benchmark_tb__DOT__hut__DOT__alu_A 
                               + vector_benchmark_tb__DOT__hut__DOT__alu_B)))));
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_res 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv)
            ? ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div)
                ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_funct3))
                    ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_rem
                    : vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_quo)
                : ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                    ? 0U : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                             ? (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                        >> 0x20U)) : 
                            ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                              ? (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                         >> 0x20U))
                              : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__multiplication1__DOT__product_q)))))
            : vector_benchmark_tb__DOT__hut__DOT__alu_res);
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_sequent__TOP__4(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_sequent__TOP__4\n"); );
    // Body
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd = 0U;
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn = 0x13U;
    } else {
        if ((1U & ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush)))) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd 
                = (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) 
                    | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble))
                    ? 0U : (((0x23U != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) 
                             & (0x63U != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)))
                             ? (0x1fU & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                         >> 7U)) : 0U));
        }
        if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn = 0x13U;
        } else if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc_en) {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn;
        }
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
    if ((0x40U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
        if ((0x20U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
            if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                                = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                >> 0x1fU))) 
                                    << 0x15U) | ((0x100000U 
                                                  & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0xbU)) 
                                                 | ((0xff000U 
                                                     & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn) 
                                                    | ((0x800U 
                                                        & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                           >> 9U)) 
                                                       | (0x7feU 
                                                          & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                             >> 0x14U))))));
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        }
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
            } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                            >> 0x14U));
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
            } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x1fU))) 
                            << 0xdU) | ((0x1000U & 
                                         (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                          >> 0x13U)) 
                                        | ((0x800U 
                                            & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                               << 4U)) 
                                           | ((0x7e0U 
                                               & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x14U)) 
                                              | (0x1eU 
                                                 & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                    >> 7U))))));
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
            } else {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            }
            if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 1U;
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    }
                } else {
                    if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 0U;
                            }
                        }
                    }
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    }
                }
            }
        } else {
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
        }
    } else {
        if ((0x20U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
            if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                                = (0xfffff000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn);
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 3U;
                        } else {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        }
                        if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        }
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x19U))) {
                                if ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                                }
                            } else {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x2000U 
                                            & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x19U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x2000U 
                                            & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x1000U 
                                                & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x19U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        }
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                }
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x19U))) {
                                if ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | ((0xfe0U 
                                             & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U))));
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                    if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
            if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                            = (0xfffff000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn);
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
            } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x14U));
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel 
                        = ((0x4000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                            ? ((0x2000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                ? ((0x1000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x1000U 
                                                   & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x19U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x2000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                ? ((0x1000U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x1000U 
                                                   & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)));
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
            } else {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            }
            if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
        } else {
            if ((8U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                                        >> 0x14U));
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
                }
            } else {
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__igen_imm = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_alusel = 0xfU;
            }
            if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x10U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) {
                                vlSelf->vector_benchmark_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1 
        = ((((0x6fU != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) 
             & (0x37U != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) 
            & (0x17U != (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)))
            ? (0x1fU & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                        >> 0xfU)) : 0U);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2 
        = ((((0x23U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)) 
             | (0x63U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn))) 
            | (0x33U == (0x7fU & vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn)))
            ? (0x1fU & (vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_insn 
                        >> 0x14U)) : 0U);
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs1) 
                  == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd)) 
                 | ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__d_rs2) 
                    == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_rd)))));
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_comb__TOP__1(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold 
        = ((~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_div)
                ? (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__div_done)
                : (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__mul_done))) 
           & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_is_muldiv));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_opcode)) 
              & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_brtaken)));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_bubble 
        = ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold)) 
           & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__load_hazard));
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc_en 
        = (1U & (~ ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__load_hazard) 
                    | (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__dx_hold))));
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_sequent__TOP__5(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_sequent__TOP__5\n"); );
    // Init
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    // Body
    vlSelf->vector_benchmark_tb__DOT__rst = vlSelf->__Vdly__vector_benchmark_tb__DOT__rst;
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn = 0U;
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc = 0U;
        vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    } else {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__fetch1__DOT__pc;
        if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memren) {
            vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res 
                             - (IData)(0x1000000U)) 
                            >> 2U))];
        }
    }
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn = 0U;
    } else if (VL_LIKELY(((0x1000000U <= vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc) 
                          & (0x1001000U > ((IData)(3U) 
                                           + vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc))))) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn 
            = vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffU & ((vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc 
                         - (IData)(0x1000000U)) >> 2U))];
    } else {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
        VL_WRITEF("IMEMORY: 00B read @0x%08x (mapped 0x%08x)\n",
                  32,vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc,
                  32,VL_SHIFTR_III(32,32,32, (vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc 
                                              - (IData)(0x1000000U)), 2U));
    }
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelf->vector_benchmark_tb__DOT__rst) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o = 0U;
    } else if (vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_memren) {
        vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                            VL_SHIFTL_III(32,32,32, 
                                          (3U & vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_alu_res), 3U));
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__m_data_o 
            = ((4U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                ? ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                    ? vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                        ? (0xffffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                        : (0xffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                : ((2U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                    ? vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((1U & (IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__xm_funct3))
                        ? (((- (IData)((1U & (vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 0xfU)))) 
                            << 0x10U) | (0xffffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                        : (((- (IData)((1U & (vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 7U)))) 
                            << 8U) | (0xffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_comb__TOP__2(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_comb__TOP__2\n"); );
    // Body
    vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_pc 
        = ((IData)(vlSelf->vector_benchmark_tb__DOT__hut__DOT__flush)
            ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__e_res
            : vlSelf->vector_benchmark_tb__DOT__hut__DOT__pc);
}

void Vvector_benchmark_tb___024root___nba_sequent__TOP__2(Vvector_benchmark_tb___024root* vlSelf);

void Vvector_benchmark_tb___024root___eval_nba(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((5ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((5ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((5ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vvector_benchmark_tb___024root___nba_comb__TOP__2(vlSelf);
    }
}

void Vvector_benchmark_tb___024root___timing_resume(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_ha7906dec__0.resume("@(posedge vector_benchmark_tb.clk)");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vvector_benchmark_tb___024root___timing_commit(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___timing_commit\n"); );
    // Body
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_ha7906dec__0.commit("@(posedge vector_benchmark_tb.clk)");
    }
}

void Vvector_benchmark_tb___024root___eval_triggers__act(Vvector_benchmark_tb___024root* vlSelf);

bool Vvector_benchmark_tb___024root___eval_phase__act(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vvector_benchmark_tb___024root___eval_triggers__act(vlSelf);
    Vvector_benchmark_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vvector_benchmark_tb___024root___timing_resume(vlSelf);
        Vvector_benchmark_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vvector_benchmark_tb___024root___eval_phase__nba(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vvector_benchmark_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__nba(Vvector_benchmark_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__act(Vvector_benchmark_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_benchmark_tb___024root___eval(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vvector_benchmark_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("vector_benchmark_tb.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vvector_benchmark_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("vector_benchmark_tb.sv", 4, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vvector_benchmark_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vvector_benchmark_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vvector_benchmark_tb___024root___eval_debug_assertions(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
