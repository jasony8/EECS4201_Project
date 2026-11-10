// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vnontrivial_sequence_load_use_multi_consumer_tb.h for the primary calling header

#include "Vnontrivial_sequence_load_use_multi_consumer_tb__pch.h"

VlCoroutine Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__0(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf);
VlCoroutine Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__1(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf);

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0;
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
        vlSymsp->_vm_contextp__->dumpfile("load_use_multi_consumer_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
        __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                   vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path);
        if (VL_LIKELY((__Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0))) {
            VL_READMEM_N(true, 32, 1000, 0, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path
                         ,  &(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory)
                         , 0, ~0ULL);
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %m: MEM_PATH not provided\n",3, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb.dut.memory1.ram.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../code/../code/main_memory.sv", 63, "", false);
        }
        __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00040000U, __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[(0x0003ffffU 
                                                                                & __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
                = (VL_GTS_III(32, 0x000003e8U, __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                    ? ((0x03e7U >= (0x000003ffU & __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory
                       [(0x000003ffU & __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                        : 0U) : 0U);
            __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vinline_0__eval_initial__TOP_nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        VL_WRITEF_NX("MEMORY: Loaded program\n",0);
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS0 = 0x0000a283U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceVec.touch();
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS1 = 0x00228333U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceVec.touch();
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS2 = 0x403283b3U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceVec.touch();
    }
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h064947d5__0(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf, const char* __VeventDescription);
void Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h06494714__0(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__0(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ nontrivial_sequence_load_use_multi_consumer_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    nontrivial_sequence_load_use_multi_consumer_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS0 = 0x0000a283U;
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceVec.addForce(0U, 0x0000001fU, 
                                                                                &(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS0), 0U);
    nontrivial_sequence_load_use_multi_consumer_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, nontrivial_sequence_load_use_multi_consumer_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h064947d5__0(vlSelf, 
                                                                                "@(negedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h064947d5__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge nontrivial_sequence_load_use_multi_consumer_tb.clk)", 
                                                             "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                                             42);
        nontrivial_sequence_load_use_multi_consumer_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (nontrivial_sequence_load_use_multi_consumer_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst = 0U;
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h064947d5__0(vlSelf, 
                                                                                "@(negedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h064947d5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge nontrivial_sequence_load_use_multi_consumer_tb.clk)", 
                                                         "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                                         45);
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS1 = 0x00228333U;
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceVec.addForce(0U, 0x0000001fU, 
                                                                                &(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS1), 0U);
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h06494714__0(vlSelf, 
                                                                                "@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h06494714__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)", 
                                                         "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                                         47);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                         48);
    if (VL_UNLIKELY((((0x0000a283U != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_insn) 
                      | (0x00228333U != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: nontrivial_sequence_load_use_multi_consumer_tb.sv:50: Assertion failed in %m: FAIL: expected LW in D/X and first consumer in F/D\n",3, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 50, "", false);
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS2 = 0x403283b3U;
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceVec.addForce(0U, 0x0000001fU, 
                                                                                &(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS2), 0U);
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: nontrivial_sequence_load_use_multi_consumer_tb.sv:56: Assertion failed in %m: FAIL: immediate load-use consumer did not trigger stall\n",3, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 56, "", false);
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__stalled_pc 
        = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc;
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h06494714__0(vlSelf, 
                                                                                "@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h06494714__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)", 
                                                         "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                                         59);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                         60);
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__stall_count 
        = ((IData)(1U) + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__stall_count);
    if (VL_UNLIKELY((((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                       != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__stalled_pc) 
                      | (0x00228333U != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: nontrivial_sequence_load_use_multi_consumer_tb.sv:63: Assertion failed in %m: FAIL: first consumer or PC was not held during stall\n",3, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 63, "", false);
    }
    if (VL_UNLIKELY((((((0x00000013U != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_insn) 
                        | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_regwren)) 
                       | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_memren)) 
                      | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_memwren))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: nontrivial_sequence_load_use_multi_consumer_tb.sv:66: Assertion failed in %m: FAIL: load-use stall did not inject a D/X bubble\n",3, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 66, "", false);
    }
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h06494714__0(vlSelf, 
                                                                                "@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h06494714__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)", 
                                                         "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                                         69);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                         70);
    if (VL_UNLIKELY((((0x00228333U != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_insn) 
                      | (0x403283b3U != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: nontrivial_sequence_load_use_multi_consumer_tb.sv:72: Assertion failed in %m: FAIL: consumers did not advance in order after stall\n",3, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 72, "", false);
    }
    if (VL_UNLIKELY((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) {
        VL_WRITEF_NX("[%0t] %%Fatal: nontrivial_sequence_load_use_multi_consumer_tb.sv:74: Assertion failed in %m: FAIL: load-use stall repeated after load left D/X\n",3, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 74, "", false);
    }
    if (VL_UNLIKELY(((1U != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__stall_count)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: nontrivial_sequence_load_use_multi_consumer_tb.sv:76: Assertion failed in %m: FAIL: expected exactly one load-use stall, observed %0d\n",4, 'M',vlSymsp->name(),"nontrivial_sequence_load_use_multi_consumer_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__stall_count);
        VL_STOP_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 76, "", false);
    }
    VL_WRITEF_NX("PASS: one load-use stall handles the first of two consumers\n",0);
    VL_FINISH_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 80, "");
    co_return;
}

VlCoroutine Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__1(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "nontrivial_sequence_load_use_multi_consumer_tb.sv", 
                                             23);
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk 
            = (1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk)));
    }
    co_return;
}

bool Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_anySet__act\n"); );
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

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__0(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__0\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    IData/*17:0*/ __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    IData/*17:0*/ __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    IData/*17:0*/ __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    IData/*17:0*/ __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0U;
    if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) {
        vlSelfRef.__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 1U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_data = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_alu_res = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_imm = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_pc = 0U;
    } else {
        if (((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_regwren) 
             & (0U != (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd)))) {
            vlSelfRef.__VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wb_data;
            vlSelfRef.__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd;
            vlSelfRef.__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 1U;
        }
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_data;
        if ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush)
                    ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_pc
                    : ((IData)(4U) + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_pc));
        }
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_data 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_alu_res 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_imm 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_imm;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_pc 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_pc;
    }
    if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_imm = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_pc = 0U;
    } else {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__res_o;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_wbsel;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_imm 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_pc 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc;
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_memren 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_memren));
    if (__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_memwren));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_regwren));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_regwren));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data))));
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data));
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data;
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res)));
        }
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel)))))));
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__1(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__1\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2sel 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                   | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) 
               & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs2sel)));
    if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_shamt = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct7 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1data = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2data = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_wbsel = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc = 0U;
    } else if (((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_shamt = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct7 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1data = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2data = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3 = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_wbsel = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc = 0U;
    } else {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_shamt 
            = (0x0000001fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_imm);
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_insn 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct7 
            = (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
               >> 0x00000019U);
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode 
            = (0x0000007fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn);
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1data 
            = ((((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd) 
                 == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1)) 
                & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wd_open))
                ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x
               [vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1]);
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2data 
            = ((((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd) 
                 == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2)) 
                & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wd_open))
                ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x
               [vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2]);
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3 
            = (7U & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                     >> 0x0000000cU));
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_wbsel 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_imm;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_pc;
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1sel 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                   | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) 
               & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel)));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_immsel 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && (1U & ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                         | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) 
                     & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pcsel 
        = ((~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst)) 
           & ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                  | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) 
              & ((0x6fU == (0x0000007fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                 | (0x67U == (0x0000007fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_memren 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                   | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) 
               & (3U == (0x0000007fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_memwren 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                   | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) 
               & (0x23U == (0x0000007fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_regwren 
        = ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))) 
           && ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                   | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))) 
               & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren)));
    if (((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) 
         | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush))) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_pc = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall)))) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_pc 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc;
    }
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__2(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__2\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[10U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[11U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[12U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[13U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[14U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[15U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[16U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[17U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[18U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[19U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[20U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[21U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[22U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[23U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[24U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[25U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[26U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[27U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[28U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[29U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[30U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[31U] = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
    }
    if (vlSelfRef.__VdlySet__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[vlSelfRef.__VdlyDim0__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33] 
            = vlSelfRef.__VdlyVal__nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_alu_res));
    if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd = 0U;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd = 0U;
    } else {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd;
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd;
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd)));
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__3(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__3\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd 
        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst)
            ? 0U : (((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush) 
                     | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall))
                     ? 0U : (0x0000001fU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                             >> 7U) 
                                            & (- (IData)(
                                                         ((0x23U 
                                                           != 
                                                           (0x0000007fU 
                                                            & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                          & (0x63U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)))))))));
    if (((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) 
         | (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush))) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn = 0x00000013U;
    } else if ((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall)))) {
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceVec.read((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn));
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1 
        = (0x0000001fU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2 
        = (0x0000001fU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__stall 
        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2)) 
                 | ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1)))));
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_comb__TOP__1(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_comb__TOP__1\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wb_data
                    : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                == vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                < vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               ^ vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               | vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               - vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush 
        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             >= vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                      : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                  : ((~ ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                        != vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_nba(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_nba\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((0x000000000000000dULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__0
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                = (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))))));
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o = 0U;
            if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o = 0U;
            } else if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_memren) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                    = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                    = VL_SHIFTR_III(32,32,32, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                    (0x00000018U & 
                                     (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                      << 3U)));
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o 
                    = ((4U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                        ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                            ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                                ? (0x0000ffffU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                : (0x000000ffU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                        : ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                            ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                                ? (((- (IData)((1U 
                                                & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 0x0fU)))) 
                                    << 0x00000010U) 
                                   | (0x0000ffffU & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                : (((- (IData)((1U 
                                                & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 7U)))) 
                                    << 8U) | (0x000000ffU 
                                              & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
            }
        }
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_sequent__TOP__3(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___nba_comb__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[7U] = 1U;
    }
    if ((0x000000000000000dULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0U;
            if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0U;
            } else if (VL_LIKELY((((0x01000000U <= vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc) 
                                   & (0x01100000U > 
                                      ((IData)(3U) 
                                       + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc)))))) {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn 
                    = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
            } else {
                vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
                VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                             , '#',32,vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc
                             , '#',32,((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                                        - (IData)(0x01000000U)) 
                                       >> 2U));
            }
        }
    }
    if ((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_pc 
                = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush)
                    ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__res_o
                    : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc);
        }
    }
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___timing_ready(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___timing_ready\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h064947d5__0.ready("@(negedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h06494714__0.ready("@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    }
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___timing_resume(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___timing_resume\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h064947d5__0.moveToResumeQueue(
                                                          "@(negedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    vlSelfRef.__VtrigSched_h06494714__0.moveToResumeQueue(
                                                          "@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    vlSelfRef.__VtrigSched_h064947d5__0.resume("@(negedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    vlSelfRef.__VtrigSched_h06494714__0.resume("@(posedge nontrivial_sequence_load_use_multi_consumer_tb.clk)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__act(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__act\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst__0 
            = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst;
    }
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___timing_ready(vlSelf);
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_act
            if ((0x000000000000000dULL & vlSelfRef.__VactTriggered[0U])) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                        = (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__fetch1__DOT__pc 
                           & (- (IData)((1U & (~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst))))));
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_pc 
                        = ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__flush)
                            ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__res_o
                            : vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc);
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
                    vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o = 0U;
                    if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__rst) {
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0U;
                        vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o = 0U;
                    } else {
                        if (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_memren) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                                = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                = VL_SHIFTR_III(32,32,32, vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                                (0x00000018U 
                                                 & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                                    << 3U)));
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o 
                                = ((4U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                                    ? ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                                        ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                                            ? (0x0000ffffU 
                                               & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                            : (0x000000ffU 
                                               & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                                    : ((2U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                                        ? vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                        : ((1U & (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                                            ? (((- (IData)(
                                                           (1U 
                                                            & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 0x0fU)))) 
                                                << 0x00000010U) 
                                               | (0x0000ffffU 
                                                  & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                            : (((- (IData)(
                                                           (1U 
                                                            & (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                               >> 7U)))) 
                                                << 8U) 
                                               | (0x000000ffU 
                                                  & vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
                        }
                        if (VL_LIKELY((((0x01000000U 
                                         <= vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc) 
                                        & (0x01100000U 
                                           > ((IData)(3U) 
                                              + vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc)))))) {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn 
                                = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                                [(0x0003ffffU & ((vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                                                  - (IData)(0x01000000U)) 
                                                 >> 2U))];
                        } else {
                            vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
                            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                                         , '#',32,vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc
                                         , '#',32,(
                                                   (vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                                                    - (IData)(0x01000000U)) 
                                                   >> 2U));
                        }
                    }
                }
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
    }
    return (__VactExecute);
}

bool Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__inact(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__inact\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 17, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__nba(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__nba\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_nba(vlSelf);
        Vnontrivial_sequence_load_use_multi_consumer_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vnontrivial_sequence_load_use_multi_consumer_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 17, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 17, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("nontrivial_sequence_load_use_multi_consumer_tb.sv", 17, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h064947d5__0(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h064947d5__0\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0)) 
                                   << 2U) | ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0 
        = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h06494714__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h06494714__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h06494714__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h064947d5__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h064947d5__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h06494714__0(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root____VbeforeTrig_h06494714__0\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0)) 
                                   << 2U) | ((IData)(vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk__0 
        = vlSelfRef.nontrivial_sequence_load_use_multi_consumer_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h06494714__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h06494714__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h06494714__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h064947d5__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h064947d5__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_debug_assertions(Vnontrivial_sequence_load_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vnontrivial_sequence_load_use_multi_consumer_tb___024root___eval_debug_assertions\n"); );
    Vnontrivial_sequence_load_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
