// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix6_tb.h for the primary calling header

#include "Vmatrix6_tb__pch.h"

VlCoroutine Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__0(Vmatrix6_tb___024root* vlSelf);
VlCoroutine Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__1(Vmatrix6_tb___024root* vlSelf);

void Vmatrix6_tb___024root___eval_initial(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_initial\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0;
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
        __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                   vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path);
        if (VL_LIKELY((__Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0))) {
            VL_READMEM_N(true, 32, 1000, 0, vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path
                         ,  &(vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory)
                         , 0, ~0ULL);
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %m: MEM_PATH not provided\n",3, 'M',vlSymsp->name(),"matrix6_tb.hut.memory1.ram.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../../code/main_memory.sv", 63, "", false);
        }
        __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000100U, __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[(0x000000ffU 
                                                                                & __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
                = (VL_GTS_III(32, 0x000003e8U, __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                    ? ((0x03e7U >= (0x000003ffU & __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory
                       [(0x000003ffU & __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                        : 0U) : 0U);
            __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vinline_0__eval_initial__TOP_matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        VL_WRITEF_NX("MEMORY: Loaded program\n",0);
    }
    Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vmatrix6_tb___024root____VbeforeTrig_h6e2f70f0__0(Vmatrix6_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__0(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ matrix6_tb__DOT____VlemExpr_0;
    IData/*31:0*/ matrix6_tb__DOT__unnamedblk1__DOT__pc;
    matrix6_tb__DOT__unnamedblk1__DOT__pc = 0;
    IData/*31:0*/ matrix6_tb__DOT__unnamedblk2__DOT__i;
    matrix6_tb__DOT__unnamedblk2__DOT__i = 0;
    // Body
    matrix6_tb__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INN(64, "IMAGE=%s"s, 
                                                         vlSelfRef.matrix6_tb__DOT__filename);
    if ((! matrix6_tb__DOT____VlemExpr_0)) {
        vlSelfRef.matrix6_tb__DOT____VlemExpr_1 = VL_VALUEPLUSARGS_INN(64, "FILE=%s"s, 
                                                                       vlSelfRef.matrix6_tb__DOT__filename);
        if (VL_UNLIKELY(((! vlSelfRef.matrix6_tb__DOT____VlemExpr_1)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: matrix6_tb.sv:30: Assertion failed in %m: Missing program image\n",3, 'M',vlSymsp->name(),"matrix6_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../multiplication_tb/matrix6_tb.sv", 30, "", false);
        }
    }
    VL_READMEM_N(true, 32, 256, 0, vlSelfRef.matrix6_tb__DOT__filename
                 ,  &(vlSelfRef.matrix6_tb__DOT__image)
                 , 0, ~0ULL);
    vlSelfRef.matrix6_tb__DOT__n = vlSelfRef.matrix6_tb__DOT__image[127U];
    if (VL_UNLIKELY((((2U != vlSelfRef.matrix6_tb__DOT__n) 
                      & (6U != vlSelfRef.matrix6_tb__DOT__n))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: matrix6_tb.sv:33: Assertion failed in %m: Invalid matrix dimension %0d\n",4, 'M',vlSymsp->name(),"matrix6_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.matrix6_tb__DOT__n);
        VL_STOP_MT("../multiplication_tb/matrix6_tb.sv", 33, "", false);
    }
    matrix6_tb__DOT__unnamedblk1__DOT__pc = 0U;
    while (VL_GTS_III(32, 0x0000007fU, matrix6_tb__DOT__unnamedblk1__DOT__pc)) {
        if ((0x02000033U == (0xfe00707fU & vlSelfRef.matrix6_tb__DOT__image
                             [(0x000000ffU & matrix6_tb__DOT__unnamedblk1__DOT__pc)]))) {
            vlSelfRef.matrix6_tb__DOT__expected_multiplies 
                = VL_MULS_III(32, VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__n, vlSelfRef.matrix6_tb__DOT__n), vlSelfRef.matrix6_tb__DOT__n);
        }
        matrix6_tb__DOT__unnamedblk1__DOT__pc = ((IData)(1U) 
                                                 + matrix6_tb__DOT__unnamedblk1__DOT__pc);
    }
    matrix6_tb__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_LTS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n)) {
        vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
        while (VL_LTS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j, vlSelfRef.matrix6_tb__DOT__n)) {
            if (VL_LIKELY(((0x23U >= (0x0000003fU & 
                                      (VL_MULS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                       + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)))))) {
                vlSelfRef.matrix6_tb__DOT__expected[(0x0000003fU 
                                                     & (VL_MULS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                                        + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j))] = 0U;
            }
            vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 0U;
            while (VL_LTS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k, vlSelfRef.matrix6_tb__DOT__n)) {
                if (VL_LIKELY(((0x23U >= (0x0000003fU 
                                          & (VL_MULS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                             + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)))))) {
                    vlSelfRef.matrix6_tb__DOT__expected[(0x0000003fU 
                                                         & (VL_MULS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                                            + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j))] 
                        = (((0x23U >= (0x0000003fU 
                                       & (VL_MULS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                          + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)))
                             ? vlSelfRef.matrix6_tb__DOT__expected
                            [(0x0000003fU & (VL_MULS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                             + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j))]
                             : 0U) + (vlSelfRef.matrix6_tb__DOT__image
                                      [(0x000000ffU 
                                        & ((IData)(0x80U) 
                                           + (VL_MULS_III(32, matrix6_tb__DOT__unnamedblk2__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                              + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k)))] 
                                      * vlSelfRef.matrix6_tb__DOT__image
                                      [(0x000000ffU 
                                        & ((IData)(0xa4U) 
                                           + (VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k, vlSelfRef.matrix6_tb__DOT__n) 
                                              + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)))]));
                }
                vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k 
                    = ((IData)(1U) + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k);
            }
            vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
                = ((IData)(1U) + vlSelfRef.matrix6_tb__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
        }
        matrix6_tb__DOT__unnamedblk2__DOT__i = ((IData)(1U) 
                                                + matrix6_tb__DOT__unnamedblk2__DOT__i);
    }
    Vmatrix6_tb___024root____VbeforeTrig_h6e2f70f0__0(vlSelf, 
                                                      "@(negedge matrix6_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h6e2f70f0__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge matrix6_tb.clk)", 
                                                         "../multiplication_tb/matrix6_tb.sv", 
                                                         46);
    VL_READMEM_N(true, 32, 256, 0, vlSelfRef.matrix6_tb__DOT__filename
                 ,  &(vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory)
                 , 0, ~0ULL);
    Vmatrix6_tb___024root____VbeforeTrig_h6e2f70f0__0(vlSelf, 
                                                      "@(negedge matrix6_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h6e2f70f0__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge matrix6_tb.clk)", 
                                                         "../multiplication_tb/matrix6_tb.sv", 
                                                         48);
    vlSelfRef.matrix6_tb__DOT__reset = 0U;
    co_return;
}

VlCoroutine Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__1(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "../multiplication_tb/matrix6_tb.sv", 
                                             12);
        vlSelfRef.matrix6_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__clk)));
    }
    co_return;
}

bool Vmatrix6_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___trigger_anySet__act\n"); );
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

void Vmatrix6_tb___024root___nba_sequent__TOP__0(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___nba_sequent__TOP__0\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg = 0;
    QData/*63:0*/ __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0;
    IData/*31:0*/ __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0;
    CData/*5:0*/ __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0;
    CData/*0:0*/ __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = 0;
    CData/*0:0*/ __Vdly__matrix6_tb__DOT__hut__DOT__mul_busy_o;
    __Vdly__matrix6_tb__DOT__hut__DOT__mul_busy_o = 0;
    CData/*7:0*/ __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*7:0*/ __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    vlSelfRef.__Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__iter;
    __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
        = vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__matrix6_tb__DOT__hut__DOT__mul_busy_o = vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_busy_o;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0U;
    if ((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__div_start) {
            if ((0U != vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.__Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__iter = 0U;
            }
        }
    } else if ((1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
        vlSelfRef.__Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__iter 
            = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__iter)));
    }
    if (vlSelfRef.matrix6_tb__DOT__reset) {
        vlSelfRef.__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 1U;
    } else if (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_regwren) 
                & (0U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)))) {
        vlSelfRef.__VdlyVal__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data;
        vlSelfRef.__VdlyDim0__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd;
        vlSelfRef.__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 1U;
    }
    if (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset)))) {
        vlSelfRef.matrix6_tb__DOT__cycles = ((IData)(1U) 
                                             + vlSelfRef.matrix6_tb__DOT__cycles);
        if (vlSelfRef.matrix6_tb__DOT__valid_w) {
            vlSelfRef.matrix6_tb__DOT__retired = ((IData)(1U) 
                                                  + vlSelfRef.matrix6_tb__DOT__retired);
        }
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__stall) {
            vlSelfRef.matrix6_tb__DOT__stalls = ((IData)(1U) 
                                                 + vlSelfRef.matrix6_tb__DOT__stalls);
        }
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) {
            vlSelfRef.matrix6_tb__DOT__flushes = ((IData)(1U) 
                                                  + vlSelfRef.matrix6_tb__DOT__flushes);
        }
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_start) {
            vlSelfRef.matrix6_tb__DOT__starts = ((IData)(1U) 
                                                 + vlSelfRef.matrix6_tb__DOT__starts);
        }
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done) {
            vlSelfRef.matrix6_tb__DOT__completions 
                = ((IData)(1U) + vlSelfRef.matrix6_tb__DOT__completions);
        }
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memwren) {
            if (VL_UNLIKELY(((((VL_GTES_III(32, vlSelfRef.matrix6_tb__DOT__stores, 
                                            VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__n, vlSelfRef.matrix6_tb__DOT__n)) 
                                | (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                   != ((IData)(0x01000000U) 
                                       + (((IData)(0x000000c8U) 
                                           + vlSelfRef.matrix6_tb__DOT__stores) 
                                          << 2U)))) 
                               | (2U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))) 
                              | (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                                 != ((0x23U >= (0x0000003fU 
                                                & vlSelfRef.matrix6_tb__DOT__stores))
                                      ? vlSelfRef.matrix6_tb__DOT__expected
                                     [(0x0000003fU 
                                       & vlSelfRef.matrix6_tb__DOT__stores)]
                                      : 0U)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix6_tb.sv:68: Assertion failed in %m: Bad store #%0d: address=%08h data=%08h\n",6, 'M',vlSymsp->name(),"matrix6_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix6_tb__DOT__stores
                             , '#',32,vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res
                             , '#',32,vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data);
                VL_STOP_MT("../multiplication_tb/matrix6_tb.sv", 68, "", false);
            }
            vlSelfRef.matrix6_tb__DOT__stores = ((IData)(1U) 
                                                 + vlSelfRef.matrix6_tb__DOT__stores);
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_regwren) 
                          & (0x1fU == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)))))) {
            if (VL_UNLIKELY(((1U & ((((((~ (IData)(vlSelfRef.matrix6_tb__DOT__valid_w)) 
                                        | (1U != vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data)) 
                                       | (vlSelfRef.matrix6_tb__DOT__stores 
                                          != VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__n, vlSelfRef.matrix6_tb__DOT__n))) 
                                      | (0U == vlSelfRef.matrix6_tb__DOT__retired)) 
                                     | (vlSelfRef.matrix6_tb__DOT__starts 
                                        != vlSelfRef.matrix6_tb__DOT__expected_multiplies)) 
                                    | (vlSelfRef.matrix6_tb__DOT__completions 
                                       != vlSelfRef.matrix6_tb__DOT__expected_multiplies)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix6_tb.sv:76: Assertion failed in %m: Bad completion: stores=%0d starts=%0d done=%0d\n",6, 'M',vlSymsp->name(),"matrix6_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix6_tb__DOT__stores
                             , '~',32,vlSelfRef.matrix6_tb__DOT__starts
                             , '~',32,vlSelfRef.matrix6_tb__DOT__completions);
                VL_STOP_MT("../multiplication_tb/matrix6_tb.sv", 76, "", false);
            }
            vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i, vlSelfRef.matrix6_tb__DOT__n)) {
                VL_WRITEF_NX("C[%0d]",1, '~',32,vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i);
                vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j = 0U;
                while (VL_LTS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j, vlSelfRef.matrix6_tb__DOT__n)) {
                    if (VL_UNLIKELY(((vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                      [(0x000000ffU 
                                        & ((IData)(0xc8U) 
                                           + (VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                              + vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j)))] 
                                      != ((0x23U >= 
                                           (0x0000003fU 
                                            & (VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                               + vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j)))
                                           ? vlSelfRef.matrix6_tb__DOT__expected
                                          [(0x0000003fU 
                                            & (VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                               + vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j))]
                                           : 0U))))) {
                        VL_WRITEF_NX("[%0t] %%Fatal: matrix6_tb.sv:81: Assertion failed in %m: Wrong RAM value at C[%0d,%0d]\n",5, 'M',vlSymsp->name(),"matrix6_tb.unnamedblk5.unnamedblk6", 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , '~',32,vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i
                                     , '~',32,vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j);
                        VL_STOP_MT("../multiplication_tb/matrix6_tb.sv", 81, "", false);
                    }
                    VL_WRITEF_NX(" %0d",1, '~',32,(
                                                   (0x23U 
                                                    >= 
                                                    (0x0000003fU 
                                                     & (VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                                        + vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j)))
                                                    ? vlSelfRef.matrix6_tb__DOT__expected
                                                   [
                                                   (0x0000003fU 
                                                    & (VL_MULS_III(32, vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i, vlSelfRef.matrix6_tb__DOT__n) 
                                                       + vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j))]
                                                    : 0U));
                    vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j 
                        = ((IData)(1U) + vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__unnamedblk6__DOT__j);
                }
                VL_WRITEF_NX("\n",0);
                vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i 
                    = ((IData)(1U) + vlSelfRef.matrix6_tb__DOT__unnamedblk5__DOT__i);
            }
            VL_WRITEF_NX("Cycles=%0d Instructions=%0d Stalls=%0d Flush cycles=%0d\nMUL starts/done=%0d/%0d  CPI=%.2f\nTEST PASSED: %s\n",8
                         , '~',32,vlSelfRef.matrix6_tb__DOT__cycles
                         , '~',32,vlSelfRef.matrix6_tb__DOT__retired
                         , '~',32,vlSelfRef.matrix6_tb__DOT__stalls
                         , '~',32,vlSelfRef.matrix6_tb__DOT__flushes
                         , '~',32,vlSelfRef.matrix6_tb__DOT__starts
                         , '~',32,vlSelfRef.matrix6_tb__DOT__completions
                         , 'D',(VL_ISTOR_D_I(32, vlSelfRef.matrix6_tb__DOT__cycles) 
                                / VL_ISTOR_D_I(32, vlSelfRef.matrix6_tb__DOT__retired))
                         , 'S',&(vlSelfRef.matrix6_tb__DOT__filename));
            VL_FINISH_MT("../multiplication_tb/matrix6_tb.sv", 90, "");
        }
        if (VL_UNLIKELY((VL_LTES_III(32, 0x00030d40U, vlSelfRef.matrix6_tb__DOT__cycles)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: matrix6_tb.sv:92: Assertion failed in %m: Timeout after %0d output stores\n",4, 'M',vlSymsp->name(),"matrix6_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.matrix6_tb__DOT__stores);
            VL_STOP_MT("../multiplication_tb/matrix6_tb.sv", 92, "", false);
        }
        vlSelfRef.matrix6_tb__DOT__valid_w = vlSelfRef.matrix6_tb__DOT__valid_m;
        vlSelfRef.matrix6_tb__DOT__valid_m = ((0U != vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc) 
                                              & (~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)));
    }
    if ((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__div_start) {
            if ((0U != vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__div3_reg 
                    = (0x00000003ffffffffULL & ((QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                                + ((QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                                   << 1U)));
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_reg 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_mag;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__quo_neg 
                    = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvd_neg) 
                       ^ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvs_neg));
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__rem_neg 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvd_neg;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__part_rem = 0U;
            }
            if ((0U == vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div_quo = 0xffffffffU;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div_rem 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data;
            } else {
                __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvd_neg)
                        ? (- vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data)
                        : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data);
            }
        }
    } else {
        if ((1U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div_rem 
                    = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__rem_neg)
                        ? (- vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__part_rem)
                        : vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__part_rem);
            }
        }
        if ((1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
            __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                = ((vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    << 2U) | ((2U & ((~ (IData)((vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s2 
                                                 >> 0x00000022U))) 
                                     << 1U)) | (1U 
                                                & (~ 
                                                   ((IData)(
                                                            (vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s3 
                                                             >> 0x00000022U)) 
                                                    & ((~ (IData)(
                                                                  (vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s2 
                                                                   >> 0x00000022U))) 
                                                       | (IData)(
                                                                 (vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s1 
                                                                  >> 0x00000022U))))))));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__part_rem 
                = ((1U & (IData)((vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s3 
                                  >> 0x00000022U)))
                    ? ((1U & (IData)((vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s2 
                                      >> 0x00000022U)))
                        ? ((1U & (IData)((vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s1 
                                          >> 0x00000022U)))
                            ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)
                            : (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s1))
                        : (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s2))
                    : (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s3));
        } else if ((2U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__div_quo 
                = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__quo_neg)
                    ? (- vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg)
                    : vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg);
        }
    }
    if (vlSelfRef.matrix6_tb__DOT__reset) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_data = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_alu_res = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_imm = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_pc = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3 = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
        __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0ULL;
        __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0U;
        __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0U;
        __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q = 0ULL;
        __Vdly__matrix6_tb__DOT__hut__DOT__mul_busy_o = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_imm = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_pc = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__stall)))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush)
                    ? vlSelfRef.matrix6_tb__DOT__hut__DOT__f_pc
                    : ((IData)(4U) + vlSelfRef.matrix6_tb__DOT__hut__DOT__f_pc));
        }
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_data 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_alu_res 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_imm 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_imm;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_pc 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_pc;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done = 0U;
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_busy_o) {
            if ((1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q))) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                    = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q)
                        ? (1ULL + (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator))
                        : vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator);
                __Vdly__matrix6_tb__DOT__hut__DOT__mul_busy_o = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done = 1U;
            } else {
                __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                    = (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                       << 1U);
                __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                    = (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                       >> 1U);
                __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
                    = (0x0000003fU & ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q) 
                                      - (IData)(1U)));
                vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator;
            }
        } else if (vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_start) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q 
                = vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3;
            vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
            __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                = (QData)((IData)((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                                    & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data 
                                       >> 0x0000001fU))
                                    ? ((IData)(1U) 
                                       + (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data))
                                    : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data)));
            __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                = (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                    & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data 
                       >> 0x0000001fU)) ? ((IData)(1U) 
                                           + (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data))
                    : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data);
            __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0x20U;
            __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
                = (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                    & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data 
                       >> 0x1fU)) ^ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                                     & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data 
                                        >> 0x1fU)));
            __Vdly__matrix6_tb__DOT__hut__DOT__mul_busy_o = 1U;
        }
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__e_res;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_wbsel;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_imm 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_pc 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc;
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memren 
        = ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memren)));
    if (__VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memwren)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset))) 
           && (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_regwren));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
        = __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = __Vdly__matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_busy_o 
        = __Vdly__matrix6_tb__DOT__hut__DOT__mul_busy_o;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
              & (- (QData)((IData)((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_regwren)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (((QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
                                                 << 2U) 
                                                | (QData)((IData)(
                                                                  (vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                                   >> 0x0000001eU))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data))));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rs2data;
            vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res)));
        }
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_wbsel)))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - (QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - ((QData)((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__div3_reg));
}

void Vmatrix6_tb___024root___nba_sequent__TOP__1(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___nba_sequent__TOP__1\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ __VcaseTableOut0;
    __VcaseTableOut0 = 0;
    CData/*1:0*/ __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state;
    __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state = 0;
    // Body
    __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state 
        = vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state;
    if (vlSelfRef.matrix6_tb__DOT__reset) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel = 0U;
        __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__div_busy_o = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1sel = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_immsel = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1 = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2 = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pcsel = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct7 = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1data = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2data = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memren = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memwren = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3 = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_wbsel = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_regwren = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__d_pc = 0U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush)))) {
            if (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                 | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1 = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2 = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct7 = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1data = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2data = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3 = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc = 0U;
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs1;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs2;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct7 
                    = (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                       >> 0x00000019U);
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode 
                    = (0x0000007fU & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn);
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1data 
                    = ((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs1)) 
                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                        ? vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data
                        : vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs1]);
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2data 
                    = ((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs2)) 
                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                        ? vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data
                        : vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs2]);
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3 
                    = (7U & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                             >> 0x0000000cU));
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_wbsel 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__d_pc;
            }
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1sel 
                = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_immsel 
                = (1U & ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                             | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))) 
                         & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pcsel 
                = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))) 
                   & ((0x6fU == (0x0000007fU & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                      | (0x67U == (0x0000007fU & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memren 
                = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))) 
                   & (3U == (0x0000007fU & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memwren 
                = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))) 
                   & (0x23U == (0x0000007fU & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_regwren 
                = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren));
        }
        vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done = 0U;
        if ((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
            if (vlSelfRef.matrix6_tb__DOT__hut__DOT__div_start) {
                if ((0U == vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done = 1U;
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__div_busy_o = 1U;
                    __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((0x0fU == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__iter))) {
                __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state = 2U;
            }
        } else {
            if ((2U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state))) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div_busy_o = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done = 1U;
            }
            __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        }
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_pc = 0U;
        } else if ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__stall)))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_pc 
                = vlSelfRef.matrix6_tb__DOT__hut__DOT__pc;
        }
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__state 
        = __Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__state;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m = 
        ((0x33U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode)) 
         & (1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct7)));
    __VcaseTableOut0 = (3U & (0x002aU >> ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
                                          << 1U)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = (1U & (IData)(__VcaseTableOut0));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = (1U & ((IData)(__VcaseTableOut0) >> 1U));
    if (((0U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)) 
         | (1U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)))) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = 1U;
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div 
        = (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
            >> 2U) & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div_start 
        = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div));
}

