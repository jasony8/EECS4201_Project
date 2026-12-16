// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsimple_tb.h for the primary calling header

#include "Vsimple_tb__pch.h"

VlCoroutine Vsimple_tb___024root___eval_initial__TOP__Vtiming__0(Vsimple_tb___024root* vlSelf);
VlCoroutine Vsimple_tb___024root___eval_initial__TOP__Vtiming__1(Vsimple_tb___024root* vlSelf);
VlCoroutine Vsimple_tb___024root___eval_initial__TOP__Vtiming__2(Vsimple_tb___024root* vlSelf);

void Vsimple_tb___024root___eval_initial(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_initial\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0;
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
        __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                   vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path);
        if (VL_LIKELY((__Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT____VlemExpr_0))) {
            VL_READMEM_N(true, 32, 1000, 0, vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path
                         ,  &(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory)
                         , 0, ~0ULL);
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %m: MEM_PATH not provided\n",3, 'M',vlSymsp->name(),"simple_tb.hut.memory1.ram.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../../code/main_memory.sv", 63, "", false);
        }
        __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000100U, __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[(0x000000ffU 
                                                                                & __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
                = (VL_GTS_III(32, 0x000003e8U, __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                    ? ((0x03e7U >= (0x000003ffU & __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory
                       [(0x000003ffU & __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                        : 0U) : 0U);
            __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vinline_0__eval_initial__TOP_simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        VL_WRITEF_NX("MEMORY: Loaded program\n",0);
    }
    Vsimple_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vsimple_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vsimple_tb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vsimple_tb___024root____VbeforeTrig_h552975d8__0(Vsimple_tb___024root* vlSelf, const char* __VeventDescription);
void Vsimple_tb___024root____VbeforeTrig_h55297509__0(Vsimple_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vsimple_tb___024root___eval_initial__TOP__Vtiming__0(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ simple_tb__DOT__unnamedblk9__DOT__unnamedblk10__DOT__i;
    simple_tb__DOT__unnamedblk9__DOT__unnamedblk10__DOT__i = 0;
    IData/*31:0*/ simple_tb__DOT__unnamedblk9__DOT__unnamedblk1_1__DOT____Vrepeat0;
    simple_tb__DOT__unnamedblk9__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__load_program__0____VlefExpr_1;
    __Vtask_simple_tb__DOT__load_program__0____VlefExpr_1 = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__load_program__0____VlefExpr_0;
    __Vtask_simple_tb__DOT__load_program__0____VlefExpr_0 = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i;
    __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i;
    __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__predict__1__i;
    __Vtask_simple_tb__DOT__predict__1__i = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__predict__1__instruction;
    __Vtask_simple_tb__DOT__predict__1__instruction = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__predict__1__a;
    __Vtask_simple_tb__DOT__predict__1__a = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__predict__1__b;
    __Vtask_simple_tb__DOT__predict__1__b = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__predict__1__immediate;
    __Vtask_simple_tb__DOT__predict__1__immediate = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__predict__1__result;
    __Vtask_simple_tb__DOT__predict__1__result = 0;
    CData/*6:0*/ __Vtask_simple_tb__DOT__predict__1__opcode;
    __Vtask_simple_tb__DOT__predict__1__opcode = 0;
    CData/*6:0*/ __Vtask_simple_tb__DOT__predict__1__funct7;
    __Vtask_simple_tb__DOT__predict__1__funct7 = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__predict__1__rd;
    __Vtask_simple_tb__DOT__predict__1__rd = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__predict__1__rs1;
    __Vtask_simple_tb__DOT__predict__1__rs1 = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__predict__1__rs2;
    __Vtask_simple_tb__DOT__predict__1__rs2 = 0;
    CData/*2:0*/ __Vtask_simple_tb__DOT__predict__1__funct3;
    __Vtask_simple_tb__DOT__predict__1__funct3 = 0;
    QData/*63:0*/ __Vtask_simple_tb__DOT__predict__1__left;
    __Vtask_simple_tb__DOT__predict__1__left = 0;
    QData/*63:0*/ __Vtask_simple_tb__DOT__predict__1__right;
    __Vtask_simple_tb__DOT__predict__1__right = 0;
    QData/*63:0*/ __Vtask_simple_tb__DOT__predict__1__product;
    __Vtask_simple_tb__DOT__predict__1__product = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__predict__1__memory_index;
    __Vtask_simple_tb__DOT__predict__1__memory_index = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__check_writeback__2__i;
    __Vtask_simple_tb__DOT__check_writeback__2__i = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__check_writeback__2__rd;
    __Vtask_simple_tb__DOT__check_writeback__2__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__check_memory__3__i;
    __Vtask_simple_tb__DOT__check_memory__3__i = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__check_register__4__i;
    __Vtask_simple_tb__DOT__check_register__4__i = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__check_register__4__rd;
    __Vtask_simple_tb__DOT__check_register__4__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first;
    __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle;
    __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i;
    __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__print_pipeline__5__last;
    __Vtask_simple_tb__DOT__print_pipeline__5__last = 0;
    double __Vtask_simple_tb__DOT__print_metrics__6__cpi;
    __Vtask_simple_tb__DOT__print_metrics__6__cpi = 0;
    std::string __Vtemp_1;
    std::string __Vtemp_2;
    std::string __Vtemp_3;
    std::string __Vtemp_4;
    std::string __Vtemp_5;
    std::string __Vtemp_6;
    std::string __Vtemp_7;
    std::string __Vtemp_8;
    std::string __Vtemp_9;
    std::string __Vtemp_10;
    std::string __Vtemp_11;
    // Body
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         429);
    __Vtask_simple_tb__DOT__load_program__0____VlefExpr_0 
        = VL_VALUEPLUSARGS_INN(64, "FILE=%s"s, vlSelfRef.simple_tb__DOT__program_file);
    if ((! __Vtask_simple_tb__DOT__load_program__0____VlefExpr_0)) {
        __Vtask_simple_tb__DOT__load_program__0____VlefExpr_1 
            = VL_VALUEPLUSARGS_INN(64, "IMAGE=%s"s, 
                                   vlSelfRef.simple_tb__DOT__program_file);
        if (VL_UNLIKELY(((! __Vtask_simple_tb__DOT__load_program__0____VlefExpr_1)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:59: Assertion failed in %m: Missing +FILE=<program.x> or +IMAGE=<program.x>\n",3, 'M',vlSymsp->name(),"simple_tb.load_program", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../multiplication_tb/simple_tb.sv", 59, "", false);
        }
    }
    __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i = 0U;
    __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000100U, __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i)) {
        vlSelfRef.simple_tb__DOT__image[(0x000000ffU 
                                         & __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i)] = 0U;
        __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i 
            = ((IData)(1U) + __Vtask_simple_tb__DOT__load_program__0__unnamedblk1__DOT__i);
    }
    VL_READMEM_N(true, 32, 256, 0, vlSelfRef.simple_tb__DOT__program_file
                 ,  &(vlSelfRef.simple_tb__DOT__image)
                 , 0, ~0ULL);
    VL_READMEM_N(true, 32, 256, 0, vlSelfRef.simple_tb__DOT__program_file
                 ,  &(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory)
                 , 0, ~0ULL);
    while ((VL_GTS_III(32, 0x00000100U, vlSelfRef.simple_tb__DOT__count) 
            & (0x0000006fU != vlSelfRef.simple_tb__DOT__image
               [(0x000000ffU & vlSelfRef.simple_tb__DOT__count)]))) {
        vlSelfRef.simple_tb__DOT__count = ((IData)(1U) 
                                           + vlSelfRef.simple_tb__DOT__count);
    }
    if (VL_UNLIKELY((((0U == vlSelfRef.simple_tb__DOT__count) 
                      | (0x00000100U == vlSelfRef.simple_tb__DOT__count))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:70: Assertion failed in %m: Expected instructions followed by 0000006f in %s\n",4, 'M',vlSymsp->name(),"simple_tb.load_program", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , 'S',&(vlSelfRef.simple_tb__DOT__program_file));
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 70, "", false);
    }
    __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i = 0U;
    __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000100U, __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i)) {
        vlSelfRef.simple_tb__DOT__model_mem[(0x000000ffU 
                                             & __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i)] 
            = vlSelfRef.simple_tb__DOT__image[(0x000000ffU 
                                               & __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i)];
        __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i 
            = ((IData)(1U) + __Vtask_simple_tb__DOT__load_program__0__unnamedblk2__DOT__i);
    }
    vlSelfRef.simple_tb__DOT__model_regs[0U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[0U];
    vlSelfRef.simple_tb__DOT__model_regs[1U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[1U];
    vlSelfRef.simple_tb__DOT__model_regs[2U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[2U];
    vlSelfRef.simple_tb__DOT__model_regs[3U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[3U];
    vlSelfRef.simple_tb__DOT__model_regs[4U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[4U];
    vlSelfRef.simple_tb__DOT__model_regs[5U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[5U];
    vlSelfRef.simple_tb__DOT__model_regs[6U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[6U];
    vlSelfRef.simple_tb__DOT__model_regs[7U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[7U];
    vlSelfRef.simple_tb__DOT__model_regs[8U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[8U];
    vlSelfRef.simple_tb__DOT__model_regs[9U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[9U];
    vlSelfRef.simple_tb__DOT__model_regs[10U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[10U];
    vlSelfRef.simple_tb__DOT__model_regs[11U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[11U];
    vlSelfRef.simple_tb__DOT__model_regs[12U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[12U];
    vlSelfRef.simple_tb__DOT__model_regs[13U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[13U];
    vlSelfRef.simple_tb__DOT__model_regs[14U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[14U];
    vlSelfRef.simple_tb__DOT__model_regs[15U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[15U];
    vlSelfRef.simple_tb__DOT__model_regs[16U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[16U];
    vlSelfRef.simple_tb__DOT__model_regs[17U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[17U];
    vlSelfRef.simple_tb__DOT__model_regs[18U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[18U];
    vlSelfRef.simple_tb__DOT__model_regs[19U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[19U];
    vlSelfRef.simple_tb__DOT__model_regs[20U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[20U];
    vlSelfRef.simple_tb__DOT__model_regs[21U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[21U];
    vlSelfRef.simple_tb__DOT__model_regs[22U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[22U];
    vlSelfRef.simple_tb__DOT__model_regs[23U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[23U];
    vlSelfRef.simple_tb__DOT__model_regs[24U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[24U];
    vlSelfRef.simple_tb__DOT__model_regs[25U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[25U];
    vlSelfRef.simple_tb__DOT__model_regs[26U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[26U];
    vlSelfRef.simple_tb__DOT__model_regs[27U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[27U];
    vlSelfRef.simple_tb__DOT__model_regs[28U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[28U];
    vlSelfRef.simple_tb__DOT__model_regs[29U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[29U];
    vlSelfRef.simple_tb__DOT__model_regs[30U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[30U];
    vlSelfRef.simple_tb__DOT__model_regs[31U] = vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[31U];
    vlSelfRef.simple_tb__DOT__model_regs[0U] = 0U;
    simple_tb__DOT__unnamedblk9__DOT__unnamedblk10__DOT__i = 0U;
    while (VL_LTS_III(32, simple_tb__DOT__unnamedblk9__DOT__unnamedblk10__DOT__i, vlSelfRef.simple_tb__DOT__count)) {
        __Vtask_simple_tb__DOT__predict__1__i = simple_tb__DOT__unnamedblk9__DOT__unnamedblk10__DOT__i;
        __Vtask_simple_tb__DOT__predict__1__instruction = 0;
        __Vtask_simple_tb__DOT__predict__1__a = 0;
        __Vtask_simple_tb__DOT__predict__1__b = 0;
        __Vtask_simple_tb__DOT__predict__1__immediate = 0;
        __Vtask_simple_tb__DOT__predict__1__result = 0;
        __Vtask_simple_tb__DOT__predict__1__opcode = 0;
        __Vtask_simple_tb__DOT__predict__1__funct7 = 0;
        __Vtask_simple_tb__DOT__predict__1__rd = 0;
        __Vtask_simple_tb__DOT__predict__1__rs1 = 0;
        __Vtask_simple_tb__DOT__predict__1__rs2 = 0;
        __Vtask_simple_tb__DOT__predict__1__funct3 = 0;
        __Vtask_simple_tb__DOT__predict__1__left = 0;
        __Vtask_simple_tb__DOT__predict__1__right = 0;
        __Vtask_simple_tb__DOT__predict__1__product = 0;
        vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = ""s;
        __Vtask_simple_tb__DOT__predict__1__memory_index = 0U;
        __Vtask_simple_tb__DOT__predict__1__instruction 
            = vlSelfRef.simple_tb__DOT__image[(0x000000ffU 
                                               & __Vtask_simple_tb__DOT__predict__1__i)];
        __Vtask_simple_tb__DOT__predict__1__opcode 
            = (0x0000007fU & __Vtask_simple_tb__DOT__predict__1__instruction);
        __Vtask_simple_tb__DOT__predict__1__rd = (0x0000001fU 
                                                  & (__Vtask_simple_tb__DOT__predict__1__instruction 
                                                     >> 7U));
        __Vtask_simple_tb__DOT__predict__1__funct3 
            = (7U & (__Vtask_simple_tb__DOT__predict__1__instruction 
                     >> 0x0cU));
        __Vtask_simple_tb__DOT__predict__1__rs1 = (0x0000001fU 
                                                   & (__Vtask_simple_tb__DOT__predict__1__instruction 
                                                      >> 0x0fU));
        __Vtask_simple_tb__DOT__predict__1__rs2 = (0x0000001fU 
                                                   & (__Vtask_simple_tb__DOT__predict__1__instruction 
                                                      >> 0x14U));
        __Vtask_simple_tb__DOT__predict__1__funct7 
            = (__Vtask_simple_tb__DOT__predict__1__instruction 
               >> 0x19U);
        __Vtask_simple_tb__DOT__predict__1__a = vlSelfRef.simple_tb__DOT__model_regs
            [__Vtask_simple_tb__DOT__predict__1__rs1];
        __Vtask_simple_tb__DOT__predict__1__b = vlSelfRef.simple_tb__DOT__model_regs
            [__Vtask_simple_tb__DOT__predict__1__rs2];
        __Vtask_simple_tb__DOT__predict__1__immediate 
            = (((- (IData)((__Vtask_simple_tb__DOT__predict__1__instruction 
                            >> 0x1fU))) << 0x0000000cU) 
               | (__Vtask_simple_tb__DOT__predict__1__instruction 
                  >> 0x14U));
        vlSelfRef.simple_tb__DOT__is_load[(0x000000ffU 
                                           & __Vtask_simple_tb__DOT__predict__1__i)] 
            = (3U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode));
        vlSelfRef.simple_tb__DOT__is_store[(0x000000ffU 
                                            & __Vtask_simple_tb__DOT__predict__1__i)] 
            = (0x23U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode));
        vlSelfRef.simple_tb__DOT__is_mul[(0x000000ffU 
                                          & __Vtask_simple_tb__DOT__predict__1__i)] 
            = (((0x33U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode)) 
                & (1U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct7))) 
               & (3U >= (IData)(__Vtask_simple_tb__DOT__predict__1__funct3)));
        __Vtask_simple_tb__DOT__predict__1__result = 0U;
        if (vlSelfRef.simple_tb__DOT__is_mul[(0x000000ffU 
                                              & __Vtask_simple_tb__DOT__predict__1__i)]) {
            vlSelfRef.simple_tb__DOT__expected_muls 
                = ((IData)(1U) + vlSelfRef.simple_tb__DOT__expected_muls);
            __Vtask_simple_tb__DOT__predict__1__left 
                = (((QData)((IData)((- (IData)((__Vtask_simple_tb__DOT__predict__1__a 
                                                >> 0x1fU))))) 
                    << 0x00000020U) | (QData)((IData)(__Vtask_simple_tb__DOT__predict__1__a)));
            __Vtask_simple_tb__DOT__predict__1__right 
                = (((QData)((IData)((- (IData)((__Vtask_simple_tb__DOT__predict__1__b 
                                                >> 0x1fU))))) 
                    << 0x00000020U) | (QData)((IData)(__Vtask_simple_tb__DOT__predict__1__b)));
            if (VL_UNLIKELY(((4U & (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:123: Assertion failed in %m: Invalid multiply at word %0d\n",4, 'M',vlSymsp->name(),"simple_tb.predict", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_simple_tb__DOT__predict__1__i);
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 123, "", false);
            } else if ((2U & (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                if ((1U & (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "mulhu"s;
                    __Vtask_simple_tb__DOT__predict__1__left 
                        = (QData)((IData)(__Vtask_simple_tb__DOT__predict__1__a));
                } else {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "mulhsu"s;
                }
                __Vtask_simple_tb__DOT__predict__1__right 
                    = (QData)((IData)(__Vtask_simple_tb__DOT__predict__1__b));
            } else {
                vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name 
                    = ((1U & (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))
                        ? "mulh"s : "mul"s);
            }
            __Vtask_simple_tb__DOT__predict__1__product 
                = VL_MULS_QQQ(64, __Vtask_simple_tb__DOT__predict__1__left, __Vtask_simple_tb__DOT__predict__1__right);
            __Vtask_simple_tb__DOT__predict__1__result 
                = ((0U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))
                    ? (IData)(__Vtask_simple_tb__DOT__predict__1__product)
                    : (IData)((__Vtask_simple_tb__DOT__predict__1__product 
                               >> 0x20U)));
            vlSelfRef.simple_tb__DOT__labels[(0x000000ffU 
                                              & __Vtask_simple_tb__DOT__predict__1__i)] 
                = VL_SFORMATF_N_NX("%s x%0d,x%0d,x%0d",4
                                   , 'S',&(vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name)
                                   , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rd)
                                   , '#',5,__Vtask_simple_tb__DOT__predict__1__rs1
                                   , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rs2)) ;
        } else if ((vlSelfRef.simple_tb__DOT__is_load
                    [(0x000000ffU & __Vtask_simple_tb__DOT__predict__1__i)] 
                    | vlSelfRef.simple_tb__DOT__is_store
                    [(0x000000ffU & __Vtask_simple_tb__DOT__predict__1__i)])) {
            if (VL_UNLIKELY(((2U != (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:135: Assertion failed in %m: Only LW and SW are supported at word %0d\n",4, 'M',vlSymsp->name(),"simple_tb.predict", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_simple_tb__DOT__predict__1__i);
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 135, "", false);
            }
            if (vlSelfRef.simple_tb__DOT__is_store[
                (0x000000ffU & __Vtask_simple_tb__DOT__predict__1__i)]) {
                __Vtask_simple_tb__DOT__predict__1__immediate 
                    = (((- (IData)((__Vtask_simple_tb__DOT__predict__1__instruction 
                                    >> 0x1fU))) << 0x0000000cU) 
                       | ((0x00000fe0U & (__Vtask_simple_tb__DOT__predict__1__instruction 
                                          >> 0x00000014U)) 
                          | (0x0000001fU & (__Vtask_simple_tb__DOT__predict__1__instruction 
                                            >> 7U))));
            }
            vlSelfRef.simple_tb__DOT__address[(0x000000ffU 
                                               & __Vtask_simple_tb__DOT__predict__1__i)] 
                = (__Vtask_simple_tb__DOT__predict__1__a 
                   + __Vtask_simple_tb__DOT__predict__1__immediate);
            __Vtask_simple_tb__DOT__predict__1__memory_index 
                = ((vlSelfRef.simple_tb__DOT__address
                    [(0x000000ffU & __Vtask_simple_tb__DOT__predict__1__i)] 
                    - (IData)(0x01000000U)) >> 2U);
            if (VL_UNLIKELY((((0U != (3U & vlSelfRef.simple_tb__DOT__address
                                      [(0x000000ffU 
                                        & __Vtask_simple_tb__DOT__predict__1__i)])) 
                              | VL_LTES_III(32, 0x00000100U, __Vtask_simple_tb__DOT__predict__1__memory_index))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:143: Assertion failed in %m: Invalid word address %08h at word %0d\n",5, 'M',vlSymsp->name(),"simple_tb.predict", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.simple_tb__DOT__address
                             [(0x000000ffU & __Vtask_simple_tb__DOT__predict__1__i)]
                             , '~',32,__Vtask_simple_tb__DOT__predict__1__i);
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 143, "", false);
            }
            if (vlSelfRef.simple_tb__DOT__is_store[
                (0x000000ffU & __Vtask_simple_tb__DOT__predict__1__i)]) {
                if (VL_UNLIKELY((VL_LTES_III(32, __Vtask_simple_tb__DOT__predict__1__memory_index, vlSelfRef.simple_tb__DOT__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:147: Assertion failed in %m: Store overlaps program at word %0d\n",4, 'M',vlSymsp->name(),"simple_tb.predict", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_simple_tb__DOT__predict__1__i);
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 147, "", false);
                }
                vlSelfRef.simple_tb__DOT__model_mem[(0x000000ffU 
                                                     & __Vtask_simple_tb__DOT__predict__1__memory_index)] 
                    = __Vtask_simple_tb__DOT__predict__1__b;
                __Vtask_simple_tb__DOT__predict__1__result 
                    = __Vtask_simple_tb__DOT__predict__1__b;
                vlSelfRef.simple_tb__DOT__labels[(0x000000ffU 
                                                  & __Vtask_simple_tb__DOT__predict__1__i)] 
                    = VL_SFORMATF_N_NX("sw x%0d,%0d(x%0d)",3
                                       , '#',5,__Vtask_simple_tb__DOT__predict__1__rs2
                                       , '~',32,__Vtask_simple_tb__DOT__predict__1__immediate
                                       , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rs1)) ;
            } else {
                __Vtask_simple_tb__DOT__predict__1__result 
                    = vlSelfRef.simple_tb__DOT__model_mem
                    [(0x000000ffU & __Vtask_simple_tb__DOT__predict__1__memory_index)];
                vlSelfRef.simple_tb__DOT__labels[(0x000000ffU 
                                                  & __Vtask_simple_tb__DOT__predict__1__i)] 
                    = VL_SFORMATF_N_NX("lw x%0d,%0d(x%0d)",3
                                       , '#',5,__Vtask_simple_tb__DOT__predict__1__rd
                                       , '~',32,__Vtask_simple_tb__DOT__predict__1__immediate
                                       , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rs1)) ;
            }
        } else if (((0x37U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode)) 
                    | (0x17U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode)))) {
            vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "lui"s;
            __Vtask_simple_tb__DOT__predict__1__result 
                = (0xfffff000U & __Vtask_simple_tb__DOT__predict__1__instruction);
            if ((0x17U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode))) {
                vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "auipc"s;
                __Vtask_simple_tb__DOT__predict__1__result 
                    = ((IData)(0x01000000U) + (__Vtask_simple_tb__DOT__predict__1__result 
                                               + (__Vtask_simple_tb__DOT__predict__1__i 
                                                  << 2U)));
            }
            vlSelfRef.simple_tb__DOT__labels[(0x000000ffU 
                                              & __Vtask_simple_tb__DOT__predict__1__i)] 
                = VL_SFORMATF_N_NX("%s x%0d,0x%05h",3
                                   , 'S',&(vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name)
                                   , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rd)
                                   , '#',20,(__Vtask_simple_tb__DOT__predict__1__instruction 
                                             >> 0x0cU)) ;
        } else if (VL_LIKELY((((0x33U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode)) 
                               | (0x13U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode)))))) {
            if ((((0x33U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode)) 
                  | (1U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) 
                 | (5U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3)))) {
                if (VL_UNLIKELY((((0U != (IData)(__Vtask_simple_tb__DOT__predict__1__funct7)) 
                                  & (~ ((0x20U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct7)) 
                                        & ((0U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3)) 
                                           | (5U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))))))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:174: Assertion failed in %m: Unsupported instruction %08h at word %0d\n",5, 'M',vlSymsp->name(),"simple_tb.predict", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,__Vtask_simple_tb__DOT__predict__1__instruction
                                 , '~',32,__Vtask_simple_tb__DOT__predict__1__i);
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 174, "", false);
                }
            }
            if ((0x13U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode))) {
                if (((1U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3)) 
                     | (5U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3)))) {
                    __Vtask_simple_tb__DOT__predict__1__immediate 
                        = (0x0000001fU & (__Vtask_simple_tb__DOT__predict__1__instruction 
                                          >> 0x14U));
                }
                __Vtask_simple_tb__DOT__predict__1__b 
                    = __Vtask_simple_tb__DOT__predict__1__immediate;
            }
            if (((((((((0U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3)) 
                       | (1U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) 
                      | (2U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) 
                     | (3U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) 
                    | (4U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) 
                   | (5U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) 
                  | (6U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) 
                 | (7U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3)))) {
                if ((0U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    if (((0x33U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode)) 
                         & (0x20U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct7)))) {
                        vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "sub"s;
                        __Vtask_simple_tb__DOT__predict__1__result 
                            = (__Vtask_simple_tb__DOT__predict__1__a 
                               - __Vtask_simple_tb__DOT__predict__1__b);
                    } else {
                        vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "add"s;
                        __Vtask_simple_tb__DOT__predict__1__result 
                            = (__Vtask_simple_tb__DOT__predict__1__a 
                               + __Vtask_simple_tb__DOT__predict__1__b);
                    }
                } else if ((1U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "sll"s;
                    __Vtask_simple_tb__DOT__predict__1__result 
                        = (__Vtask_simple_tb__DOT__predict__1__a 
                           << (0x0000001fU & __Vtask_simple_tb__DOT__predict__1__b));
                } else if ((2U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "slt"s;
                    __Vtask_simple_tb__DOT__predict__1__result 
                        = ((0xfffffffeU & __Vtask_simple_tb__DOT__predict__1__result) 
                           | VL_LTS_III(32, __Vtask_simple_tb__DOT__predict__1__a, __Vtask_simple_tb__DOT__predict__1__b));
                } else if ((3U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "sltu"s;
                    __Vtask_simple_tb__DOT__predict__1__result 
                        = ((0xfffffffeU & __Vtask_simple_tb__DOT__predict__1__result) 
                           | (__Vtask_simple_tb__DOT__predict__1__a 
                              < __Vtask_simple_tb__DOT__predict__1__b));
                } else if ((4U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "xor"s;
                    __Vtask_simple_tb__DOT__predict__1__result 
                        = (__Vtask_simple_tb__DOT__predict__1__a 
                           ^ __Vtask_simple_tb__DOT__predict__1__b);
                } else if ((5U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    if ((0x20U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct7))) {
                        vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "sra"s;
                        __Vtask_simple_tb__DOT__predict__1__result 
                            = VL_SHIFTRS_III(32,32,5, __Vtask_simple_tb__DOT__predict__1__a, 
                                             (0x0000001fU 
                                              & __Vtask_simple_tb__DOT__predict__1__b));
                    } else {
                        vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "srl"s;
                        __Vtask_simple_tb__DOT__predict__1__result 
                            = (__Vtask_simple_tb__DOT__predict__1__a 
                               >> (0x0000001fU & __Vtask_simple_tb__DOT__predict__1__b));
                    }
                } else if ((6U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))) {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "or"s;
                    __Vtask_simple_tb__DOT__predict__1__result 
                        = (__Vtask_simple_tb__DOT__predict__1__a 
                           | __Vtask_simple_tb__DOT__predict__1__b);
                } else {
                    vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name = "and"s;
                    __Vtask_simple_tb__DOT__predict__1__result 
                        = (__Vtask_simple_tb__DOT__predict__1__a 
                           & __Vtask_simple_tb__DOT__predict__1__b);
                }
            }
            if ((0x13U == (IData)(__Vtask_simple_tb__DOT__predict__1__opcode))) {
                vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name 
                    = ((3U == (IData)(__Vtask_simple_tb__DOT__predict__1__funct3))
                        ? "sltiu"s : VL_CONCATN_NNN(vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name, "i"s));
                vlSelfRef.simple_tb__DOT__labels[(0x000000ffU 
                                                  & __Vtask_simple_tb__DOT__predict__1__i)] 
                    = VL_SFORMATF_N_NX("%s x%0d,x%0d,%0d",4
                                       , 'S',&(vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name)
                                       , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rd)
                                       , '#',5,__Vtask_simple_tb__DOT__predict__1__rs1
                                       , '~',32,__Vtask_simple_tb__DOT__predict__1__immediate) ;
            } else {
                vlSelfRef.simple_tb__DOT__labels[(0x000000ffU 
                                                  & __Vtask_simple_tb__DOT__predict__1__i)] 
                    = VL_SFORMATF_N_NX("%s x%0d,x%0d,x%0d",4
                                       , 'S',&(vlSelfRef.__Vtask_simple_tb__DOT__predict__1__name)
                                       , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rd)
                                       , '#',5,__Vtask_simple_tb__DOT__predict__1__rs1
                                       , '#',5,(IData)(__Vtask_simple_tb__DOT__predict__1__rs2)) ;
            }
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:230: Assertion failed in %m: Unsupported instruction %08h at word %0d\n",5, 'M',vlSymsp->name(),"simple_tb.predict", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '#',32,__Vtask_simple_tb__DOT__predict__1__instruction
                         , '~',32,__Vtask_simple_tb__DOT__predict__1__i);
            VL_STOP_MT("../multiplication_tb/simple_tb.sv", 230, "", false);
        }
        vlSelfRef.simple_tb__DOT__expected[(0x000000ffU 
                                            & __Vtask_simple_tb__DOT__predict__1__i)] 
            = __Vtask_simple_tb__DOT__predict__1__result;
        if (((~ (IData)(vlSelfRef.simple_tb__DOT__is_store
                        [(0x000000ffU & __Vtask_simple_tb__DOT__predict__1__i)])) 
             & (0U != (IData)(__Vtask_simple_tb__DOT__predict__1__rd)))) {
            vlSelfRef.simple_tb__DOT__model_regs[__Vtask_simple_tb__DOT__predict__1__rd] 
                = __Vtask_simple_tb__DOT__predict__1__result;
        }
        simple_tb__DOT__unnamedblk9__DOT__unnamedblk10__DOT__i 
            = ((IData)(1U) + simple_tb__DOT__unnamedblk9__DOT__unnamedblk10__DOT__i);
    }
    VL_WRITEF_NX("Loaded %s: %0d instructions, %0d multiplies\n",3
                 , 'S',&(vlSelfRef.simple_tb__DOT__program_file)
                 , '~',32,vlSelfRef.simple_tb__DOT__count
                 , '~',32,vlSelfRef.simple_tb__DOT__expected_muls);
    vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem = 0U;
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         436);
    vlSelfRef.simple_tb__DOT__reset = 0U;
    while (VL_LTS_III(32, vlSelfRef.simple_tb__DOT__retired, vlSelfRef.simple_tb__DOT__count)) {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             441);
        vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__writing_back 
            = VL_LTS_III(32, vlSelfRef.simple_tb__DOT__retired, vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem);
        vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__storing 
            = vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren;
        if (vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__writing_back) {
            __Vtask_simple_tb__DOT__check_writeback__2__i 
                = vlSelfRef.simple_tb__DOT__retired;
            __Vtask_simple_tb__DOT__check_writeback__2__rd = 0;
            __Vtask_simple_tb__DOT__check_writeback__2__rd 
                = (0x0000001fU & (vlSelfRef.simple_tb__DOT__image
                                  [(0x000000ffU & __Vtask_simple_tb__DOT__check_writeback__2__i)] 
                                  >> 7U));
            if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc 
                              != ((IData)(0x01000000U) 
                                  + (__Vtask_simple_tb__DOT__check_writeback__2__i 
                                     << 2U)))))) {
                __Vtemp_1 = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & __Vtask_simple_tb__DOT__check_writeback__2__i)];
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:260: Assertion failed in %m: Wrong writeback PC for %s\n",4, 'M',vlSymsp->name(),"simple_tb.check_writeback", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , 'S',&(__Vtemp_1));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 260, "", false);
            }
            if (vlSelfRef.simple_tb__DOT__is_store[
                (0x000000ffU & __Vtask_simple_tb__DOT__check_writeback__2__i)]) {
                if (VL_UNLIKELY((vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:264: Assertion failed in %m: Store tried to write a register\n",3, 'M',vlSymsp->name(),"simple_tb.check_writeback", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 264, "", false);
                }
            } else {
                if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren)) 
                                        | ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                                           != (IData)(__Vtask_simple_tb__DOT__check_writeback__2__rd))))))) {
                    __Vtemp_2 = vlSelfRef.simple_tb__DOT__labels
                        [(0x000000ffU & __Vtask_simple_tb__DOT__check_writeback__2__i)];
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:267: Assertion failed in %m: Expected write to x%0d for %s\n",5, 'M',vlSymsp->name(),"simple_tb.check_writeback", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',5,(IData)(__Vtask_simple_tb__DOT__check_writeback__2__rd)
                                 , 'S',&(__Vtemp_2));
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 267, "", false);
                }
                if (VL_UNLIKELY((((0U != (IData)(__Vtask_simple_tb__DOT__check_writeback__2__rd)) 
                                  & (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                                     != vlSelfRef.simple_tb__DOT__expected
                                     [(0x000000ffU 
                                       & __Vtask_simple_tb__DOT__check_writeback__2__i)]))))) {
                    __Vtemp_3 = vlSelfRef.simple_tb__DOT__labels
                        [(0x000000ffU & __Vtask_simple_tb__DOT__check_writeback__2__i)];
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:269: Assertion failed in %m: %s expected %08h, saw %08h\n",6, 'M',vlSymsp->name(),"simple_tb.check_writeback", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(__Vtemp_3)
                                 , '#',32,vlSelfRef.simple_tb__DOT__expected
                                 [(0x000000ffU & __Vtask_simple_tb__DOT__check_writeback__2__i)]
                                 , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 269, "", false);
                }
            }
        } else if (VL_UNLIKELY((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                                 & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:446: Assertion failed in %m: Unexpected write to x%0d\n",4, 'M',vlSymsp->name(),"simple_tb.unnamedblk9", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd));
            VL_STOP_MT("../multiplication_tb/simple_tb.sv", 446, "", false);
        }
        if ((((IData)(vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__storing) 
              | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren)) 
             | ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren) 
                & ((0U != vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc) 
                   | (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)))))) {
            if (VL_LTS_III(32, vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem, vlSelfRef.simple_tb__DOT__count)) {
                __Vtask_simple_tb__DOT__check_memory__3__i 
                    = vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem;
                if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc 
                                  != ((IData)(0x01000000U) 
                                      + (__Vtask_simple_tb__DOT__check_memory__3__i 
                                         << 2U)))))) {
                    __Vtemp_4 = vlSelfRef.simple_tb__DOT__labels
                        [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)];
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:241: Assertion failed in %m: Wrong PC for %s: %08h\n",5, 'M',vlSymsp->name(),"simple_tb.check_memory", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(__Vtemp_4)
                                 , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc);
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 241, "", false);
                }
                if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren) 
                                   != vlSelfRef.simple_tb__DOT__is_store
                                   [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)]) 
                                  | ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren) 
                                     != vlSelfRef.simple_tb__DOT__is_load
                                     [(0x000000ffU 
                                       & __Vtask_simple_tb__DOT__check_memory__3__i)]))))) {
                    __Vtemp_5 = vlSelfRef.simple_tb__DOT__labels
                        [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)];
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:243: Assertion failed in %m: Wrong memory enable for %s\n",4, 'M',vlSymsp->name(),"simple_tb.check_memory", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(__Vtemp_5));
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 243, "", false);
                }
                if (VL_UNLIKELY((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren) 
                                  != (1U & (~ (IData)(vlSelfRef.simple_tb__DOT__is_store
                                                      [
                                                      (0x000000ffU 
                                                       & __Vtask_simple_tb__DOT__check_memory__3__i)]))))))) {
                    __Vtemp_6 = vlSelfRef.simple_tb__DOT__labels
                        [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)];
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:245: Assertion failed in %m: Wrong register write enable for %s\n",4, 'M',vlSymsp->name(),"simple_tb.check_memory", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(__Vtemp_6));
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 245, "", false);
                }
                if ((vlSelfRef.simple_tb__DOT__is_load
                     [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)] 
                     | vlSelfRef.simple_tb__DOT__is_store
                     [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)])) {
                    if (VL_UNLIKELY((((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                       != vlSelfRef.simple_tb__DOT__address
                                       [(0x000000ffU 
                                         & __Vtask_simple_tb__DOT__check_memory__3__i)]) 
                                      | (2U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3)))))) {
                        __Vtemp_7 = vlSelfRef.simple_tb__DOT__labels
                            [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)];
                        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:249: Assertion failed in %m: Wrong address or width for %s\n",4, 'M',vlSymsp->name(),"simple_tb.check_memory", 'T',-9
                                     , '#',64,VL_TIME_UNITED_Q(1000)
                                     , 'S',&(__Vtemp_7));
                        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 249, "", false);
                    }
                }
                if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__is_store
                                  [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)] 
                                  & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                                     != vlSelfRef.simple_tb__DOT__expected
                                     [(0x000000ffU 
                                       & __Vtask_simple_tb__DOT__check_memory__3__i)]))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:252: Assertion failed in %m: Expected store data %08h, saw %08h\n",5, 'M',vlSymsp->name(),"simple_tb.check_memory", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',32,vlSelfRef.simple_tb__DOT__expected
                                 [(0x000000ffU & __Vtask_simple_tb__DOT__check_memory__3__i)]
                                 , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data);
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 252, "", false);
                }
                if (vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__storing) {
                    vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__store_row 
                        = vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem;
                    vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__memory_index 
                        = ((vlSelfRef.simple_tb__DOT__address
                            [(0x000000ffU & vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__store_row)] 
                            - (IData)(0x01000000U)) 
                           >> 2U);
                }
                vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem 
                    = ((IData)(1U) + vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__next_mem);
            } else if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__storing) 
                                      | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren)) 
                                     | (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:459: Assertion failed in %m: Unexpected memory-stage operation after program\n",3, 'M',vlSymsp->name(),"simple_tb.unnamedblk9", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 459, "", false);
            }
        }
        Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                         "@(negedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             462);
        if (vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__storing) {
            if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                              [(0x000000ffU & vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__memory_index)] 
                              != vlSelfRef.simple_tb__DOT__expected
                              [(0x000000ffU & vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__store_row)])))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:465: Assertion failed in %m: Store failed at %08h\n",4, 'M',vlSymsp->name(),"simple_tb.unnamedblk9", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.simple_tb__DOT__address
                             [(0x000000ffU & vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__store_row)]);
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 465, "", false);
            }
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[0U])))) {
            VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:468: Assertion failed in %m: x0 changed\n",3, 'M',vlSymsp->name(),"simple_tb.unnamedblk9", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../multiplication_tb/simple_tb.sv", 468, "", false);
        }
        if (vlSelfRef.simple_tb__DOT__unnamedblk9__DOT__writing_back) {
            __Vtask_simple_tb__DOT__check_register__4__i 
                = vlSelfRef.simple_tb__DOT__retired;
            __Vtask_simple_tb__DOT__check_register__4__rd = 0;
            __Vtask_simple_tb__DOT__check_register__4__rd 
                = (0x0000001fU & (vlSelfRef.simple_tb__DOT__image
                                  [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)] 
                                  >> 7U));
            if (VL_UNLIKELY((vlSelfRef.simple_tb__DOT__is_store
                             [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)]))) {
                __Vtemp_8 = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)];
                VL_WRITEF_NX("PASS %-24s memory[%08h] = %08h\n",3
                             , 'S',&(__Vtemp_8), '#',32,vlSelfRef.simple_tb__DOT__address
                             [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)]
                             , '#',32,vlSelfRef.simple_tb__DOT__expected
                             [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)]);
            } else if ((0U == (IData)(__Vtask_simple_tb__DOT__check_register__4__rd))) {
                __Vtemp_9 = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)];
                VL_WRITEF_NX("PASS %-24s x0 stayed zero\n",1
                             , 'S',&(__Vtemp_9));
            } else {
                if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                                  [__Vtask_simple_tb__DOT__check_register__4__rd] 
                                  != vlSelfRef.simple_tb__DOT__expected
                                  [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:283: Assertion failed in %m: Register x%0d failed to capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.check_register", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '#',5,(IData)(__Vtask_simple_tb__DOT__check_register__4__rd)
                                 , '#',32,vlSelfRef.simple_tb__DOT__expected
                                 [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)]);
                    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 283, "", false);
                }
                __Vtemp_10 = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)];
                VL_WRITEF_NX("PASS %-24s x%0d = %08h\n",3
                             , 'S',&(__Vtemp_10), '#',5,(IData)(__Vtask_simple_tb__DOT__check_register__4__rd)
                             , '#',32,vlSelfRef.simple_tb__DOT__expected
                             [(0x000000ffU & __Vtask_simple_tb__DOT__check_register__4__i)]);
            }
            vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                                 + vlSelfRef.simple_tb__DOT__retired);
        }
    }
    vlSelfRef.simple_tb__DOT__measure_metrics = 0U;
    simple_tb__DOT__unnamedblk9__DOT__unnamedblk1_1__DOT____Vrepeat0 = 4U;
    while (VL_LTS_III(32, 0U, simple_tb__DOT__unnamedblk9__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             477);
        if (VL_UNLIKELY((((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                            & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))) 
                           | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren)) 
                          | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:479: Assertion failed in %m: Unexpected side effect after program\n",3, 'M',vlSymsp->name(),"simple_tb.unnamedblk9.unnamedblk1_1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../multiplication_tb/simple_tb.sv", 479, "", false);
        }
        simple_tb__DOT__unnamedblk9__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (simple_tb__DOT__unnamedblk9__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         481);
    if (VL_UNLIKELY((((vlSelfRef.simple_tb__DOT__starts 
                       != vlSelfRef.simple_tb__DOT__expected_muls) 
                      | (vlSelfRef.simple_tb__DOT__completions 
                         != vlSelfRef.simple_tb__DOT__expected_muls))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:483: Assertion failed in %m: Expected %0d multiplies, saw %0d starts and %0d completions\n",6, 'M',vlSymsp->name(),"simple_tb.unnamedblk9", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.simple_tb__DOT__expected_muls
                     , '~',32,vlSelfRef.simple_tb__DOT__starts
                     , '~',32,vlSelfRef.simple_tb__DOT__completions);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 483, "", false);
    }
    __Vtask_simple_tb__DOT__print_pipeline__5__last = 0U;
    vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__cells = ""s;
    vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__blank = ""s;
    vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__divider = ""s;
    VL_WRITEF_NX("\nF Fetch   D Decode   X Execute   M Memory   W Writeback   * Held\n",0);
    __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first = 0U;
    __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first = 1U;
    while (VL_LTES_III(32, __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first, vlSelfRef.simple_tb__DOT__total_cycles)) {
        __Vtask_simple_tb__DOT__print_pipeline__5__last 
            = ((IData)(0x0000000bU) + __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first);
        if (VL_GTS_III(32, __Vtask_simple_tb__DOT__print_pipeline__5__last, vlSelfRef.simple_tb__DOT__total_cycles)) {
            __Vtask_simple_tb__DOT__print_pipeline__5__last 
                = vlSelfRef.simple_tb__DOT__total_cycles;
        }
        VL_WRITEF_NX("\nInstruction / cycle      |",0);
        vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__blank = ""s;
        vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__divider = "-------------------------+"s;
        __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle = 0U;
        __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle 
            = __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first;
        while (VL_LTES_III(32, __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle, __Vtask_simple_tb__DOT__print_pipeline__5__last)) {
            VL_WRITEF_NX("%4d",1, '~',32,__Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle);
            vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__blank 
                = VL_CONCATN_NNN(vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__blank, "    "s);
            vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__divider 
                = VL_CONCATN_NNN(vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__divider, "----"s);
            __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle 
                = ((IData)(1U) + __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk7__DOT__cycle);
        }
        VL_WRITEF_NX("\n%s\n",1, 'S',&(vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__divider));
        __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i = 0U;
        __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i = 0U;
        while (VL_LTS_III(32, __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i, vlSelfRef.simple_tb__DOT__count)) {
            vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__cells 
                = VL_SUBSTR_N(vlSelfRef.simple_tb__DOT__stage_rows
                              [(0x000000ffU & __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i)],
                              VL_MULS_III(32, (IData)(4U), 
                                          (__Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first 
                                           - (IData)(1U))),
                              (VL_MULS_III(32, (IData)(4U), __Vtask_simple_tb__DOT__print_pipeline__5__last) 
                               - (IData)(1U)));
            if (VL_UNLIKELY(((vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__cells 
                              != vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__blank)))) {
                __Vtemp_11 = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i)];
                VL_WRITEF_NX("%-24s |%s\n",2, 'S',&(__Vtemp_11)
                             , 'S',&(vlSelfRef.__Vtask_simple_tb__DOT__print_pipeline__5__cells));
            }
            __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i 
                = ((IData)(1U) + __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__unnamedblk8__DOT__i);
        }
        __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first 
            = ((IData)(0x0000000cU) + __Vtask_simple_tb__DOT__print_pipeline__5__unnamedblk6__DOT__first);
    }
    VL_WRITEF_NX("\n",0);
    __Vtask_simple_tb__DOT__print_metrics__6__cpi = 0.0;
    __Vtask_simple_tb__DOT__print_metrics__6__cpi = 0.0;
    if (VL_LTS_III(32, 0U, vlSelfRef.simple_tb__DOT__retired)) {
        __Vtask_simple_tb__DOT__print_metrics__6__cpi 
            = (VL_ISTOR_D_I(32, vlSelfRef.simple_tb__DOT__total_cycles) 
               / VL_ISTOR_D_I(32, vlSelfRef.simple_tb__DOT__retired));
    }
    VL_WRITEF_NX("\n=== PIPELINE PERFORMANCE METRICS ===\nTotal cycles          : %0d\nStall cycles          : %0d\nSquashes (flush cycles): %0d\nBenchmark instructions: %0d\nMultiply starts / done : %0d / %0d\nMultiply wait cycles   : %0d\nFinal CPI             : %0.2f\n\nTEST PASSED: %s\n",9
                 , '~',32,vlSelfRef.simple_tb__DOT__total_cycles
                 , '~',32,vlSelfRef.simple_tb__DOT__stalls
                 , '~',32,vlSelfRef.simple_tb__DOT__squashes
                 , '~',32,vlSelfRef.simple_tb__DOT__retired
                 , '~',32,vlSelfRef.simple_tb__DOT__starts
                 , '~',32,vlSelfRef.simple_tb__DOT__completions
                 , '~',32,vlSelfRef.simple_tb__DOT__mul_wait_cycles
                 , 'D',__Vtask_simple_tb__DOT__print_metrics__6__cpi
                 , 'S',&(vlSelfRef.simple_tb__DOT__program_file));
    VL_FINISH_MT("../multiplication_tb/simple_tb.sv", 488, "");
    co_return;
}

