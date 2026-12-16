// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix12_tb.h for the primary calling header

#include "Vmatrix12_tb__pch.h"

VlCoroutine Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__0(Vmatrix12_tb___024root* vlSelf);
VlCoroutine Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__1(Vmatrix12_tb___024root* vlSelf);

void Vmatrix12_tb___024root___eval_initial(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_initial\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0;
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
        __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                   vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path);
        if (VL_LIKELY((__Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0))) {
            VL_READMEM_N(true, 32, 1000, 0, vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path
                         ,  &(vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory)
                         , 0, ~0ULL);
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %m: MEM_PATH not provided\n",3, 'M',vlSymsp->name(),"matrix12_tb.hut.memory1.ram.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../../code/main_memory.sv", 63, "", false);
        }
        __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000400U, __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[(0x000003ffU 
                                                                                & __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
                = (VL_GTS_III(32, 0x000003e8U, __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                    ? ((0x03e7U >= (0x000003ffU & __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory
                       [(0x000003ffU & __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                        : 0U) : 0U);
            __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vinline_0__eval_initial__TOP_matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        VL_WRITEF_NX("MEMORY: Loaded program\n",0);
    }
    Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vmatrix12_tb___024root____VbeforeTrig_h996ea2b7__0(Vmatrix12_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__0(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ matrix12_tb__DOT____VlemExpr_0;
    IData/*31:0*/ matrix12_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    matrix12_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_matrix12_tb__DOT__show_matrix__0__offset;
    __Vtask_matrix12_tb__DOT__show_matrix__0__offset = 0;
    IData/*31:0*/ __Vtask_matrix12_tb__DOT__show_matrix__1__offset;
    __Vtask_matrix12_tb__DOT__show_matrix__1__offset = 0;
    // Body
    matrix12_tb__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                                          vlSelfRef.matrix12_tb__DOT__filename);
    if (VL_UNLIKELY(((! matrix12_tb__DOT____VlemExpr_0)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:34: Assertion failed in %m: Missing +MEM_PATH=matrix12_m.x\n",3, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 34, "", false);
    }
    VL_READMEM_N(true, 32, 1024, 0, vlSelfRef.matrix12_tb__DOT__filename
                 ,  &(vlSelfRef.matrix12_tb__DOT__image)
                 , 0, ~0ULL);
    if (VL_UNLIKELY(((0x0000000cU != vlSelfRef.matrix12_tb__DOT__image[127U])))) {
        VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:36: Assertion failed in %m: Expected N=12\n",3, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 36, "", false);
    }
    matrix12_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, matrix12_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vmatrix12_tb___024root____VbeforeTrig_h996ea2b7__0(vlSelf, 
                                                           "@(negedge matrix12_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h996ea2b7__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge matrix12_tb.clk)", 
                                                             "../multiplication_tb/matrix12_tb.sv", 
                                                             37);
        matrix12_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (matrix12_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    __Vtask_matrix12_tb__DOT__show_matrix__0__offset = 0x00000080U;
    vlSelfRef.__Vtask_matrix12_tb__DOT__show_matrix__0__name = "A"s;
    VL_WRITEF_NX("\n%s       0    1    2    3    4    5    6    7    8    9   10   11\n 0 |",1
                 , 'S',&(vlSelfRef.__Vtask_matrix12_tb__DOT__show_matrix__0__name));
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[416U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[417U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[418U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[419U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[420U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[421U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[422U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[423U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[424U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[425U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[426U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[427U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & __Vtask_matrix12_tb__DOT__show_matrix__0__offset)]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(1U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(2U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(3U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(4U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(5U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(6U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(7U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(8U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(9U) + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 1 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[428U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[429U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[430U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[431U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[432U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[433U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[434U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[435U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[436U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[437U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[438U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[439U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0010U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0011U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0012U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0013U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0014U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0015U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0016U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0017U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 2 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[440U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[441U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[442U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[443U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[444U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[445U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[446U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[447U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[448U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[449U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[450U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[451U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0018U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0019U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0020U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0021U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0022U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0023U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 3 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[452U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[453U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[454U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[455U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[456U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[457U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[458U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[459U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[460U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[461U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[462U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[463U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0024U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0025U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0026U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0027U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0028U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0029U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 4 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[464U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[465U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[466U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[467U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[468U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[469U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[470U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[471U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[472U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[473U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[474U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[475U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0030U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0031U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0032U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0033U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0034U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0035U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0036U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0037U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0038U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0039U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 5 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[476U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[477U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[478U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[479U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[480U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[481U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[482U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[483U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[484U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[485U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[486U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[487U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0040U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0041U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0042U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0043U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0044U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0045U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0046U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0047U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 6 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[488U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[489U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[490U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[491U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[492U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[493U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[494U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[495U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[496U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[497U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[498U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[499U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0048U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0049U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0050U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0051U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0052U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0053U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 7 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[500U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[501U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[502U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[503U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[504U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[505U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[506U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[507U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[508U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[509U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[510U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[511U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0054U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0055U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0056U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0057U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0058U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0059U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 8 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[512U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[513U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[514U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[515U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[516U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[517U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[518U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[519U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[520U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[521U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[522U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[523U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0060U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0061U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0062U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0063U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0064U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0065U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0066U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0067U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0068U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0069U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n 9 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[524U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[525U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[526U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[527U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[528U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[529U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[530U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[531U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[532U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[533U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[534U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[535U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0070U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0071U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0072U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0073U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0074U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0075U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0076U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0077U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n10 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[536U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[537U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[538U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[539U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[540U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[541U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[542U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[543U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[544U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[545U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[546U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[547U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0078U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0079U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0080U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0081U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0082U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0083U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n11 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__0__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[548U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[549U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[550U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[551U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[552U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[553U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[554U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[555U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[556U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[557U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[558U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[559U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0084U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0085U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0086U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0087U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0088U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0089U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__0__offset))]);
    }
    VL_WRITEF_NX("\n",0);
    __Vtask_matrix12_tb__DOT__show_matrix__1__offset = 0x00000110U;
    vlSelfRef.__Vtask_matrix12_tb__DOT__show_matrix__1__name = "B"s;
    VL_WRITEF_NX("\n%s       0    1    2    3    4    5    6    7    8    9   10   11\n 0 |",1
                 , 'S',&(vlSelfRef.__Vtask_matrix12_tb__DOT__show_matrix__1__name));
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[416U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[417U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[418U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[419U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[420U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[421U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[422U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[423U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[424U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[425U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[426U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[427U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & __Vtask_matrix12_tb__DOT__show_matrix__1__offset)]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(1U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(2U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(3U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(4U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(5U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(6U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(7U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(8U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(9U) + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 1 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[428U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[429U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[430U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[431U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[432U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[433U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[434U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[435U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[436U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[437U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[438U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[439U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x000fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0010U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0011U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0012U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0013U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0014U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0015U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0016U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0017U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 2 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[440U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[441U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[442U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[443U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[444U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[445U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[446U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[447U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[448U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[449U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[450U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[451U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0018U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0019U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x001fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0020U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0021U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0022U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0023U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 3 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[452U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[453U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[454U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[455U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[456U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[457U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[458U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[459U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[460U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[461U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[462U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[463U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0024U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0025U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0026U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0027U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0028U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0029U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x002fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 4 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[464U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[465U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[466U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[467U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[468U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[469U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[470U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[471U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[472U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[473U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[474U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[475U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0030U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0031U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0032U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0033U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0034U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0035U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0036U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0037U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0038U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0039U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 5 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[476U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[477U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[478U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[479U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[480U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[481U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[482U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[483U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[484U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[485U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[486U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[487U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x003fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0040U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0041U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0042U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0043U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0044U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0045U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0046U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0047U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 6 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[488U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[489U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[490U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[491U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[492U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[493U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[494U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[495U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[496U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[497U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[498U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[499U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0048U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0049U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x004fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0050U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0051U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0052U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0053U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 7 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[500U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[501U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[502U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[503U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[504U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[505U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[506U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[507U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[508U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[509U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[510U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[511U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0054U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0055U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0056U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0057U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0058U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0059U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x005fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 8 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[512U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[513U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[514U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[515U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[516U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[517U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[518U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[519U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[520U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[521U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[522U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[523U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0060U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0061U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0062U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0063U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0064U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0065U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0066U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0067U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0068U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0069U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n 9 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[524U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[525U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[526U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[527U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[528U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[529U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[530U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[531U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[532U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[533U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[534U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[535U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x006fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0070U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0071U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0072U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0073U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0074U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0075U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0076U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0077U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n10 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[536U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[537U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[538U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[539U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[540U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[541U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[542U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[543U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[544U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[545U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[546U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[547U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0078U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0079U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x007fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0080U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0081U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0082U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0083U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n11 |",0);
    if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__1__offset)) {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[548U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[549U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[550U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[551U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[552U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[553U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[554U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[555U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[556U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[557U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[558U]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[559U]);
    } else {
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0084U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0085U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0086U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0087U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0088U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x0089U) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008aU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008bU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008cU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008dU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008eU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
        VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                     [(0x000003ffU & ((IData)(0x008fU) 
                                      + __Vtask_matrix12_tb__DOT__show_matrix__1__offset))]);
    }
    VL_WRITEF_NX("\n",0);
    vlSelfRef.matrix12_tb__DOT__reset = 0U;
    co_return;
}

VlCoroutine Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__1(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "../multiplication_tb/matrix12_tb.sv", 
                                             4);
        vlSelfRef.matrix12_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__clk)));
    }
    co_return;
}

bool Vmatrix12_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___trigger_anySet__act\n"); );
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

void Vmatrix12_tb___024root___nba_sequent__TOP__0(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___nba_sequent__TOP__0\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_matrix12_tb__DOT__show_matrix__2__offset;
    __Vtask_matrix12_tb__DOT__show_matrix__2__offset = 0;
    IData/*31:0*/ __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg = 0;
    QData/*63:0*/ __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0;
    IData/*31:0*/ __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0;
    CData/*5:0*/ __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0;
    CData/*0:0*/ __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = 0;
    CData/*0:0*/ __Vdly__matrix12_tb__DOT__hut__DOT__mul_busy_o;
    __Vdly__matrix12_tb__DOT__hut__DOT__mul_busy_o = 0;
    CData/*7:0*/ __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    SData/*9:0*/ __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    SData/*9:0*/ __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    SData/*9:0*/ __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    SData/*9:0*/ __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    vlSelfRef.__Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__iter;
    __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__matrix12_tb__DOT__hut__DOT__mul_busy_o 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_busy_o;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0U;
    if ((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__div_start) {
            if ((0U != vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.__Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__iter = 0U;
            }
        }
    } else if ((1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
        vlSelfRef.__Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__iter 
            = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__iter)));
    }
    if (vlSelfRef.matrix12_tb__DOT__reset) {
        vlSelfRef.__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 1U;
    } else if (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_regwren) 
                & (0U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)))) {
        vlSelfRef.__VdlyVal__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data;
        vlSelfRef.__VdlyDim0__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd;
        vlSelfRef.__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 1U;
    }
    if (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset)))) {
        vlSelfRef.matrix12_tb__DOT__cycles = ((IData)(1U) 
                                              + vlSelfRef.matrix12_tb__DOT__cycles);
        if (VL_UNLIKELY((VL_LTS_III(32, 0x00030d40U, vlSelfRef.matrix12_tb__DOT__cycles)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:47: Assertion failed in %m: Timeout after %0d stores\n",4, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '~',32,vlSelfRef.matrix12_tb__DOT__stores);
            VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 47, "", false);
        }
        if (vlSelfRef.matrix12_tb__DOT__valid_w) {
            vlSelfRef.matrix12_tb__DOT__retired = ((IData)(1U) 
                                                   + vlSelfRef.matrix12_tb__DOT__retired);
        }
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_start) {
            if (VL_UNLIKELY((((vlSelfRef.matrix12_tb__DOT__starts 
                               != vlSelfRef.matrix12_tb__DOT__terms) 
                              | VL_LTES_III(32, 0x000006c0U, vlSelfRef.matrix12_tb__DOT__starts))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:54: Assertion failed in %m: Unexpected launch at cycle %0d\n",4, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix12_tb__DOT__cycles);
                VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 54, "", false);
            }
            vlSelfRef.matrix12_tb__DOT__row_idx = VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__terms, (IData)(0x00000090U));
            vlSelfRef.matrix12_tb__DOT__col_idx = VL_MODDIVS_III(32, 
                                                                 VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__terms, (IData)(0x0000000cU)), (IData)(0x0000000cU));
            vlSelfRef.matrix12_tb__DOT__k = VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__terms, (IData)(0x0000000cU));
            vlSelfRef.matrix12_tb__DOT__lhs = vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data;
            vlSelfRef.matrix12_tb__DOT__rhs = vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data;
            if (VL_UNLIKELY((((vlSelfRef.matrix12_tb__DOT__lhs 
                               != vlSelfRef.matrix12_tb__DOT__image
                               [(0x000003ffU & ((IData)(0x0080U) 
                                                + (
                                                   VL_MULS_III(32, (IData)(0x0000000cU), vlSelfRef.matrix12_tb__DOT__row_idx) 
                                                   + vlSelfRef.matrix12_tb__DOT__k)))]) 
                              | (vlSelfRef.matrix12_tb__DOT__rhs 
                                 != vlSelfRef.matrix12_tb__DOT__image
                                 [(0x000003ffU & ((IData)(0x0110U) 
                                                  + 
                                                  (VL_MULS_III(32, (IData)(0x0000000cU), vlSelfRef.matrix12_tb__DOT__k) 
                                                   + vlSelfRef.matrix12_tb__DOT__col_idx)))]))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:61: Assertion failed in %m: Wrong operands for C[%0d,%0d], k=%0d\n",6, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix12_tb__DOT__row_idx
                             , '~',32,vlSelfRef.matrix12_tb__DOT__col_idx
                             , '~',32,vlSelfRef.matrix12_tb__DOT__k);
                VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 61, "", false);
            }
            if ((0U == vlSelfRef.matrix12_tb__DOT__k)) {
                vlSelfRef.matrix12_tb__DOT__running_sum = 0U;
            }
            vlSelfRef.matrix12_tb__DOT__starts = ((IData)(1U) 
                                                  + vlSelfRef.matrix12_tb__DOT__starts);
        }
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done) {
            vlSelfRef.matrix12_tb__DOT__completions 
                = ((IData)(1U) + vlSelfRef.matrix12_tb__DOT__completions);
        }
        vlSelfRef.matrix12_tb__DOT__valid_w = vlSelfRef.matrix12_tb__DOT__valid_m;
        if (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_regwren) 
             & (0x0100003cU == vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_pc))) {
            vlSelfRef.matrix12_tb__DOT__product = vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data;
            vlSelfRef.matrix12_tb__DOT__products = 
                ((IData)(1U) + vlSelfRef.matrix12_tb__DOT__products);
            if (VL_UNLIKELY(((((vlSelfRef.matrix12_tb__DOT__products 
                                != vlSelfRef.matrix12_tb__DOT__starts) 
                               | (0x11U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd))) 
                              | (vlSelfRef.matrix12_tb__DOT__product 
                                 != VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__lhs, vlSelfRef.matrix12_tb__DOT__rhs)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:72: Assertion failed in %m: Wrong MUL at term %0d\n",4, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix12_tb__DOT__terms);
                VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 72, "", false);
            }
        }
        if (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_regwren) 
             & (0x01000040U == vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_pc))) {
            if (VL_UNLIKELY(((((((0x12U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)) 
                                 | (vlSelfRef.matrix12_tb__DOT__starts 
                                    != ((IData)(1U) 
                                        + vlSelfRef.matrix12_tb__DOT__terms))) 
                                | (vlSelfRef.matrix12_tb__DOT__completions 
                                   != vlSelfRef.matrix12_tb__DOT__starts)) 
                               | (vlSelfRef.matrix12_tb__DOT__products 
                                  != vlSelfRef.matrix12_tb__DOT__starts)) 
                              | (vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data 
                                 != (vlSelfRef.matrix12_tb__DOT__running_sum 
                                     + vlSelfRef.matrix12_tb__DOT__product)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:77: Assertion failed in %m: Wrong accumulation at term %0d\n",4, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix12_tb__DOT__terms);
                VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 77, "", false);
            }
            vlSelfRef.matrix12_tb__DOT__running_sum 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data;
            vlSelfRef.matrix12_tb__DOT__terms = ((IData)(1U) 
                                                 + vlSelfRef.matrix12_tb__DOT__terms);
        }
        vlSelfRef.matrix12_tb__DOT__valid_m = ((0U 
                                                != vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc) 
                                               & (~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)));
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memwren) {
            if (VL_UNLIKELY((((((vlSelfRef.matrix12_tb__DOT__terms 
                                 != VL_MULS_III(32, (IData)(0x0000000cU), 
                                                ((IData)(1U) 
                                                 + vlSelfRef.matrix12_tb__DOT__stores))) 
                                | (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                   != ((IData)(0x01000000U) 
                                       + (((IData)(0x000001a0U) 
                                           + vlSelfRef.matrix12_tb__DOT__stores) 
                                          << 2U)))) 
                               | (2U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))) 
                              | (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                                 != vlSelfRef.matrix12_tb__DOT__running_sum))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:85: Assertion failed in %m: Wrong store at output %0d\n",4, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix12_tb__DOT__stores);
                VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 85, "", false);
            }
            vlSelfRef.matrix12_tb__DOT__stores = ((IData)(1U) 
                                                  + vlSelfRef.matrix12_tb__DOT__stores);
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_regwren) 
                          & (0x1fU == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)))))) {
            if (VL_UNLIKELY((((((((1U != vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data) 
                                  | (0x00000090U != vlSelfRef.matrix12_tb__DOT__stores)) 
                                 | (0x000006c0U != vlSelfRef.matrix12_tb__DOT__terms)) 
                                | (0x000006c0U != vlSelfRef.matrix12_tb__DOT__starts)) 
                               | (0x000006c0U != vlSelfRef.matrix12_tb__DOT__completions)) 
                              | (0U == vlSelfRef.matrix12_tb__DOT__retired))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:92: Assertion failed in %m: Incomplete run: %0d stores, %0d terms\n",5, 'M',vlSymsp->name(),"matrix12_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.matrix12_tb__DOT__stores
                             , '~',32,vlSelfRef.matrix12_tb__DOT__terms);
                VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 92, "", false);
            }
            vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i = 0U;
            while (VL_GTS_III(32, 0x00000090U, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i)) {
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected = 0U;
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                  [(0x000003ffU & ((IData)(0x0080U) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x0000000cU), 
                                                               VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                  [(0x000003ffU & ((IData)(0x0110U) 
                                                   + 
                                                   VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]);
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0081U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x011cU) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0082U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0128U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0083U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0134U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0084U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0140U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0085U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x014cU) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0086U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0158U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0087U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0164U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0088U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0170U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0089U) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x017cU) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x008aU) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0188U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                    = (vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected 
                       + VL_MULS_III(32, vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x008bU) 
                                          + VL_MULS_III(32, (IData)(0x0000000cU), 
                                                        VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)))))], vlSelfRef.matrix12_tb__DOT__image
                                     [(0x000003ffU 
                                       & ((IData)(0x0194U) 
                                          + VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))))]));
                if (VL_UNLIKELY(((vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                  [(0x000003ffU & ((IData)(0x01a0U) 
                                                   + vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i))] 
                                  != vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__unnamedblk4__DOT__expected)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: matrix12_tb.sv:99: Assertion failed in %m: RAM mismatch at C[%0d,%0d]\n",5, 'M',vlSymsp->name(),"matrix12_tb.unnamedblk3.unnamedblk4", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,VL_DIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU))
                                 , '~',32,VL_MODDIVS_III(32, vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i, (IData)(0x0000000cU)));
                    VL_STOP_MT("../multiplication_tb/matrix12_tb.sv", 99, "", false);
                }
                vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i 
                    = ((IData)(1U) + vlSelfRef.matrix12_tb__DOT__unnamedblk3__DOT__i);
            }
            __Vtask_matrix12_tb__DOT__show_matrix__2__offset = 0x000001a0U;
            VL_WRITEF_NX("\nC       0    1    2    3    4    5    6    7    8    9   10   11\n 0 |%5d%5d",2
                         , '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[416U]
                         , '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[417U]);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[418U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[419U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[420U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[421U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[422U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[423U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[424U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[425U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[426U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[427U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(2U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(3U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(4U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(5U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(6U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(7U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(8U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(9U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x000aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x000bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 1 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[428U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[429U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[430U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[431U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[432U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[433U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[434U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[435U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[436U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[437U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[438U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[439U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x000cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x000dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x000eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x000fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0010U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0011U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0012U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0013U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0014U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0015U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0016U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0017U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 2 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[440U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[441U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[442U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[443U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[444U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[445U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[446U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[447U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[448U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[449U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[450U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[451U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0018U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0019U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x001aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x001bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x001cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x001dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x001eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x001fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0020U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0021U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0022U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0023U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 3 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[452U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[453U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[454U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[455U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[456U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[457U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[458U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[459U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[460U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[461U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[462U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[463U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0024U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0025U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0026U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0027U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0028U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0029U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x002aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x002bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x002cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x002dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x002eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x002fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 4 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[464U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[465U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[466U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[467U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[468U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[469U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[470U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[471U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[472U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[473U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[474U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[475U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0030U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0031U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0032U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0033U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0034U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0035U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0036U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0037U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0038U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0039U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x003aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x003bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 5 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[476U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[477U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[478U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[479U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[480U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[481U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[482U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[483U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[484U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[485U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[486U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[487U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x003cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x003dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x003eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x003fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0040U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0041U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0042U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0043U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0044U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0045U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0046U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0047U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 6 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[488U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[489U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[490U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[491U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[492U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[493U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[494U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[495U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[496U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[497U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[498U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[499U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0048U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0049U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x004aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x004bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x004cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x004dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x004eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x004fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0050U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0051U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0052U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0053U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 7 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[500U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[501U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[502U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[503U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[504U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[505U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[506U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[507U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[508U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[509U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[510U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[511U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0054U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0055U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0056U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0057U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0058U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0059U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x005aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x005bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x005cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x005dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x005eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x005fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 8 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[512U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[513U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[514U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[515U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[516U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[517U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[518U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[519U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[520U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[521U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[522U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[523U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0060U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0061U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0062U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0063U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0064U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0065U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0066U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0067U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0068U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0069U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x006aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x006bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n 9 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[524U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[525U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[526U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[527U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[528U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[529U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[530U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[531U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[532U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[533U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[534U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[535U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x006cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x006dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x006eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x006fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0070U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0071U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0072U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0073U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0074U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0075U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0076U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0077U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n10 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[536U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[537U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[538U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[539U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[540U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[541U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[542U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[543U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[544U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[545U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[546U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[547U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0078U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0079U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x007aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x007bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x007cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x007dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x007eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x007fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0080U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0081U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0082U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0083U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n11 |",0);
            if ((0x000001a0U == __Vtask_matrix12_tb__DOT__show_matrix__2__offset)) {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[548U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[549U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[550U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[551U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[552U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[553U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[554U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[555U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[556U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[557U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[558U]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[559U]);
            } else {
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0084U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0085U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0086U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0087U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0088U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x0089U) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x008aU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x008bU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x008cU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x008dU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x008eU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
                VL_WRITEF_NX("%5d",1, '~',32,vlSelfRef.matrix12_tb__DOT__image
                             [(0x000003ffU & ((IData)(0x008fU) 
                                              + __Vtask_matrix12_tb__DOT__show_matrix__2__offset))]);
            }
            VL_WRITEF_NX("\n",0);
            VL_FINISH_MT("../multiplication_tb/matrix12_tb.sv", 102, "");
        }
    }
    if ((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__div_start) {
            if ((0U != vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__div3_reg 
                    = (0x00000003ffffffffULL & ((QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                                + ((QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                                   << 1U)));
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_reg 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_mag;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__quo_neg 
                    = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvd_neg) 
                       ^ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvs_neg));
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__rem_neg 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvd_neg;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__part_rem = 0U;
            }
            if ((0U == vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div_quo = 0xffffffffU;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div_rem 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data;
            } else {
                __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvd_neg)
                        ? (- vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data)
                        : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data);
            }
        }
    } else {
        if ((1U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div_rem 
                    = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__rem_neg)
                        ? (- vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__part_rem)
                        : vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__part_rem);
            }
        }
        if ((1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
            __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                = ((vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    << 2U) | ((2U & ((~ (IData)((vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s2 
                                                 >> 0x00000022U))) 
                                     << 1U)) | (1U 
                                                & (~ 
                                                   ((IData)(
                                                            (vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s3 
                                                             >> 0x00000022U)) 
                                                    & ((~ (IData)(
                                                                  (vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s2 
                                                                   >> 0x00000022U))) 
                                                       | (IData)(
                                                                 (vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s1 
                                                                  >> 0x00000022U))))))));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__part_rem 
                = ((1U & (IData)((vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s3 
                                  >> 0x00000022U)))
                    ? ((1U & (IData)((vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s2 
                                      >> 0x00000022U)))
                        ? ((1U & (IData)((vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s1 
                                          >> 0x00000022U)))
                            ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)
                            : (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s1))
                        : (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s2))
                    : (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s3));
        } else if ((2U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__div_quo 
                = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__quo_neg)
                    ? (- vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg)
                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg);
        }
    }
    if (vlSelfRef.matrix12_tb__DOT__reset) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_data = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_alu_res = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_imm = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3 = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
        __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0ULL;
        __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0U;
        __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0U;
        __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q = 0ULL;
        __Vdly__matrix12_tb__DOT__hut__DOT__mul_busy_o = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_pc = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_imm = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_pc = 0U;
    } else {
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__pc_en) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush)
                    ? vlSelfRef.matrix12_tb__DOT__hut__DOT__f_pc
                    : ((IData)(4U) + vlSelfRef.matrix12_tb__DOT__hut__DOT__f_pc));
        }
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_data 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_alu_res 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_imm 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_imm;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done = 0U;
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_busy_o) {
            if ((1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q))) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                    = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q)
                        ? (1ULL + (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator))
                        : vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator);
                __Vdly__matrix12_tb__DOT__hut__DOT__mul_busy_o = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done = 1U;
            } else {
                __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                    = (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                       << 1U);
                __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                    = (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                       >> 1U);
                __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
                    = (0x0000003fU & ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q) 
                                      - (IData)(1U)));
                vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator;
            }
        } else if (vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_start) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3;
            vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
            __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                = (QData)((IData)((((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                                    & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data 
                                       >> 0x0000001fU))
                                    ? ((IData)(1U) 
                                       + (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data))
                                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data)));
            __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                = (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                    & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data 
                       >> 0x0000001fU)) ? ((IData)(1U) 
                                           + (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data))
                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data);
            __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0x20U;
            __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
                = (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                    & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data 
                       >> 0x1fU)) ^ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                                     & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data 
                                        >> 0x1fU)));
            __Vdly__matrix12_tb__DOT__hut__DOT__mul_busy_o = 1U;
        }
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_pc 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_pc;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__e_res;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_wbsel;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_imm 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_pc 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc;
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memren 
        = ((1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memren)));
    if (__VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memwren)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset))) 
           && (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_regwren));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
        = __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = __Vdly__matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_busy_o 
        = __Vdly__matrix12_tb__DOT__hut__DOT__mul_busy_o;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
              & (- (QData)((IData)((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_regwren)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (((QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
                                                 << 2U) 
                                                | (QData)((IData)(
                                                                  (vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                                   >> 0x0000001eU))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data))));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rs2data;
            vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res)));
        }
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - (QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - ((QData)((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_wbsel)))))));
}

void Vmatrix12_tb___024root___nba_sequent__TOP__1(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___nba_sequent__TOP__1\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ __VcaseTableOut0;
    __VcaseTableOut0 = 0;
    CData/*1:0*/ __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state;
    __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state = 0;
    // Body
    __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state 
        = vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state;
    if (vlSelfRef.matrix12_tb__DOT__reset) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel = 0U;
        __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__div_busy_o = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1sel = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_immsel = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1 = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2 = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pcsel = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct7 = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1data = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2data = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memren = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memwren = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3 = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_wbsel = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_regwren = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__d_pc = 0U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush)))) {
            if (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                 | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1 = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2 = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct7 = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1data = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2data = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3 = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc = 0U;
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs1;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs2;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct7 
                    = (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                       >> 0x00000019U);
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode 
                    = (0x0000007fU & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn);
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1data 
                    = ((((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs1)) 
                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                        ? vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data
                        : vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs1]);
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2data 
                    = ((((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs2)) 
                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                        ? vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data
                        : vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs2]);
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3 
                    = (7U & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                             >> 0x0000000cU));
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_wbsel 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__d_pc;
            }
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1sel 
                = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_immsel 
                = (1U & ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                             | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))) 
                         & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pcsel 
                = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))) 
                   & ((0x6fU == (0x0000007fU & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                      | (0x67U == (0x0000007fU & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memren 
                = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))) 
                   & (3U == (0x0000007fU & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memwren 
                = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))) 
                   & (0x23U == (0x0000007fU & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_regwren 
                = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren));
        }
        vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done = 0U;
        if ((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
            if (vlSelfRef.matrix12_tb__DOT__hut__DOT__div_start) {
                if ((0U == vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done = 1U;
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__div_busy_o = 1U;
                    __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((0x0fU == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__iter))) {
                __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state = 2U;
            }
        } else {
            if ((2U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state))) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div_busy_o = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done = 1U;
            }
            __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        }
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_pc = 0U;
        } else if (vlSelfRef.matrix12_tb__DOT__hut__DOT__pc_en) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_pc 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__pc;
        }
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__state 
        = __Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__state;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m = 
        ((0x33U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode)) 
         & (1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct7)));
    __VcaseTableOut0 = (3U & (0x002aU >> ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
                                          << 1U)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = (1U & (IData)(__VcaseTableOut0));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = (1U & ((IData)(__VcaseTableOut0) >> 1U));
    if (((0U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)) 
         | (1U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)))) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = 1U;
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div 
        = (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
            >> 2U) & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div_start 
        = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done))) 
           & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div));
}

void Vmatrix12_tb___024root___nba_sequent__TOP__2(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___nba_sequent__TOP__2\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelfRef.__Vdly__matrix12_tb__DOT__hut__DOT__div1__DOT__iter;
    if (vlSelfRef.__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[10U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[11U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[12U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[13U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[14U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[15U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[16U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[17U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[18U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[19U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[20U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[21U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[22U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[23U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[24U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[25U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[26U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[27U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[28U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[29U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[30U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[31U] = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
    }
    if (vlSelfRef.__VdlySet__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__register_file1__DOT__x[vlSelfRef.__VdlyDim0__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33] 
            = vlSelfRef.__VdlyVal__matrix12_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_wbsel))
              ? vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_data
              : vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_alu_res));
    if (vlSelfRef.matrix12_tb__DOT__reset) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd = 0U;
    } else {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd 
            = vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd;
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd)));
}

void Vmatrix12_tb___024root___nba_comb__TOP__1(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___nba_comb__TOP__1\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ matrix12_tb__DOT__hut__DOT__bypass_rs1_sel;
    matrix12_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ matrix12_tb__DOT__hut__DOT__bypass_rs2_sel;
    matrix12_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    // Body
    vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m)));
    matrix12_tb__DOT__hut__DOT__bypass_rs1_sel = ((
                                                   ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1) 
                                                    == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd)) 
                                                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                   ? 1U
                                                   : 
                                                  (2U 
                                                   & (- (IData)(
                                                                (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1) 
                                                                  == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)) 
                                                                 & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    matrix12_tb__DOT__hut__DOT__bypass_rs2_sel = ((
                                                   ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2) 
                                                    == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_rd)) 
                                                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                   ? 1U
                                                   : 
                                                  (2U 
                                                   & (- (IData)(
                                                                (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2) 
                                                                  == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mw_rd)) 
                                                                 & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(matrix12_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelfRef.matrix12_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x0000001fU));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rs1sel)
                                                    ? vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc
                                                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x0000001fU));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_immsel)
                                                    ? vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm
                                                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelfRef.matrix12_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = VL_LTS_III(32, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.matrix12_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m)
                                                    ? 
                                                   ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div)
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                                      ? vlSelfRef.matrix12_tb__DOT__hut__DOT__div_rem
                                                      : vlSelfRef.matrix12_tb__DOT__hut__DOT__div_quo)
                                                     : 
                                                    (((2U 
                                                       & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                       ? (IData)(
                                                                 (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                  >> 0x00000020U))
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                                        ? (IData)(
                                                                  (vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                   >> 0x00000020U))
                                                        : (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                                     & (- (IData)(
                                                                  (1U 
                                                                   & (~ 
                                                                      ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q) 
                                                                       >> 2U)))))))
                                                    : 
                                                   ((0x63U 
                                                     == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode))
                                                     ? 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pc 
                                                     + vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_imm)
                                                     : 
                                                    ((8U 
                                                      & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel) 
                                                                      >> 1U))))) 
                                                      & (((1U 
                                                           & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                           ? 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))
                                                           : 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))) 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       & (~ 
                                                                          ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel) 
                                                                           >> 2U)))))))
                                                      : 
                                                     ((4U 
                                                       & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        VL_SHIFTRS_III(32,32,5, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A, 
                                                                       (0x0000001fU 
                                                                        & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         >> 
                                                         (0x0000001fU 
                                                          & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         << 
                                                         (0x0000001fU 
                                                          & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         ^ vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         | vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         & vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         - vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                                         : 
                                                        (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                         + vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)))))));
}

void Vmatrix12_tb___024root___nba_sequent__TOP__3(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___nba_sequent__TOP__3\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    // Body
    if (vlSelfRef.matrix12_tb__DOT__reset) {
        vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd = 0U;
        vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn = 0x00000013U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush)))) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd 
                = (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) 
                    | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble))
                    ? 0U : (0x0000001fU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                            >> 7U) 
                                           & (- (IData)(
                                                        ((0x23U 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                         & (0x63U 
                                                            != 
                                                            (0x0000007fU 
                                                             & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))))));
        }
        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__flush) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn = 0x00000013U;
        } else if (vlSelfRef.matrix12_tb__DOT__hut__DOT__pc_en) {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                = vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn;
        }
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_11 = (0xfffff000U 
                                       & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_11);
            } else {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                = (((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_11
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.matrix12_tb__DOT__hut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs1 = (0x0000001fU 
                                                   & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                       >> 0x0000000fU) 
                                                      & (- (IData)(
                                                                   ((0x6fU 
                                                                     != 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                                    & ((0x37U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                                       & (0x17U 
                                                                          != 
                                                                          (0x0000007fU 
                                                                           & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs2 = (0x0000001fU 
                                                   & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn 
                                                       >> 0x00000014U) 
                                                      & (- (IData)(
                                                                   ((0x23U 
                                                                     == 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.matrix12_tb__DOT__hut__DOT__d_insn)) 
                                                                    | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.matrix12_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__d_rs2)))));
}

void Vmatrix12_tb___024root___eval_nba(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_nba\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix12_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix12_tb___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__0
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
            __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
            __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
            __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
                = (vlSelfRef.matrix12_tb__DOT__hut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset))))));
            __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o = 0U;
            if (vlSelfRef.matrix12_tb__DOT__reset) {
                __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o = 0U;
            } else if (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memren) {
                __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
                __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                    = VL_SHIFTR_III(32,32,32, __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                    (0x00000018U & 
                                     (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                      << 3U)));
                vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o 
                    = ((4U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                        ? ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                                ? (0x0000ffffU & __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                : (0x000000ffU & __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                        : ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                                ? (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 0x0fU)))) 
                                    << 0x00000010U) 
                                   | (0x0000ffffU & __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                : (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 7U)))) 
                                    << 8U) | (0x000000ffU 
                                              & __Vinline_0__nba_comb__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
            }
        }
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix12_tb___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix12_tb___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vmatrix12_tb___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold 
                = ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_div)
                        ? (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__div_done)
                        : (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__mul_done))) 
                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_is_m));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__flush 
                = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_pcsel) 
                   | ((0x63U == (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_opcode)) 
                      & ((4U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                          ? ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                              ? ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                  ? (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                     >= vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))
                              : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                  ? VL_GTES_III(32, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A, vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))
                          : ((~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3) 
                                 >> 1U)) & ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_funct3))
                                             ? (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                != vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B)
                                             : (vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_A 
                                                == vlSelfRef.matrix12_tb__DOT__hut__DOT__alu_B))))));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_bubble 
                = ((~ (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold)) 
                   & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__load_hazard));
            vlSelfRef.matrix12_tb__DOT__hut__DOT__pc_en 
                = (1U & (~ ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__dx_hold) 
                            | (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__load_hazard))));
        }
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0U;
            if (vlSelfRef.matrix12_tb__DOT__reset) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0U;
            } else if (VL_LIKELY((((0x01000000U <= vlSelfRef.matrix12_tb__DOT__hut__DOT__pc) 
                                   & (0x01001000U > 
                                      ((IData)(3U) 
                                       + vlSelfRef.matrix12_tb__DOT__hut__DOT__pc)))))) {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn 
                    = vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
            } else {
                vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
                VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                             , '#',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__pc
                             , '#',32,((vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
                                        - (IData)(0x01000000U)) 
                                       >> 2U));
            }
        }
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__4
            vlSelfRef.matrix12_tb__DOT__hut__DOT__f_pc 
                = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush)
                    ? vlSelfRef.matrix12_tb__DOT__hut__DOT__e_res
                    : vlSelfRef.matrix12_tb__DOT__hut__DOT__pc);
        }
    }
}

void Vmatrix12_tb___024root___timing_ready(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___timing_ready\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h996ea2b7__0.ready("@(negedge matrix12_tb.clk)");
    }
}

void Vmatrix12_tb___024root___timing_resume(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___timing_resume\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h996ea2b7__0.moveToResumeQueue(
                                                          "@(negedge matrix12_tb.clk)");
    vlSelfRef.__VtrigSched_h996ea2b7__0.resume("@(negedge matrix12_tb.clk)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vmatrix12_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vmatrix12_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vmatrix12_tb___024root___eval_phase__act(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_phase__act\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.matrix12_tb__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.matrix12_tb__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__reset__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.matrix12_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__clk__0 
            = vlSelfRef.matrix12_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__reset__0 
            = vlSelfRef.matrix12_tb__DOT__reset;
    }
    Vmatrix12_tb___024root___timing_ready(vlSelf);
    Vmatrix12_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmatrix12_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vmatrix12_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vmatrix12_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vmatrix12_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_act
            if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_sequent__TOP__0
                    IData/*31:0*/ __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
                    IData/*31:0*/ __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
                        = (vlSelfRef.matrix12_tb__DOT__hut__DOT__fetch1__DOT__pc 
                           & (- (IData)((1U & (~ (IData)(vlSelfRef.matrix12_tb__DOT__reset))))));
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__f_pc 
                        = ((IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__flush)
                            ? vlSelfRef.matrix12_tb__DOT__hut__DOT__e_res
                            : vlSelfRef.matrix12_tb__DOT__hut__DOT__pc);
                    __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
                    vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o = 0U;
                    if (vlSelfRef.matrix12_tb__DOT__reset) {
                        __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0U;
                        vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o = 0U;
                    } else {
                        if (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_memren) {
                            __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                                = vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                            __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                = VL_SHIFTR_III(32,32,32, __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                                (0x00000018U 
                                                 & (vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_alu_res 
                                                    << 3U)));
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__m_data_o 
                                = ((4U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                                    ? ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                                        ? __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                                            ? (0x0000ffffU 
                                               & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                            : (0x000000ffU 
                                               & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                                    : ((2U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                                        ? __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.matrix12_tb__DOT__hut__DOT__xm_funct3))
                                            ? (((- (IData)(
                                                           (1U 
                                                            & (__Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 0x0fU)))) 
                                                << 0x00000010U) 
                                               | (0x0000ffffU 
                                                  & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                            : (((- (IData)(
                                                           (1U 
                                                            & (__Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 7U)))) 
                                                << 8U) 
                                               | (0x000000ffU 
                                                  & __Vinline_0__eval_act___Vinline_0__act_sequent__TOP__0_matrix12_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
                        }
                        if (VL_LIKELY((((0x01000000U 
                                         <= vlSelfRef.matrix12_tb__DOT__hut__DOT__pc) 
                                        & (0x01001000U 
                                           > ((IData)(3U) 
                                              + vlSelfRef.matrix12_tb__DOT__hut__DOT__pc)))))) {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn 
                                = vlSelfRef.matrix12_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x000003ffU & ((vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                        } else {
                            vlSelfRef.matrix12_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
                            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                                         , '#',32,vlSelfRef.matrix12_tb__DOT__hut__DOT__pc
                                         , '#',32,(
                                                   (vlSelfRef.matrix12_tb__DOT__hut__DOT__pc 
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

bool Vmatrix12_tb___024root___eval_phase__inact(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_phase__inact\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("../multiplication_tb/matrix12_tb.sv", 2, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vmatrix12_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vmatrix12_tb___024root___eval_phase__nba(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_phase__nba\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmatrix12_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vmatrix12_tb___024root___eval_nba(vlSelf);
        Vmatrix12_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vmatrix12_tb___024root___eval(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vmatrix12_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../multiplication_tb/matrix12_tb.sv", 2, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("../multiplication_tb/matrix12_tb.sv", 2, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vmatrix12_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("../multiplication_tb/matrix12_tb.sv", 2, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vmatrix12_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vmatrix12_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vmatrix12_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vmatrix12_tb___024root____VbeforeTrig_h996ea2b7__0(Vmatrix12_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root____VbeforeTrig_h996ea2b7__0\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((~ (IData)(vlSelfRef.matrix12_tb__DOT__clk)) 
                                   & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__clk__0)) 
                                  << 2U)));
    vlSelfRef.__Vtrigprevexpr___TOP__matrix12_tb__DOT__clk__0 
        = vlSelfRef.matrix12_tb__DOT__clk;
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h996ea2b7__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vmatrix12_tb___024root___eval_debug_assertions(Vmatrix12_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmatrix12_tb___024root___eval_debug_assertions\n"); );
    Vmatrix12_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
