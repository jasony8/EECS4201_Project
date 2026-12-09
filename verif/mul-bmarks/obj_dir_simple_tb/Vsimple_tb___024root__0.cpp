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
    IData/*31:0*/ simple_tb__DOT____VlemExpr_0;
    IData/*31:0*/ simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0;
    simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1;
    simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__expect_write__0__rd;
    __Vtask_simple_tb__DOT__expect_write__0__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__expect_write__0__value;
    __Vtask_simple_tb__DOT__expect_write__0__value = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__expect_write__1__rd;
    __Vtask_simple_tb__DOT__expect_write__1__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__expect_write__1__value;
    __Vtask_simple_tb__DOT__expect_write__1__value = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__expect_write__2__rd;
    __Vtask_simple_tb__DOT__expect_write__2__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__expect_write__2__value;
    __Vtask_simple_tb__DOT__expect_write__2__value = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__expect_write__3__rd;
    __Vtask_simple_tb__DOT__expect_write__3__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__expect_write__3__value;
    __Vtask_simple_tb__DOT__expect_write__3__value = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__expect_write__4__rd;
    __Vtask_simple_tb__DOT__expect_write__4__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__expect_write__4__value;
    __Vtask_simple_tb__DOT__expect_write__4__value = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__expect_write__5__rd;
    __Vtask_simple_tb__DOT__expect_write__5__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__expect_write__5__value;
    __Vtask_simple_tb__DOT__expect_write__5__value = 0;
    CData/*4:0*/ __Vtask_simple_tb__DOT__expect_write__6__rd;
    __Vtask_simple_tb__DOT__expect_write__6__rd = 0;
    IData/*31:0*/ __Vtask_simple_tb__DOT__expect_write__6__value;
    __Vtask_simple_tb__DOT__expect_write__6__value = 0;
    double __Vtask_simple_tb__DOT__print_metrics__7__cpi;
    __Vtask_simple_tb__DOT__print_metrics__7__cpi = 0;
    // Body
    simple_tb__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INN(64, "IMAGE=%s"s, 
                                                        vlSelfRef.simple_tb__DOT__unnamedblk1__DOT__program_file);
    if (VL_UNLIKELY(((! simple_tb__DOT____VlemExpr_0)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:91: Assertion failed in %m: Missing +IMAGE=<program.x>\n",3, 'M',vlSymsp->name(),"simple_tb.unnamedblk1", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 91, "", false);
    }
    VL_READMEM_N(true, 32, 256, 0, vlSelfRef.simple_tb__DOT__unnamedblk1__DOT__program_file
                 ,  &(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory)
                 , 0, ~0ULL);
    simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                         "@(negedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(negedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             93);
        simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    vlSelfRef.simple_tb__DOT__reset = 0U;
    __Vtask_simple_tb__DOT__expect_write__0__value = 0xfffffffdU;
    __Vtask_simple_tb__DOT__expect_write__0__rd = 0x0aU;
    do {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             77);
    } while ((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                       & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))))));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                       != (IData)(__Vtask_simple_tb__DOT__expect_write__0__rd)) 
                      | (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                         != __Vtask_simple_tb__DOT__expect_write__0__value))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:79: Assertion failed in %m: Expected x%0d=%08h, saw x%0d=%08h\n",7, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__0__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__0__value
                     , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)
                     , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 79, "", false);
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         80);
    if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                      [__Vtask_simple_tb__DOT__expect_write__0__rd] 
                      != __Vtask_simple_tb__DOT__expect_write__0__value)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:82: Assertion failed in %m: Register x%0d did not capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__0__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__0__value);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 82, "", false);
    }
    vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                         + vlSelfRef.simple_tb__DOT__retired);
    VL_WRITEF_NX("PASS x%0d = %08h\n",2, '#',5,__Vtask_simple_tb__DOT__expect_write__0__rd
                 , '#',32,__Vtask_simple_tb__DOT__expect_write__0__value);
    __Vtask_simple_tb__DOT__expect_write__1__value = 0xfffffffbU;
    __Vtask_simple_tb__DOT__expect_write__1__rd = 0x0bU;
    do {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             77);
    } while ((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                       & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))))));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                       != (IData)(__Vtask_simple_tb__DOT__expect_write__1__rd)) 
                      | (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                         != __Vtask_simple_tb__DOT__expect_write__1__value))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:79: Assertion failed in %m: Expected x%0d=%08h, saw x%0d=%08h\n",7, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__1__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__1__value
                     , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)
                     , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 79, "", false);
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         80);
    if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                      [__Vtask_simple_tb__DOT__expect_write__1__rd] 
                      != __Vtask_simple_tb__DOT__expect_write__1__value)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:82: Assertion failed in %m: Register x%0d did not capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__1__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__1__value);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 82, "", false);
    }
    vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                         + vlSelfRef.simple_tb__DOT__retired);
    VL_WRITEF_NX("PASS x%0d = %08h\n",2, '#',5,__Vtask_simple_tb__DOT__expect_write__1__rd
                 , '#',32,__Vtask_simple_tb__DOT__expect_write__1__value);
    __Vtask_simple_tb__DOT__expect_write__2__value = 0x0000000fU;
    __Vtask_simple_tb__DOT__expect_write__2__rd = 3U;
    do {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             77);
    } while ((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                       & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))))));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                       != (IData)(__Vtask_simple_tb__DOT__expect_write__2__rd)) 
                      | (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                         != __Vtask_simple_tb__DOT__expect_write__2__value))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:79: Assertion failed in %m: Expected x%0d=%08h, saw x%0d=%08h\n",7, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__2__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__2__value
                     , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)
                     , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 79, "", false);
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         80);
    if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                      [__Vtask_simple_tb__DOT__expect_write__2__rd] 
                      != __Vtask_simple_tb__DOT__expect_write__2__value)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:82: Assertion failed in %m: Register x%0d did not capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__2__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__2__value);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 82, "", false);
    }
    vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                         + vlSelfRef.simple_tb__DOT__retired);
    VL_WRITEF_NX("PASS x%0d = %08h\n",2, '#',5,__Vtask_simple_tb__DOT__expect_write__2__rd
                 , '#',32,__Vtask_simple_tb__DOT__expect_write__2__value);
    __Vtask_simple_tb__DOT__expect_write__3__value = 0x00000010U;
    __Vtask_simple_tb__DOT__expect_write__3__rd = 7U;
    do {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             77);
    } while ((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                       & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))))));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                       != (IData)(__Vtask_simple_tb__DOT__expect_write__3__rd)) 
                      | (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                         != __Vtask_simple_tb__DOT__expect_write__3__value))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:79: Assertion failed in %m: Expected x%0d=%08h, saw x%0d=%08h\n",7, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__3__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__3__value
                     , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)
                     , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 79, "", false);
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         80);
    if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                      [__Vtask_simple_tb__DOT__expect_write__3__rd] 
                      != __Vtask_simple_tb__DOT__expect_write__3__value)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:82: Assertion failed in %m: Register x%0d did not capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__3__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__3__value);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 82, "", false);
    }
    vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                         + vlSelfRef.simple_tb__DOT__retired);
    VL_WRITEF_NX("PASS x%0d = %08h\n",2, '#',5,__Vtask_simple_tb__DOT__expect_write__3__rd
                 , '#',32,__Vtask_simple_tb__DOT__expect_write__3__value);
    __Vtask_simple_tb__DOT__expect_write__4__value = 0U;
    __Vtask_simple_tb__DOT__expect_write__4__rd = 4U;
    do {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             77);
    } while ((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                       & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))))));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                       != (IData)(__Vtask_simple_tb__DOT__expect_write__4__rd)) 
                      | (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                         != __Vtask_simple_tb__DOT__expect_write__4__value))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:79: Assertion failed in %m: Expected x%0d=%08h, saw x%0d=%08h\n",7, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__4__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__4__value
                     , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)
                     , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 79, "", false);
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         80);
    if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                      [__Vtask_simple_tb__DOT__expect_write__4__rd] 
                      != __Vtask_simple_tb__DOT__expect_write__4__value)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:82: Assertion failed in %m: Register x%0d did not capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__4__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__4__value);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 82, "", false);
    }
    vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                         + vlSelfRef.simple_tb__DOT__retired);
    VL_WRITEF_NX("PASS x%0d = %08h\n",2, '#',5,__Vtask_simple_tb__DOT__expect_write__4__rd
                 , '#',32,__Vtask_simple_tb__DOT__expect_write__4__value);
    __Vtask_simple_tb__DOT__expect_write__5__value = 0xfffffffdU;
    __Vtask_simple_tb__DOT__expect_write__5__rd = 5U;
    do {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             77);
    } while ((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                       & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))))));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                       != (IData)(__Vtask_simple_tb__DOT__expect_write__5__rd)) 
                      | (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                         != __Vtask_simple_tb__DOT__expect_write__5__value))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:79: Assertion failed in %m: Expected x%0d=%08h, saw x%0d=%08h\n",7, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__5__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__5__value
                     , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)
                     , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 79, "", false);
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         80);
    if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                      [__Vtask_simple_tb__DOT__expect_write__5__rd] 
                      != __Vtask_simple_tb__DOT__expect_write__5__value)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:82: Assertion failed in %m: Register x%0d did not capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__5__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__5__value);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 82, "", false);
    }
    vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                         + vlSelfRef.simple_tb__DOT__retired);
    VL_WRITEF_NX("PASS x%0d = %08h\n",2, '#',5,__Vtask_simple_tb__DOT__expect_write__5__rd
                 , '#',32,__Vtask_simple_tb__DOT__expect_write__5__value);
    __Vtask_simple_tb__DOT__expect_write__6__value = 0xfffffff8U;
    __Vtask_simple_tb__DOT__expect_write__6__rd = 6U;
    do {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             77);
    } while ((1U & (~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                       & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd))))));
    if (VL_UNLIKELY(((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd) 
                       != (IData)(__Vtask_simple_tb__DOT__expect_write__6__rd)) 
                      | (vlSelfRef.simple_tb__DOT__hut__DOT__wb_data 
                         != __Vtask_simple_tb__DOT__expect_write__6__value))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:79: Assertion failed in %m: Expected x%0d=%08h, saw x%0d=%08h\n",7, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__6__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__6__value
                     , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)
                     , '#',32,vlSelfRef.simple_tb__DOT__hut__DOT__wb_data);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 79, "", false);
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         80);
    if (VL_UNLIKELY(((vlSelfRef.simple_tb__DOT__hut__DOT__register_file1__DOT__x
                      [__Vtask_simple_tb__DOT__expect_write__6__rd] 
                      != __Vtask_simple_tb__DOT__expect_write__6__value)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:82: Assertion failed in %m: Register x%0d did not capture %08h\n",5, 'M',vlSymsp->name(),"simple_tb.expect_write", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',5,(IData)(__Vtask_simple_tb__DOT__expect_write__6__rd)
                     , '#',32,__Vtask_simple_tb__DOT__expect_write__6__value);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 82, "", false);
    }
    vlSelfRef.simple_tb__DOT__retired = ((IData)(1U) 
                                         + vlSelfRef.simple_tb__DOT__retired);
    VL_WRITEF_NX("PASS x%0d = %08h\n",2, '#',5,__Vtask_simple_tb__DOT__expect_write__6__rd
                 , '#',32,__Vtask_simple_tb__DOT__expect_write__6__value);
    vlSelfRef.simple_tb__DOT__measure_metrics = 0U;
    simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 = 4U;
    while (VL_LTS_III(32, 0U, simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             106);
        if (VL_UNLIKELY((((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren) 
                          & (0U != (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd)))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:108: Assertion failed in %m: Unexpected extra write to x%0d\n",4, 'M',vlSymsp->name(),"simple_tb.unnamedblk1.unnamedblk1_2", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '#',5,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mw_rd));
            VL_STOP_MT("../multiplication_tb/simple_tb.sv", 108, "", false);
        }
        simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (simple_tb__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    Vsimple_tb___024root____VbeforeTrig_h552975d8__0(vlSelf, 
                                                     "@(negedge simple_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h552975d8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge simple_tb.clk)", 
                                                         "../multiplication_tb/simple_tb.sv", 
                                                         110);
    if (VL_UNLIKELY((((4U != vlSelfRef.simple_tb__DOT__starts) 
                      | (4U != vlSelfRef.simple_tb__DOT__completions))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:112: Assertion failed in %m: Expected 4 starts and 4 completions, saw %0d and %0d\n",5, 'M',vlSymsp->name(),"simple_tb.unnamedblk1", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.simple_tb__DOT__starts
                     , '~',32,vlSelfRef.simple_tb__DOT__completions);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 112, "", false);
    }
    if (VL_UNLIKELY(((8U != vlSelfRef.simple_tb__DOT__mul_wait_cycles)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:114: Assertion failed in %m: Expected 8 multiply wait cycles, saw %0d\n",4, 'M',vlSymsp->name(),"simple_tb.unnamedblk1", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,vlSelfRef.simple_tb__DOT__mul_wait_cycles);
        VL_STOP_MT("../multiplication_tb/simple_tb.sv", 114, "", false);
    }
    __Vtask_simple_tb__DOT__print_metrics__7__cpi = 0.0;
    __Vtask_simple_tb__DOT__print_metrics__7__cpi = 0.0;
    if (VL_LTS_III(32, 0U, vlSelfRef.simple_tb__DOT__retired)) {
        __Vtask_simple_tb__DOT__print_metrics__7__cpi 
            = (VL_ISTOR_D_I(32, vlSelfRef.simple_tb__DOT__total_cycles) 
               / VL_ISTOR_D_I(32, vlSelfRef.simple_tb__DOT__retired));
    }
    VL_WRITEF_NX("\n=== PIPELINE PERFORMANCE METRICS ===\nTotal cycles          : %0d\nStall cycles          : %0d\nSquashes (flush cycles): %0d\nBenchmark instructions: %0d\nFinal CPI             : %0.2f\n\nTEST PASSED: four multiply variants and dependent ADDI\n",5
                 , '~',32,vlSelfRef.simple_tb__DOT__total_cycles
                 , '~',32,vlSelfRef.simple_tb__DOT__stalls
                 , '~',32,vlSelfRef.simple_tb__DOT__squashes
                 , '~',32,vlSelfRef.simple_tb__DOT__retired
                 , 'D',__Vtask_simple_tb__DOT__print_metrics__7__cpi);
    VL_FINISH_MT("../multiplication_tb/simple_tb.sv", 117, "");
    co_return;
}

VlCoroutine Vsimple_tb___024root___eval_initial__TOP__Vtiming__1(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ simple_tb__DOT__unnamedblk1_3__DOT____Vrepeat2;
    simple_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    // Body
    simple_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x00000064U;
    while (VL_LTS_III(32, 0U, simple_tb__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vsimple_tb___024root____VbeforeTrig_h55297509__0(vlSelf, 
                                                         "@(posedge simple_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h55297509__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge simple_tb.clk)", 
                                                             "../multiplication_tb/simple_tb.sv", 
                                                             121);
        simple_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (simple_tb__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (IData)(1U));
    }
    VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:122: Assertion failed in %m: Timed out: starts=%0d completions=%0d\n",5, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000), '~',32,vlSelfRef.simple_tb__DOT__starts
                 , '~',32,vlSelfRef.simple_tb__DOT__completions);
    VL_STOP_MT("../multiplication_tb/simple_tb.sv", 122, "", false);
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
                                             15);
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
    CData/*0:0*/ __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o;
    __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 0;
    // Body
    __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0U;
    if (((~ (IData)(vlSelfRef.simple_tb__DOT__reset)) 
         & (IData)(vlSelfRef.simple_tb__DOT__measure_metrics))) {
        vlSelfRef.simple_tb__DOT__total_cycles = ((IData)(1U) 
                                                  + vlSelfRef.simple_tb__DOT__total_cycles);
        if (vlSelfRef.simple_tb__DOT__hut__DOT__flush) {
            vlSelfRef.simple_tb__DOT__squashes = ((IData)(1U) 
                                                  + vlSelfRef.simple_tb__DOT__squashes);
        }
        if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)))) {
            if (vlSelfRef.simple_tb__DOT__hut__DOT__stall) {
                vlSelfRef.simple_tb__DOT__stalls = 
                    ((IData)(1U) + vlSelfRef.simple_tb__DOT__stalls);
            }
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset)))) {
        if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_start) {
            if (VL_UNLIKELY(((1U & ((((VL_LTES_III(32, 4U, vlSelfRef.simple_tb__DOT__starts) 
                                       | (vlSelfRef.simple_tb__DOT__starts 
                                          != vlSelfRef.simple_tb__DOT__completions)) 
                                      | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done)) 
                                     | (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en))) 
                                    | ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                       != (7U & vlSelfRef.simple_tb__DOT__starts))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:59: Assertion failed in %m: Unexpected multiply launch: launch=%0d funct3=%b\n",5, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,vlSelfRef.simple_tb__DOT__starts
                             , '#',3,(IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 59, "", false);
            }
            vlSelfRef.simple_tb__DOT__starts = ((IData)(1U) 
                                                + vlSelfRef.simple_tb__DOT__starts);
        }
        if (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en) 
             & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done)))) {
            vlSelfRef.simple_tb__DOT__mul_wait_cycles 
                = ((IData)(1U) + vlSelfRef.simple_tb__DOT__mul_wait_cycles);
            if (VL_UNLIKELY(((3U != ((8U & ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)) 
                                            << 3U)) 
                                     | ((4U & ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)) 
                                               << 2U)) 
                                        | (3U & (- (IData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)))))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:65: Assertion failed in %m: Expected PC and F/D to stop, D/X to hold, and X/M to bubble\n",3, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 65, "", false);
            }
        }
        if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_done) {
            if (VL_UNLIKELY(((1U & (((vlSelfRef.simple_tb__DOT__starts 
                                      != ((IData)(1U) 
                                          + vlSelfRef.simple_tb__DOT__completions)) 
                                     | (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_mul_en))) 
                                    | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: simple_tb.sv:69: Assertion failed in %m: Unexpected multiply completion or result blocked at X/M\n",3, 'M',vlSymsp->name(),"simple_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("../multiplication_tb/simple_tb.sv", 69, "", false);
            }
            vlSelfRef.simple_tb__DOT__completions = 
                ((IData)(1U) + vlSelfRef.simple_tb__DOT__completions);
        }
    }
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 1U;
        vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_rs2data = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_data = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3 = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_alu_res = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_imm = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q = 0ULL;
        __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__mul_done = 0U;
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
        if (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_start) 
             & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o)))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul 
                = vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3;
        }
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_alu_res 
            = vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_wbsel 
            = vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_imm 
            = vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm;
        vlSelfRef.simple_tb__DOT__hut__DOT__mw_pc = vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
            = VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q), 
                          VL_EXTENDS_QQ(64,33, vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q));
        vlSelfRef.simple_tb__DOT__hut__DOT__mul_done = 0U;
        if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o) {
            __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 0U;
            vlSelfRef.simple_tb__DOT__hut__DOT__mul_done = 1U;
        } else if (vlSelfRef.simple_tb__DOT__hut__DOT__mul_start) {
            __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o = 1U;
        }
    }
    if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data);
            vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q = 0ULL;
        vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q = 0ULL;
    } else {
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
            = vlSelfRef.simple_tb__DOT__hut__DOT__e_res;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_wbsel 
            = vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_imm 
            = vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm;
        vlSelfRef.simple_tb__DOT__hut__DOT__xm_pc = vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc;
        if (((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_start) 
             & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o)))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs1_q 
                = (((QData)((IData)(((vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(1U) 
                                         + ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                            << 1U)))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data)));
            vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__rs2_q 
                = (((QData)((IData)(((vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                         << 1U))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data)));
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren = 
        ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
         && ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)) 
             & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_memren)));
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_memwren)));
    vlSelfRef.simple_tb__DOT__hut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
           && (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren));
    vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy_o 
        = __Vdly__simple_tb__DOT__hut__DOT__mul_busy_o;
    vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.simple_tb__DOT__hut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))) 
           && ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_regwren)));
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
    // Body
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_alusel = 0U;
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
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_memwren = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3 = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_regwren = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__d_pc = 0U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)) 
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
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3 = 0U;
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
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_wbsel 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__c_wbsel;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__d_imm;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__d_pc;
                vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3 
                    = (7U & (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                             >> 0x0000000cU));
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
        if (vlSelfRef.simple_tb__DOT__hut__DOT__flush) {
            vlSelfRef.simple_tb__DOT__hut__DOT__d_pc = 0U;
        } else if ((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__stall)))) {
            vlSelfRef.simple_tb__DOT__hut__DOT__d_pc 
                = vlSelfRef.simple_tb__DOT__hut__DOT__pc;
        }
    }
    vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_muldiv 
        = ((0x33U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode)) 
           & ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                  >> 2U)) & (1U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct7))));
}