void Vsimple_tb___024root____VbeforeTrig_h8bd945ee__0(Vsimple_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vsimple_tb___024root___eval_initial__TOP__Vtiming__1(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ simple_tb__DOT__unnamedblk1_2__DOT____Vrepeat1;
    simple_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    // Body
    while (vlSelfRef.simple_tb__DOT__reset) {
        Vsimple_tb___024root____VbeforeTrig_h8bd945ee__0(vlSelf, 
                                                         "@( (~ simple_tb.reset))");
        co_await vlSelfRef.__VtrigSched_h8bd945ee__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (~ simple_tb.reset))", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             492);
    }
    simple_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
        = ((IData)(0x00000032U) + VL_MULS_III(32, (IData)(0x00000028U), vlSelfRef.simple_tb__DOT__count));
    while (VL_LTS_III(32, 0U, simple_tb__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             493);
        simple_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (simple_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:494: Assertion failed in %m: Timeout after %0d/%0d instructions\n",5, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '~',32,vlSelfRef.simple_tb__DOT__retired
                 , '~',32,vlSelfRef.simple_tb__DOT__count);
    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 494, "", false);
    co_return;
}

VlCoroutine Vsimple_tb___024root___eval_initial__TOP__Vtiming__2(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "../multiplication_tb/simple_tb.sv", 
                                             16);
        vlSelfRef.simple_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.simple_tb__DOT__clk)));
    }
    co_return;
}