void Vmatrix6_tb___024root___nba_sequent__TOP__2(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___nba_sequent__TOP__2\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelfRef.__Vdly__matrix6_tb__DOT__hut__DOT__div1__DOT__iter;
    if (vlSelfRef.__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[10U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[11U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[12U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[13U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[14U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[15U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[16U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[17U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[18U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[19U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[20U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[21U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[22U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[23U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[24U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[25U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[26U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[27U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[28U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[29U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[30U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[31U] = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
    }
    if (vlSelfRef.__VdlySet__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__register_file1__DOT__x[vlSelfRef.__VdlyDim0__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33] 
            = vlSelfRef.__VdlyVal__matrix6_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_data
              : vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_alu_res));
    if (vlSelfRef.matrix6_tb__DOT__reset) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd = 0U;
    } else {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd 
            = vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd;
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd)));
}

void Vmatrix6_tb___024root___nba_comb__TOP__1(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___nba_comb__TOP__1\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ matrix6_tb__DOT__hut__DOT__bypass_rs1_sel;
    matrix6_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ matrix6_tb__DOT__hut__DOT__bypass_rs2_sel;
    matrix6_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    // Body
    vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m)));
    matrix6_tb__DOT__hut__DOT__bypass_rs1_sel = ((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1) 
                                                   == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd)) 
                                                  & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                  ? 1U
                                                  : 
                                                 (2U 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1) 
                                                                 == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)) 
                                                                & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    matrix6_tb__DOT__hut__DOT__bypass_rs2_sel = ((((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2) 
                                                   == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_rd)) 
                                                  & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                  ? 1U
                                                  : 
                                                 (2U 
                                                  & (- (IData)(
                                                               (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2) 
                                                                 == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mw_rd)) 
                                                                & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix6_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelfRef.matrix6_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x0000001fU));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rs1sel)
                                                   ? vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc
                                                   : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x0000001fU));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_immsel)
                                                   ? vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm
                                                   : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelfRef.matrix6_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = VL_LTS_III(32, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.matrix6_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m)
                                                   ? 
                                                  ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div)
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                                     ? vlSelfRef.matrix6_tb__DOT__hut__DOT__div_rem
                                                     : vlSelfRef.matrix6_tb__DOT__hut__DOT__div_quo)
                                                    : 
                                                   (((2U 
                                                      & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                      ? (IData)(
                                                                (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                 >> 0x00000020U))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                       ? (IData)(
                                                                 (vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                  >> 0x00000020U))
                                                       : (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q) 
                                                                      >> 2U)))))))
                                                   : 
                                                  ((0x63U 
                                                    == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode))
                                                    ? 
                                                   (vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pc 
                                                    + vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_imm)
                                                    : 
                                                   ((8U 
                                                     & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                     ? 
                                                    ((- (IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel) 
                                                                     >> 1U))))) 
                                                     & (((1U 
                                                          & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                          ? 
                                                         (1U 
                                                          & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))
                                                          : 
                                                         (1U 
                                                          & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))) 
                                                        & (- (IData)(
                                                                     (1U 
                                                                      & (~ 
                                                                         ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel) 
                                                                          >> 2U)))))))
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       VL_SHIFTRS_III(32,32,5, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A, 
                                                                      (0x0000001fU 
                                                                       & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        >> 
                                                        (0x0000001fU 
                                                         & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)))
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        << 
                                                        (0x0000001fU 
                                                         & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        ^ vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        | vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        & vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        - vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                                        : 
                                                       (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                        + vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)))))));
}