void Vsimple_tb___024root___nba_sequent__TOP__2(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_sequent__TOP__2\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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

void Vsimple_tb___024root___nba_comb__TOP__0(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_comb__TOP__0\n"); );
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
         & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_muldiv));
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
    vlSelfRef.simple_tb__DOT__hut__DOT__alu_A = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_rs1sel)
                                                  ? vlSelfRef.simple_tb__DOT__hut__DOT__dx_pc
                                                  : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs1_data);
    vlSelfRef.simple_tb__DOT__hut__DOT__alu_B = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_immsel)
                                                  ? vlSelfRef.simple_tb__DOT__hut__DOT__dx_imm
                                                  : vlSelfRef.simple_tb__DOT__hut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                < vlSelfRef.simple_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, vlSelfRef.simple_tb__DOT__hut__DOT__alu_B);
    vlSelfRef.simple_tb__DOT__hut__DOT__e_res = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_muldiv)
                                                  ? 
                                                 (((2U 
                                                    & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                                    ? (IData)(
                                                              (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                               >> 0x00000020U))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul))
                                                     ? (IData)(
                                                               (vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q 
                                                                >> 0x00000020U))
                                                     : (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__product_q))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (~ 
                                                                   ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__multiplication1__DOT__op_mul) 
                                                                    >> 2U))))))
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
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))
                                                         : 
                                                        (1U 
                                                         & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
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

void Vsimple_tb___024root___nba_sequent__TOP__3(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___nba_sequent__TOP__3\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    if (vlSelfRef.simple_tb__DOT__reset) {
        vlSelfRef.simple_tb__DOT__hut__DOT__dx_rd = 0U;
        vlSelfRef.simple_tb__DOT__hut__DOT__d_insn = 0x00000013U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)) 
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
                = ((((0x01000000U <= vlSelfRef.simple_tb__DOT__hut__DOT__pc) 
                     & (0x01000400U > ((IData)(3U) 
                                       + vlSelfRef.simple_tb__DOT__hut__DOT__pc)))
                     ? vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))] : 0xdeadbeefU) 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))))));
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
                                    vlSelfRef.simple_tb__DOT__hut__DOT__c_mul_en 
                                        = (1U & (~ 
                                                 (vlSelfRef.simple_tb__DOT__hut__DOT__d_insn 
                                                  >> 0x0000000eU)));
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
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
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
    __VdfgRegularize_h6e95ff9d_0_12 = (0xfffff000U 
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
                                                   ? __VdfgRegularize_h6e95ff9d_0_3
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
                                    vlSelfRef.simple_tb__DOT__hut__DOT__c_regwren = 0U;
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
                       & __VdfgRegularize_h6e95ff9d_0_12);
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
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_3) 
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
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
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
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vsimple_tb___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy 
                = ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_done)) 
                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_is_muldiv));
            vlSelfRef.simple_tb__DOT__hut__DOT__flush 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_pcsel) 
                   | ((0x63U == (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_opcode)) 
                      & ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                          ? ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                              ? ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                  ? (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                     >= vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))
                              : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                  ? VL_GTES_III(32, vlSelfRef.simple_tb__DOT__hut__DOT__alu_A, vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                          : ((~ ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3) 
                                 >> 1U)) & ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__dx_funct3))
                                             ? (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                != vlSelfRef.simple_tb__DOT__hut__DOT__alu_B)
                                             : (vlSelfRef.simple_tb__DOT__hut__DOT__alu_A 
                                                == vlSelfRef.simple_tb__DOT__hut__DOT__alu_B))))));
            vlSelfRef.simple_tb__DOT__hut__DOT__dx_bubble 
                = ((~ (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy)) 
                   & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard));
            vlSelfRef.simple_tb__DOT__hut__DOT__stall 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__mul_busy) 
                   | (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__load_hazard));
        }
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__2
            vlSelfRef.simple_tb__DOT__hut__DOT__pc 
                = (vlSelfRef.simple_tb__DOT__hut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.simple_tb__DOT__reset))))));
        }
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__4
            if (vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
                vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
                    = ((0xffffff00U & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                        [vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
                       | (IData)(vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
            }
            if (vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
                vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
                    = ((0xffff00ffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                        [vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
                       | ((IData)(vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                          << 8U));
            }
            if (vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
                vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
                    = ((0xff00ffffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                        [vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
                       | ((IData)(vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                          << 0x00000010U));
            }
            if (vlSelfRef.__VdlySet__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
                vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
                    = ((0x00ffffffU & vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                        [vlSelfRef.__VdlyDim0__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
                       | ((IData)(vlSelfRef.__VdlyVal__simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                          << 0x00000018U));
            }
        }
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.simple_tb__DOT__hut__DOT__f_pc 
                = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)
                    ? vlSelfRef.simple_tb__DOT__hut__DOT__e_res
                    : vlSelfRef.simple_tb__DOT__hut__DOT__pc);
        }
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__4
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
            __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
            IData/*31:0*/ __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
            __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
            __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
            __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
            if (vlSelfRef.simple_tb__DOT__reset) {
                __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
            } else if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren) {
                __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
                    = vlSelfRef.simple_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
                __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                    = VL_SHIFTR_III(32,32,32, __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                                    (0x00000018U & 
                                     (vlSelfRef.simple_tb__DOT__hut__DOT__xm_alu_res 
                                      << 3U)));
                vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o 
                    = ((4U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                        ? ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                ? (0x0000ffffU & __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                : (0x000000ffU & __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                        : ((2U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                            ? __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.simple_tb__DOT__hut__DOT__xm_funct3))
                                ? (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 0x0fU)))) 
                                    << 0x00000010U) 
                                   | (0x0000ffffU & __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                : (((- (IData)((1U 
                                                & (__Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 7U)))) 
                                    << 8U) | (0x000000ffU 
                                              & __Vinline_0__nba_comb__TOP__4_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
            }
        }
    }
}

void Vsimple_tb___024root___timing_ready(Vsimple_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsimple_tb___024root___timing_ready\n"); );
    Vsimple_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h552975d8__0.ready("@(negedge simple_tb.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h55297509__0.ready("@(posedge simple_tb.clk)");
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
    vlSelfRef.__VtrigSched_h552975d8__0.resume("@(negedge simple_tb.clk)");
    vlSelfRef.__VtrigSched_h55297509__0.resume("@(posedge simple_tb.clk)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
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
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.simple_tb__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.simple_tb__DOT__reset) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__reset__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.simple_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 
            = vlSelfRef.simple_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__reset__0 
            = vlSelfRef.simple_tb__DOT__reset;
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
            if ((5ULL & vlSelfRef.__VactTriggered[0U])) {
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
                    vlSelfRef.simple_tb__DOT__hut__DOT__f_pc 
                        = ((IData)(vlSelfRef.simple_tb__DOT__hut__DOT__flush)
                            ? vlSelfRef.simple_tb__DOT__hut__DOT__e_res
                            : vlSelfRef.simple_tb__DOT__hut__DOT__pc);
                    __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
                    vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
                    if (vlSelfRef.simple_tb__DOT__reset) {
                        __Vinline_0__eval_act___Vinline_0__act_comb__TOP__0_simple_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
                        vlSelfRef.simple_tb__DOT__hut__DOT__m_data_o = 0U;
                    } else if (vlSelfRef.simple_tb__DOT__hut__DOT__xm_memren) {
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
        VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 12, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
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
            VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 12, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 12, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vsimple_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("../multiplication_tb/simple_tb.sv", 12, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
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
                                   << 2U) | ((IData)(vlSelfRef.simple_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 
        = vlSelfRef.simple_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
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
                                   << 2U) | ((IData)(vlSelfRef.simple_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__simple_tb__DOT__clk__0 
        = vlSelfRef.simple_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h55297509__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h552975d8__0.ready(__VeventDescription);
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