bool Vsimple_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___trigger_anySet__act\n"); );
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

void Vsimple_tb___024root___nba_sequent__TOP__0(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_sequent__TOP__0\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __Vdly__simple_tb__DOT__mem_bubble;
    __Vdly__simple_tb__DOT__mem_bubble = 0;
    CData/*0:0*/ __Vdly__simple_tb__DOT__wb_bubble;
    __Vdly__simple_tb__DOT__wb_bubble = 0;
    IData/*31:0*/ __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__qd_reg = 0;
    QData/*63:0*/ __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0;
    IData/*31:0*/ __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0;
    CData/*5:0*/ __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0;
    CData/*0:0*/ __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = 0;
    CData/*0:0*/ __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o;
    __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 0;
    CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*7:0*/ __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    std::string __Vtemp_1;
    std::string __Vtemp_2;
    // Body
    vlSelfRef.__Vdly__simple_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__iter;
    __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
        = vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    __Vdly__simple_tb__DOT__mem_bubble = vlSelfRef.simple_tb__DOT__mem_bubble;
    __Vdly__simple_tb__DOT__wb_bubble = vlSelfRef.simple_tb__DOT__wb_bubble;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0U;
    if ((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
        if (vlSelfRef.simple_tb__DOT__hut__DOT__div_start) {
            if ((0U != vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.__Vdly__simple_tb__DOT__hut__DOT__div1__DOT__iter = 0U;
            }
        }
    } else if ((1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
        vlSelfRef.__Vdly__simple_tb__DOT__hut__DOT__div1__DOT__iter 
            = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__iter)));
    }
    if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset)))) {
        if (vlSelfRef.simple_tb__DOT__measure_metrics) {
            vlSelfRef.simple_tb__DOT__total_cycles 
                = ((IData)(1U) + vlSelfRef.simple_tb__DOT__total_cycles);
            if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_start) {
                vlSelfRef.simple_tb__DOT__mul_start_cycle 
                    = vlSelfRef.simple_tb__DOT__total_cycles;
            }
            if (vlSelfRef.simple_tb__DOT__hut__DOT__flush) {
                vlSelfRef.simple_tb__DOT__squashes 
                    = ((IData)(1U) + vlSelfRef.simple_tb__DOT__squashes);
            }
            if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)))) {
                if (vlSelfRef.simple_tb__DOT__hut__DOT__stall) {
                    vlSelfRef.simple_tb__DOT__stalls 
                        = ((IData)(1U) + vlSelfRef.simple_tb__DOT__stalls);
                }
            }
        }
        if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_start) {
            if (VL_UNLIKELY(((1U & ((((0xffffffffU 
                                       != vlSelfRef.simple_tb__DOT__active_mul) 
                                      | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done)) 
                                     | (IData)(vlSelfRef.simple_tb__DOT__dx_empty)) 
                                    | (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:379: Assertion failed in %m: Unexpected multiply launch at %08h\n",4, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc);
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 379, "", false);
            }
            vlSelfRef.simple_tb__DOT__starts = ((IData)(1U) 
                                                + vlSelfRef.simple_tb__DOT__starts);
            vlSelfRef.simple_tb__DOT__active_mul = 
                ((vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc 
                  - (IData)(0x01000000U)) >> 2U);
            if (VL_UNLIKELY(((1U & (VL_GTES_III(32, vlSelfRef.simple_tb__DOT__active_mul, vlSelfRef.simple_tb__DOT__count) 
                                    | (~ (IData)(vlSelfRef.simple_tb__DOT__is_mul
                                                 [(0x000000ffU 
                                                   & vlSelfRef.simple_tb__DOT__active_mul)]))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:384: Assertion failed in %m: Expected a multiply at %08h\n",4, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc);
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 384, "", false);
            }
            if (VL_UNLIKELY((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                              != (7U & (vlSelfRef.simple_tb__DOT__image
                                        [(0x000000ffU 
                                          & vlSelfRef.simple_tb__DOT__active_mul)] 
                                        >> 0x0cU)))))) {
                __Vtemp_1 = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & vlSelfRef.simple_tb__DOT__active_mul)];
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:386: Assertion failed in %m: Wrong multiply variant for %s\n",4, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , 'S',&(__Vtemp_1));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 386, "", false);
            }
        }
        if (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en) 
             & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done)))) {
            vlSelfRef.simple_tb__DOT__mul_wait_cycles 
                = ((IData)(1U) + vlSelfRef.simple_tb__DOT__mul_wait_cycles);
            if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:393: Assertion failed in %m: Fetch or decode advanced during multiply\n",3, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 393, "", false);
            }
            if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:395: Assertion failed in %m: Expected D/X to hold and X/M to bubble\n",3, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 395, "", false);
            }
        }
        if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_done) {
            if (VL_UNLIKELY(((1U & (((0xffffffffU == vlSelfRef.simple_tb__DOT__active_mul) 
                                     | (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en))) 
                                    | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:400: Assertion failed in %m: Unexpected multiply completion\n",3, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 400, "", false);
            }
            vlSelfRef.simple_tb__DOT__completions = 
                ((IData)(1U) + vlSelfRef.simple_tb__DOT__completions);
            if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc 
                              != ((IData)(0x01000000U) 
                                  + (vlSelfRef.simple_tb__DOT__active_mul 
                                     << 2U)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:402: Assertion failed in %m: Multiply PC changed while waiting\n",3, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 402, "", false);
            }
            if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__mul_result 
                              != vlSelfRef.simple_tb__DOT__expected
                              [(0x000000ffU & vlSelfRef.simple_tb__DOT__active_mul)])))) {
                __Vtemp_2 = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & vlSelfRef.simple_tb__DOT__active_mul)];
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:404: Assertion failed in %m: %s expected %08h, saw %08h\n",6, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , 'S',&(__Vtemp_2), '#',32,vlSelfRef.simple_tb__DOT__expected
                             [(0x000000ffU & vlSelfRef.simple_tb__DOT__active_mul)]
                             , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__mul_result);
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 404, "", false);
            }
            vlSelfRef.simple_tb__DOT__active_mul = 0xffffffffU;
        }
    }
    if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (vlSelfRef.simple_tb__DOT__reset) {
        __Vdly__simple_tb__DOT__mem_bubble = 1U;
        __Vdly__simple_tb__DOT__wb_bubble = 1U;
    } else if (vlSelfRef.simple_tb__DOT__measure_metrics) {
        vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__i = 0U;
        while (VL_LTS_III(32, vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__i, vlSelfRef.simple_tb__DOT__count)) {
            vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc 
                = ((IData)(0x01000000U) + (vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__i 
                                           << 2U));
            vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__stage 
                = (((~ (IData)(vlSelfRef.simple_tb__DOT__wb_bubble)) 
                    & (vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc 
                       == vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc))
                    ? "  W"s : (((~ (IData)(vlSelfRef.simple_tb__DOT__mem_bubble)) 
                                 & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc 
                                    == vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc))
                                 ? "  M"s : (((~ (IData)(vlSelfRef.simple_tb__DOT__dx_empty)) 
                                              & (vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc 
                                                 == vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc))
                                              ? VL_CVT_PACK_STR_NI(
                                                                   ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)
                                                                     ? 0x0020582aU
                                                                     : 0x00202058U))
                                              : ((vlSelfRef.simple_tb__DOT__hut__DOT__d_pc 
                                                  == vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc)
                                                  ? 
                                                 VL_CVT_PACK_STR_NI(
                                                                    ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)
                                                                      ? 0x0020442aU
                                                                      : 0x00202044U))
                                                  : 
                                                 ((vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                                                   == vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__pc)
                                                   ? 
                                                  VL_CVT_PACK_STR_NI(
                                                                     ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)
                                                                       ? 0x0020462aU
                                                                       : 0x00202046U))
                                                   : "   "s)))));
            vlSelfRef.simple_tb__DOT__stage_rows[(0x000000ffU 
                                                  & vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__i)] 
                = VL_CONCATN_NNN(VL_CONCATN_NNN(vlSelfRef.simple_tb__DOT__stage_rows
                                                [(0x000000ffU 
                                                  & vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__i)], " "s), vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__unnamedblk5__DOT__stage);
            vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__i 
                = ((IData)(1U) + vlSelfRef.simple_tb__DOT__unnamedblk4__DOT__i);
        }
        __Vdly__simple_tb__DOT__wb_bubble = vlSelfRef.simple_tb__DOT__mem_bubble;
        __Vdly__simple_tb__DOT__mem_bubble = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold) 
                                              | (IData)(vlSelfRef.simple_tb__DOT__dx_empty));
    }
    if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset)))) {
        if (vlSelfRef.simple_tb__DOT__measure_metrics) {
            if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)))) {
                vlSelfRef.simple_tb__DOT__dx_empty 
                    = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble) 
                       | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush));
            }
        }
    }
    if ((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
        if (vlSelfRef.simple_tb__DOT__hut__DOT__div_start) {
            if ((0U != vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__div3_reg 
                    = (0x00000003ffffffffULL & ((QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                                + ((QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_mag)) 
                                                   << 1U)));
                vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_reg 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_mag;
                vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__quo_neg 
                    = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvd_neg) 
                       ^ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvs_neg));
                vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__rem_neg 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvd_neg;
                vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__part_rem = 0U;
            }
            if ((0U == vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__div_quo = 0xffffffffU;
                vlSelfRef.simple_tb__DOT__hut__DOT__div_rem 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data;
            } else {
                __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvd_neg)
                        ? (- vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data)
                        : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data);
            }
        }
    } else {
        if ((1U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
                vlSelfRef.simple_tb__DOT__hut__DOT__div_rem 
                    = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__rem_neg)
                        ? (- vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__part_rem)
                        : vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__part_rem);
            }
        }
        if ((1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
            __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                = ((vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                    << 2U) | ((2U & ((~ (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s2 
                                                 >> 0x00000022U))) 
                                     << 1U)) | (1U 
                                                & (~ 
                                                   ((IData)(
                                                            (vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s3 
                                                             >> 0x00000022U)) 
                                                    & ((~ (IData)(
                                                                  (vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s2 
                                                                   >> 0x00000022U))) 
                                                       | (IData)(
                                                                 (vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s1 
                                                                  >> 0x00000022U))))))));
            vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__part_rem 
                = ((1U & (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s3 
                                  >> 0x00000022U)))
                    ? ((1U & (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s2 
                                      >> 0x00000022U)))
                        ? ((1U & (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s1 
                                          >> 0x00000022U)))
                            ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)
                            : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s1))
                        : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s2))
                    : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s3));
        } else if ((2U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__div_quo 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__quo_neg)
                    ? (- vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__qd_reg)
                    : vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__qd_reg);
        }
    }
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 1U;
        vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_data = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3 = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_alu_res = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_imm = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
        __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q = 0ULL;
        __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q = 0U;
        __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0U;
        __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q = 0ULL;
        __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mul_done = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc = 0U;
    } else {
        if (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
             & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)))) {
            vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.simple_tb__DOT__hut__DOT__wb_data;
            vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd;
            vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 1U;
        }
        if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)
                    ? vlSelfRef.simple_tb__DOT__hut__DOT__f_pc
                    : ((IData)(4U) + vlSelfRef.simple_tb__DOT__hut__DOT__f_pc));
        }
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
            = vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_data 
            = vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3 
            = vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_alu_res 
            = vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel 
            = vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_imm 
            = vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm;
        vlSelfRef.simple_tb__DOT__hut__DOT__mul_done = 0U;
        if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o) {
            if ((1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q))) {
                vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                    = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q)
                        ? (1ULL + (~ vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator))
                        : vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator);
                __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__mul_done = 1U;
            } else {
                __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                    = (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                       << 1U);
                __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                    = (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                       >> 1U);
                __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
                    = (0x0000003fU & ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q) 
                                      - (IData)(1U)));
                vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator;
            }
        } else if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_start) {
            vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q 
                = vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3;
            vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q = 0ULL;
            __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
                = (QData)((IData)((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                                    & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data 
                                       >> 0x0000001fU))
                                    ? ((IData)(1U) 
                                       + (~ vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data))
                                    : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data)));
            __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
                = (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                    & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data 
                       >> 0x0000001fU)) ? ((IData)(1U) 
                                           + (~ vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data))
                    : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data);
            __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q = 0x20U;
            __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
                = (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed) 
                    & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data 
                       >> 0x1fU)) ^ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed) 
                                     & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data 
                                        >> 0x1fU)));
            __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 1U;
        }
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc = vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
            = vlSelfRef.simple_tb__DOT__hut__DOT__e_res;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel 
            = vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm 
            = vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc = vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc;
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren = 
        ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
         && ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)) 
             & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_memren)));
    if (__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.simple_tb__DOT__mem_bubble = __Vdly__simple_tb__DOT__mem_bubble;
    vlSelfRef.simple_tb__DOT__wb_bubble = __Vdly__simple_tb__DOT__wb_bubble;
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__qd_reg 
        = __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__qd_reg;
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_memwren)));
    vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
           && (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren));
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q 
        = __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__cycle_count_q;
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q 
        = __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__result_negative_q;
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
        = __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q;
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q 
        = __Vdly__simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q;
    vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o 
        = __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o;
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__next_accumulator 
        = (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__accumulator_q 
           + (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplicand_q 
              & (- (QData)((IData)((1U & vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__multiplier_q))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__mul_result 
        = (((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
             ? (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                        >> 0x00000020U)) : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q))
                                             ? (IData)(
                                                       (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                        >> 0x00000020U))
                                             : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
           & (- (IData)((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul_q) 
                                  >> 2U))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)) 
               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_regwren)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (((QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__part_rem)) 
                                                 << 2U) 
                                                | (QData)((IData)(
                                                                  (vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__qd_reg 
                                                                   >> 0x0000001eU))));
    vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data))));
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data));
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data;
            vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res)));
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - (QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - ((QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 
                                    - vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__div3_reg));
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel))
            ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel))
                ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel)))))));
}