void Vmatrix6_tb___024root___nba_sequent__TOP__3(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___nba_sequent__TOP__3\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    // Body
    if (vlSelfRef.matrix6_tb__DOT__reset) {
        vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd = 0U;
        vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn = 0x00000013U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush)))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd 
                = (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) 
                    | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble))
                    ? 0U : (0x0000001fU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                            >> 7U) 
                                           & (- (IData)(
                                                        ((0x23U 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                         & (0x63U 
                                                            != 
                                                            (0x0000007fU 
                                                             & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))))));
        }
        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__flush) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn = 0x00000013U;
        } else if ((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__stall)))) {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                = vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn;
        }
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_11 = (0xfffff000U 
                                       & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_11);
            } else {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                = (((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_11
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix6_tb__DOT__hut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs1 = (0x0000001fU 
                                                  & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                      >> 0x0000000fU) 
                                                     & (- (IData)(
                                                                  ((0x6fU 
                                                                    != 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                                   & ((0x37U 
                                                                       != 
                                                                       (0x0000007fU 
                                                                        & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                                      & (0x17U 
                                                                         != 
                                                                         (0x0000007fU 
                                                                          & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs2 = (0x0000001fU 
                                                  & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn 
                                                      >> 0x00000014U) 
                                                     & (- (IData)(
                                                                  ((0x23U 
                                                                    == 
                                                                    (0x0000007fU 
                                                                     & vlSelfRef.matrix6_tb__DOT__hut__DOT__d_insn)) 
                                                                   | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.matrix6_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__d_rs2)))));
}

void Vmatrix6_tb___024root___eval_nba(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_nba\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix6_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix6_tb___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__0
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
            __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
            __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
            __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                = (vlSelfRef.matrix6_tb__DOT__hut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset))))));
            __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o = 0U;
            if (vlSelfRef.matrix6_tb__DOT__reset) {
                __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o = 0U;
            } else if (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memren) {
                __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
                __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                    = VL_SHIFTR_III(32,32,32, __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                    (0x00000018U & 
                                     (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                      << 3U)));
                vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o 
                    = ((4U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                        ? ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                                ? (0x0000ffffU & __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                : (0x000000ffU & __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                        : ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                                ? (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 0x0fU)))) 
                                    << 0x00000010U) 
                                   | (0x0000ffffU & __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                : (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 7U)))) 
                                    << 8U) | (0x000000ffU 
                                              & __Vinline_0__nba_comb__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
            }
        }
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix6_tb___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix6_tb___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix6_tb___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold 
                = ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_div)
                        ? (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__div_done)
                        : (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__mul_done))) 
                   & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_is_m));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__flush 
                = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_pcsel) 
                   | ((0x63U == (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_opcode)) 
                      & ((4U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                          ? ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                              ? ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                  ? (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                     >= vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))
                              : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                  ? VL_GTES_III(32, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))
                          : ((~ ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3) 
                                 >> 1U)) & ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_funct3))
                                             ? (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                != vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B)
                                             : (vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_A 
                                                == vlSelfRef.matrix6_tb__DOT__hut__DOT__alu_B))))));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_bubble 
                = ((~ (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold)) 
                   & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__load_hazard));
            vlSelfRef.matrix6_tb__DOT__hut__DOT__stall 
                = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__dx_hold) 
                   | (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__load_hazard));
        }
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0U;
            if (vlSelfRef.matrix6_tb__DOT__reset) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0U;
            } else if (VL_LIKELY((((0x01000000U <= vlSelfRef.matrix6_tb__DOT__hut__DOT__pc) 
                                   & (0x01000400U > 
                                      ((IData)(3U) 
                                       + vlSelfRef.matrix6_tb__DOT__hut__DOT__pc)))))) {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn 
                    = vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
            } else {
                vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
                VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                             , '#',32,vlSelfRef.matrix6_tb__DOT__hut__DOT__pc
                             , '#',32,((vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                                        - (IData)(0x01000000U)) 
                                       >> 2U));
            }
        }
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__4
            vlSelfRef.matrix6_tb__DOT__hut__DOT__f_pc 
                = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush)
                    ? vlSelfRef.matrix6_tb__DOT__hut__DOT__e_res
                    : vlSelfRef.matrix6_tb__DOT__hut__DOT__pc);
        }
    }
}