void Vsimple_tb___024root___nba_sequent__TOP__1(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_sequent__TOP__1\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ __VcaseTableOut0;
    __VcaseTableOut0 = 0;
    CData/*1:0*/ __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state;
    __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state = 0;
    // Body
    __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state 
        = vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state;
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel = 0U;
        __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__div_busy_o = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__div_done = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1sel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_immsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1 = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2 = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_pcsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct7 = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1data = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2data = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_memren = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3 = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_memwren = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_regwren = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__d_pc = 0U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)))) {
            if (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                 | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) {
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1 = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2 = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct7 = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1data = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2data = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3 = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc = 0U;
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__d_rs1;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__d_rs2;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct7 
                    = (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                       >> 0x00000019U);
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode 
                    = (0x0000007fU & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn);
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1data 
                    = ((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__d_rs1)) 
                        & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                        ? vlSelfRef.simple_tb__DOT__hut__DOT__wb_data
                        : vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelfRef.simple_tb__DOT__hut__DOT__d_rs1]);
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2data 
                    = ((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__d_rs2)) 
                        & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                        ? vlSelfRef.simple_tb__DOT__hut__DOT__wb_data
                        : vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                       [vlSelfRef.simple_tb__DOT__hut__DOT__d_rs2]);
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3 
                    = (7U & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                             >> 0x0000000cU));
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__d_imm;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__d_pc;
            }
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1sel 
                = ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_immsel 
                = (1U & ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                             | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) 
                         & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_pcsel 
                = ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) 
                   & ((0x6fU == (0x0000007fU & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                      | (0x67U == (0x0000007fU & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en 
                = ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__c_mul_en));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_memren 
                = ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) 
                   & (3U == (0x0000007fU & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_memwren 
                = ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) 
                   & (0x23U == (0x0000007fU & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_regwren 
                = ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                       | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren));
        }
        vlSelfRef.simple_tb__DOT__hut__DOT__div_done = 0U;
        if ((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
            if (vlSelfRef.simple_tb__DOT__hut__DOT__div_start) {
                if ((0U == vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__div_done = 1U;
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__div_busy_o = 1U;
                    __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
            if ((0x0fU == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__iter))) {
                __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state = 2U;
            }
        } else {
            if ((2U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state))) {
                vlSelfRef.simple_tb__DOT__hut__DOT__div_busy_o = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__div_done = 1U;
            }
            __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state = 0U;
        }
        if (vlSelfRef.simple_tb__DOT__hut__DOT__flush) {
            vlSelfRef.simple_tb__DOT__hut__DOT__d_pc = 0U;
        } else if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__d_pc 
                = vlSelfRef.simple_tb__DOT__hut__DOT__pc;
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__state 
        = __Vdly__simple_tb__DOT__hut__DOT__div1__DOT__state;
    vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m = (
                                                   (0x33U 
                                                    == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode)) 
                                                   & (1U 
                                                      == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct7)));
    __VcaseTableOut0 = (3U & (0x002aU >> ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                          << 1U)));
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed 
        = (1U & (IData)(__VcaseTableOut0));
    vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_signed 
        = (1U & ((IData)(__VcaseTableOut0) >> 1U));
    if (((0U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)) 
         | (1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)))) {
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_signed = 1U;
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div = 
        (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
          >> 2U) & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m));
    vlSelfRef.simple_tb__DOT__hut__DOT__div_start = 
        ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div_busy_o) 
             | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div_done))) 
         & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div));
}

void Vsimple_tb___024root___nba_sequent__TOP__3(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_sequent__TOP__3\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__iter 
        = vlSelfRef.__Vdly__simple_tb__DOT__hut__DOT__div1__DOT__iter;
    if (vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[10U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[11U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[12U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[13U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[14U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[15U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[16U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[17U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[18U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[19U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[20U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[21U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[22U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[23U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[24U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[25U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[26U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[27U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[28U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[29U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[30U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[31U] = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
    }
    if (vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x[vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33] 
            = vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__wb_data = (
                                                   (2U 
                                                    & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel))
                                                     ? vlSelfRef.simple_tb__DOT__hut__DOT__mw_imm
                                                     : 
                                                    ((IData)(4U) 
                                                     + vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel))
                                                     ? vlSelfRef.simple_tb__DOT__hut__DOT__mw_data
                                                     : vlSelfRef.simple_tb__DOT__hut__DOT__mw_alu_res));
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd = 0U;
    } else {
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd = vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd = vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd;
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)));
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)));
}

void Vsimple_tb___024root___nba_comb__TOP__1(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_comb__TOP__1\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ simple_tb__DOT__hut__DOT__bypass_rs1_sel;
    simple_tb__DOT__hut__DOT__bypass_rs1_sel = 0;
    CData/*1:0*/ simple_tb__DOT__hut__DOT__bypass_rs2_sel;
    simple_tb__DOT__hut__DOT__bypass_rs2_sel = 0;
    // Body
    vlSelfRef.simple_tb__DOT__hut__DOT__mul_start = 
        ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o) 
             | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done))) 
         & ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                >> 2U)) & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m)));
    simple_tb__DOT__hut__DOT__bypass_rs1_sel = ((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1) 
                                                  == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)) 
                                                 & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                 ? 1U
                                                 : 
                                                (2U 
                                                 & (- (IData)(
                                                              (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1) 
                                                                == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)) 
                                                               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    simple_tb__DOT__hut__DOT__bypass_rs2_sel = ((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2) 
                                                  == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_rd)) 
                                                 & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__xm_open))
                                                 ? 1U
                                                 : 
                                                (2U 
                                                 & (- (IData)(
                                                              (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2) 
                                                                == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)) 
                                                               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data 
        = ((1U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs1_sel))
            ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs1_sel))
                ? vlSelfRef.simple_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1data));
    vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data 
        = ((1U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs2_sel))
            ? vlSelfRef.simple_tb__DOT__hut__DOT__xm_bypass_data
            : ((2U == (IData)(simple_tb__DOT__hut__DOT__bypass_rs2_sel))
                ? vlSelfRef.simple_tb__DOT__hut__DOT__wb_data
                : vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs2data));
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data 
              >> 0x0000001fU));
    vlSelfRef.simple_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1sel)
                                                  ? vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc
                                                  : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3)) 
           & (vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data 
              >> 0x0000001fU));
    vlSelfRef.simple_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_immsel)
                                                  ? vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm
                                                  : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data)
            : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.simple_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = VL_LTS_III(32, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, vlSelfRef.simple_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.simple_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m)
                                                  ? 
                                                 ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div)
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                                    ? vlSelfRef.simple_tb__DOT__hut__DOT__div_rem
                                                    : vlSelfRef.simple_tb__DOT__hut__DOT__div_quo)
                                                   : vlSelfRef.simple_tb__DOT__hut__DOT__mul_result)
                                                  : 
                                                 ((0x63U 
                                                   == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode))
                                                   ? 
                                                  (vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc 
                                                   + vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm)
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                    ? 
                                                   ((- (IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel) 
                                                                    >> 1U))))) 
                                                    & (((1U 
                                                         & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                         ? 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))
                                                         : 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))) 
                                                       & (- (IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel) 
                                                                         >> 2U)))))))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      VL_SHIFTRS_III(32,32,5, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, 
                                                                     (0x0000001fU 
                                                                      & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       >> 
                                                       (0x0000001fU 
                                                        & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       << 
                                                       (0x0000001fU 
                                                        & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       ^ vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       | vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       & vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel))
                                                       ? 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       - vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                                       : 
                                                      (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                       + vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)))))));
}