void Vmatrix6_tb___024root___timing_ready(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___timing_ready\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h6e2f70f0__0.ready("@(negedge matrix6_tb.clk)");
    }
}

void Vmatrix6_tb___024root___timing_resume(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___timing_resume\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h6e2f70f0__0.moveToResumeQueue(
                                                          "@(negedge matrix6_tb.clk)");
    vlSelfRef.__VtrigSched_h6e2f70f0__0.resume("@(negedge matrix6_tb.clk)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vmatrix6_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vmatrix6_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vmatrix6_tb___024root___eval_phase__act(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_phase__act\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.matrix6_tb__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.matrix6_tb__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__reset__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.matrix6_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__clk__0 
            = vlSelfRef.matrix6_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__reset__0 
            = vlSelfRef.matrix6_tb__DOT__reset;
    }
    Vmatrix6_tb___024root___timing_ready(vlSelf);
    Vmatrix6_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmatrix6_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vmatrix6_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vmatrix6_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vmatrix6_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_act
            if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    IData/*31:0*/ __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
                    IData/*31:0*/ __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                        = (vlSelfRef.matrix6_tb__DOT__hut__DOT__fetch1__DOT__pc 
                           & (- (IData)((1U & (~ (IData)(vlSelfRef.matrix6_tb__DOT__reset))))));
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__f_pc 
                        = ((IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__flush)
                            ? vlSelfRef.matrix6_tb__DOT__hut__DOT__e_res
                            : vlSelfRef.matrix6_tb__DOT__hut__DOT__pc);
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
                    vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o = 0U;
                    if (vlSelfRef.matrix6_tb__DOT__reset) {
                        __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0U;
                        vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o = 0U;
                    } else {
                        if (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_memren) {
                            __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                                = vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                            __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                = VL_SHIFTR_III(32,32,32, __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                                (0x00000018U 
                                                 & (vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_alu_res 
                                                    << 3U)));
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__m_data_o 
                                = ((4U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                                    ? ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                                        ? __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                                            ? (0x0000ffffU 
                                               & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                            : (0x000000ffU 
                                               & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                                    : ((2U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                                        ? __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.matrix6_tb__DOT__hut__DOT__xm_funct3))
                                            ? (((- (IData)(
                                                           (1U 
                                                            & (__Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 0x0fU)))) 
                                                << 0x00000010U) 
                                               | (0x0000ffffU 
                                                  & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                            : (((- (IData)(
                                                           (1U 
                                                            & (__Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 7U)))) 
                                                << 8U) 
                                               | (0x000000ffU 
                                                  & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix6_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
                        }
                        if (VL_LIKELY((((0x01000000U 
                                         <= vlSelfRef.matrix6_tb__DOT__hut__DOT__pc) 
                                        & (0x01000400U 
                                           > ((IData)(3U) 
                                              + vlSelfRef.matrix6_tb__DOT__hut__DOT__pc)))))) {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn 
                                = vlSelfRef.matrix6_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x000000ffU & ((vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                        } else {
                            vlSelfRef.matrix6_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
                            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                                         , '#',32,vlSelfRef.matrix6_tb__DOT__hut__DOT__pc
                                         , '#',32,(
                                                   (vlSelfRef.matrix6_tb__DOT__hut__DOT__pc 
                                                    - (IData)(0x01000000U)) 
                                                   >> 2U));
                        }
                    }
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vmatrix6_tb___024root___eval_phase__inact(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_phase__inact\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("../multiplication_tb/matrix6_tb.sv", 9, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vmatrix6_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vmatrix6_tb___024root___eval_phase__nba(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_phase__nba\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmatrix6_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vmatrix6_tb___024root___eval_nba(vlSelf);
        Vmatrix6_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vmatrix6_tb___024root___eval(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vmatrix6_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../multiplication_tb/matrix6_tb.sv", 9, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("../multiplication_tb/matrix6_tb.sv", 9, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vmatrix6_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("../multiplication_tb/matrix6_tb.sv", 9, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vmatrix6_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vmatrix6_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vmatrix6_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vmatrix6_tb___024root____VbeforeTrig_h6e2f70f0__0(Vmatrix6_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root____VbeforeTrig_h6e2f70f0__0\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((~ (IData)(vlSelfRef.matrix6_tb__DOT__clk)) 
                                   & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__clk__0)) 
                                  << 2U)));
    vlSelfRef.__Vtrigprevexpr___TOP__matrix6_tb__DOT__clk__0 
        = vlSelfRef.matrix6_tb__DOT__clk;
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h6e2f70f0__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h6e2f70f0__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vmatrix6_tb___024root___eval_debug_assertions(Vmatrix6_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix6_tb___024root___eval_debug_assertions\n"); );
    Vmatrix6_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