void Vsimple_tb___024root___nba_sequent__TOP__4(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_sequent__TOP__4\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_11;
    __VdfgRegularize_h6e95ff9d_0_11 = 0;
    // Body
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__d_insn = 0x00000013U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)) 
                   | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd 
                = (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush) 
                    | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble))
                    ? 0U : (0x0000001fU & ((vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                            >> 7U) 
                                           & (- (IData)(
                                                        ((0x23U 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                         & (0x63U 
                                                            != 
                                                            (0x0000007fU 
                                                             & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))))));
        }
        if (vlSelfRef.simple_tb__DOT__hut__DOT__flush) {
            vlSelfRef.simple_tb__DOT__hut__DOT__d_insn = 0x00000013U;
        } else if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                = vlSelfRef.simple_tb__DOT__hut__DOT__f_insn;
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__c_mul_en = 0U;
    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                if ((1U == (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                            >> 0x00000019U))) {
                                    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x0000000eU)))) {
                                        vlSelfRef.simple_tb__DOT__hut__DOT__c_mul_en = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
                                                   (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_11 = (0xfffff000U 
                                       & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.simple_tb__DOT__hut__DOT__d_imm = 
            ((- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                  >> 4U))))) & (((8U 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                  ? 
                                                 (((((0x00000ffeU 
                                                      & ((- (IData)(
                                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                     >> 0x0000001fU))) 
                                                         << 1U)) 
                                                     | (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                        >> 0x0000001fU)) 
                                                    << 0x00000014U) 
                                                   | ((((0x000001feU 
                                                         & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                            >> 0x0000000bU)) 
                                                        | (1U 
                                                           & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U))) 
                                                       << 0x0000000bU) 
                                                      | (0x000007feU 
                                                         & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                            >> 0x00000014U)))) 
                                                  & (- (IData)(
                                                               (7U 
                                                                == 
                                                                (7U 
                                                                 & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)))))
                                                  : 
                                                 ((4U 
                                                   & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                   ? __VdfgRegularize_h6e95ff9d_0_4
                                                   : 
                                                  ((((- (IData)(
                                                                (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                 >> 0x0000001fU))) 
                                                     << 0x0000000dU) 
                                                    | ((((2U 
                                                          & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                             >> 0x0000001eU)) 
                                                         | (1U 
                                                            & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                               >> 7U))) 
                                                        << 0x0000000bU) 
                                                       | ((0x000007e0U 
                                                           & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                              >> 0x00000014U)) 
                                                          | (0x0000001eU 
                                                             & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                >> 7U))))) 
                                                   & (- (IData)(
                                                                (3U 
                                                                 == 
                                                                 (3U 
                                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))))) 
                                                & (- (IData)(
                                                             (1U 
                                                              & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                                 >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_11);
            } else {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                                vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                        = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                        ? ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel 
                    = ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                = (((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_11
                     : __VdfgRegularize_h6e95ff9d_0_4) 
                   & (- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                if ((1U & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 1U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.simple_tb__DOT__hut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__d_rs1 = (0x0000001fU 
                                                 & ((vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x0000000fU) 
                                                    & (- (IData)(
                                                                 ((0x6fU 
                                                                   != 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                                  & ((0x37U 
                                                                      != 
                                                                      (0x0000007fU 
                                                                       & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                                     & (0x17U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)));
    vlSelfRef.simple_tb__DOT__hut__DOT__d_rs2 = (0x0000001fU 
                                                 & ((vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                     >> 0x00000014U) 
                                                    & (- (IData)(
                                                                 ((0x23U 
                                                                   == 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.simple_tb__DOT__hut__DOT__d_insn)) 
                                                                  | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard 
        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__d_rs2)))));
}

void Vsimple_tb___024root___eval_nba(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_nba\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__2
            std::string __Vinline_0__nba_sequent__TOP__2___Vtemp_1;
            if (VL_UNLIKELY((((((~ (IData)(vlSelfRef.simple_tb__DOT__reset)) 
                                & (IData)(vlSelfRef.simple_tb__DOT__measure_metrics)) 
                               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done)) 
                              & VL_LTES_III(32, 0U, vlSelfRef.simple_tb__DOT__active_mul))))) {
                __Vinline_0__nba_sequent__TOP__2___Vtemp_1 
                    = vlSelfRef.simple_tb__DOT__labels
                    [(0x000000ffU & vlSelfRef.simple_tb__DOT__active_mul)];
                VL_WRITEF_NX("%s | accepted edge %0d | result ready edge %0d | latency %0d cycles\n",4
                             , 'S',&(__Vinline_0__nba_sequent__TOP__2___Vtemp_1)
                             , '~',32,vlSelfRef.simple_tb__DOT__mul_start_cycle
                             , '~',32,vlSelfRef.simple_tb__DOT__total_cycles
                             , '~',32,(vlSelfRef.simple_tb__DOT__total_cycles 
                                       - vlSelfRef.simple_tb__DOT__mul_start_cycle));
            }
        }
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__0
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
            __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
            __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
            __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                = (vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))))));
            __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
            if (vlSelfRef.simple_tb__DOT__reset) {
                __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
            } else if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren) {
                __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
                __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                    = VL_SHIFTR_III(32,32,32, __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                    (0x00000018U & 
                                     (vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                      << 3U)));
                vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o 
                    = ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                        ? ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                ? (0x0000ffffU & __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                : (0x000000ffU & __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                        : ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                ? (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 0x0fU)))) 
                                    << 0x00000010U) 
                                   | (0x0000ffffU & __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                : (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 7U)))) 
                                    << 8U) | (0x000000ffU 
                                              & __Vinline_0__nba_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
            }
        }
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold 
                = ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_div)
                        ? (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__div_done)
                        : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done))) 
                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_m));
            vlSelfRef.simple_tb__DOT__hut__DOT__flush 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_pcsel) 
                   | ((0x63U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode)) 
                      & ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                          ? ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                              ? ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                  ? (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                     >= vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))
                              : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                  ? VL_GTES_III(32, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))
                          : ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                 >> 1U)) & ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                             ? (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                != vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                             : (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                == vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))))));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble 
                = ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold)) 
                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard));
            vlSelfRef.simple_tb__DOT__hut__DOT__stall 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_hold) 
                   | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard));
        }
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0U;
            if (vlSelfRef.simple_tb__DOT__reset) {
                vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0U;
            } else if (VL_LIKELY((((0x01000000U <= vlSelfRef.simple_tb__DOT__hut__DOT__pc) 
                                   & (0x01000400U > 
                                      ((IData)(3U) 
                                       + vlSelfRef.simple_tb__DOT__hut__DOT__pc)))))) {
                vlSelfRef.simple_tb__DOT__hut__DOT__f_insn 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
            } else {
                vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
                VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                             , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__pc
                             , '#',32,((vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                                        - (IData)(0x01000000U)) 
                                       >> 2U));
            }
        }
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__4
            vlSelfRef.simple_tb__DOT__hut__DOT__f_pc 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)
                    ? vlSelfRef.simple_tb__DOT__hut__DOT__e_res
                    : vlSelfRef.simple_tb__DOT__hut__DOT__pc);
        }
    }
}

void Vsimple_tb___024root___timing_ready(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___timing_ready\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h552975d8__0.ready("@(negedge simple_tb.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h55297509__0.ready("@(posedge simple_tb.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h8bd945ee__0.ready("@( (~ simple_tb.reset))");
    }
}

void Vsimple_tb___024root___timing_resume(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___timing_resume\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h552975d8__0.moveToResumeQueue(
                                                          "@(negedge simple_tb.clk)");
    vlSelfRef.__VtrigSched_h55297509__0.moveToResumeQueue(
                                                          "@(posedge simple_tb.clk)");
    vlSelfRef.__VtrigSched_h8bd945ee__0.moveToResumeQueue(
                                                          "@( (~ simple_tb.reset))");
    vlSelfRef.__VtrigSched_h552975d8__0.resume("@(negedge simple_tb.clk)");
    vlSelfRef.__VtrigSched_h55297509__0.resume("@(posedge simple_tb.clk)");
    vlSelfRef.__VtrigSched_h8bd945ee__0.resume("@( (~ simple_tb.reset))");
    if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vsimple_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vsimple_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vsimple_tb___024root___eval_phase__act(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_phase__act\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h1bedf5cb__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h1bedf5cb__0 = 0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h1bedf5cb__0 
            = (1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset)));
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 4U) 
                                                         | ((((__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h1bedf5cb__0 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr_h1bedf5cb__1)) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.simple_tb__DOT__reset) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__reset__0))) 
                                                                << 2U)) 
                                                            | ((((~ (IData)(vlSelfRef.simple_tb__DOT__clk)) 
                                                                 & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.simple_tb__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 
            = vlSelfRef.simple_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__reset__0 
            = vlSelfRef.simple_tb__DOT__reset;
        vlSelfRef.__Vtrigprevexpr_h1bedf5cb__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h1bedf5cb__0;
    }
    Vsimple_tb___024root___timing_ready(vlSelf);
    Vsimple_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsimple_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vsimple_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vsimple_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vsimple_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_act
            if ((3ULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    IData/*31:0*/ __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
                    __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
                    IData/*31:0*/ __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
                    __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
                    vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                        = (vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc 
                           & (- (IData)((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))))));
                    __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__f_pc 
                        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)
                            ? vlSelfRef.simple_tb__DOT__hut__DOT__e_res
                            : vlSelfRef.simple_tb__DOT__hut__DOT__pc);
                    __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
                    if (vlSelfRef.simple_tb__DOT__reset) {
                        __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
                    } else {
                        if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren) {
                            __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                                = vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                            __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                = VL_SHIFTR_III(32,32,32, __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                                (0x00000018U 
                                                 & (vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                                    << 3U)));
                            vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o 
                                = ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                    ? ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                        ? __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                            ? (0x0000ffffU 
                                               & __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                            : (0x000000ffU 
                                               & __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                                    : ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                        ? __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                            ? (((- (IData)(
                                                           (1U 
                                                            & (__Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 0x0fU)))) 
                                                << 0x00000010U) 
                                               | (0x0000ffffU 
                                                  & __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                            : (((- (IData)(
                                                           (1U 
                                                            & (__Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 7U)))) 
                                                << 8U) 
                                               | (0x000000ffU 
                                                  & __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
                        }
                        if (VL_LIKELY((((0x01000000U 
                                         <= vlSelfRef.simple_tb__DOT__hut__DOT__pc) 
                                        & (0x01000400U 
                                           > ((IData)(3U) 
                                              + vlSelfRef.simple_tb__DOT__hut__DOT__pc)))))) {
                            vlSelfRef.simple_tb__DOT__hut__DOT__f_insn 
                                = vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                        } else {
                            vlSelfRef.simple_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
                            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                                         , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__pc
                                         , '#',32,(
                                                   (vlSelfRef.simple_tb__DOT__hut__DOT__pc 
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

bool Vsimple_tb___024root___eval_phase__inact(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_phase__inact\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 13, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vsimple_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vsimple_tb___024root___eval_phase__nba(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_phase__nba\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vsimple_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vsimple_tb___024root___eval_nba(vlSelf);
        Vsimple_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vsimple_tb___024root___eval(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vsimple_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 13, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 13, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vsimple_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 13, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vsimple_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vsimple_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vsimple_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vsimple_tb___024root____VbeforeTrig_h552975d8__0(Vsimple_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root____VbeforeTrig_h552975d8__0\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.simple_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0)) 
                                   << 1U) | ((IData)(vlSelfRef.simple_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 
        = vlSelfRef.simple_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vsimple_tb___024root____VbeforeTrig_h55297509__0(Vsimple_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root____VbeforeTrig_h55297509__0\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.simple_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0)) 
                                   << 1U) | ((IData)(vlSelfRef.simple_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 
        = vlSelfRef.simple_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vsimple_tb___024root____VbeforeTrig_h8bd945ee__0(Vsimple_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root____VbeforeTrig_h8bd945ee__0\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    CData/*0:0*/ __Vtrigprevexpr_h1bedf5cb__0;
    __Vtrigprevexpr_h1bedf5cb__0 = 0;
    // Body
    __Vtrigprevexpr_h1bedf5cb__0 = (1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset)));
    __VTmp[0U] = (QData)((IData)((((IData)(__Vtrigprevexpr_h1bedf5cb__0) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr_h1bedf5cb__1)) 
                                  << 3U)));
    vlSelfRef.__Vtrigprevexpr_h1bedf5cb__1 = __Vtrigprevexpr_h1bedf5cb__0;
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h8bd945ee__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vsimple_tb___024root___eval_debug_assertions(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_debug_assertions\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
