// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdiv_tb.h for the primary calling header

#include "Vdiv_tb__pch.h"

VlCoroutine Vdiv_tb___024root___eval_initial__TOP__Vtiming__0(Vdiv_tb___024root* vlSelf);
VlCoroutine Vdiv_tb___024root___eval_initial__TOP__Vtiming__1(Vdiv_tb___024root* vlSelf);
VlCoroutine Vdiv_tb___024root___eval_initial__TOP__Vtiming__2(Vdiv_tb___024root* vlSelf);

void Vdiv_tb___024root___eval_initial(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_initial\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vdiv_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vdiv_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vdiv_tb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
}

void Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(Vdiv_tb___024root* vlSelf, const char* __VeventDescription);
void Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(Vdiv_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vdiv_tb___024root___eval_initial__TOP__Vtiming__0(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ div_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    div_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__0__dividend;
    __Vtask_div_tb__DOT__check_division__0__dividend = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__0__divisor;
    __Vtask_div_tb__DOT__check_division__0__divisor = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__0__expected_quotient;
    __Vtask_div_tb__DOT__check_division__0__expected_quotient = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__0__expected_remainder;
    __Vtask_div_tb__DOT__check_division__0__expected_remainder = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle;
    __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__1__dividend;
    __Vtask_div_tb__DOT__check_division__1__dividend = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__1__divisor;
    __Vtask_div_tb__DOT__check_division__1__divisor = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__1__expected_quotient;
    __Vtask_div_tb__DOT__check_division__1__expected_quotient = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__1__expected_remainder;
    __Vtask_div_tb__DOT__check_division__1__expected_remainder = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle;
    __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__2__dividend;
    __Vtask_div_tb__DOT__check_division__2__dividend = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__2__divisor;
    __Vtask_div_tb__DOT__check_division__2__divisor = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__2__expected_quotient;
    __Vtask_div_tb__DOT__check_division__2__expected_quotient = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__2__expected_remainder;
    __Vtask_div_tb__DOT__check_division__2__expected_remainder = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle;
    __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__3__dividend;
    __Vtask_div_tb__DOT__check_division__3__dividend = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__3__divisor;
    __Vtask_div_tb__DOT__check_division__3__divisor = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__3__expected_quotient;
    __Vtask_div_tb__DOT__check_division__3__expected_quotient = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__3__expected_remainder;
    __Vtask_div_tb__DOT__check_division__3__expected_remainder = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle;
    __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__4__dividend;
    __Vtask_div_tb__DOT__check_division__4__dividend = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__4__divisor;
    __Vtask_div_tb__DOT__check_division__4__divisor = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__4__expected_quotient;
    __Vtask_div_tb__DOT__check_division__4__expected_quotient = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__4__expected_remainder;
    __Vtask_div_tb__DOT__check_division__4__expected_remainder = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle;
    __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__5__dividend;
    __Vtask_div_tb__DOT__check_division__5__dividend = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__5__divisor;
    __Vtask_div_tb__DOT__check_division__5__divisor = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__5__expected_quotient;
    __Vtask_div_tb__DOT__check_division__5__expected_quotient = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__5__expected_remainder;
    __Vtask_div_tb__DOT__check_division__5__expected_remainder = 0;
    IData/*31:0*/ __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle;
    __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle = 0;
    // Body
    div_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, div_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                      "@(posedge div_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge div_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                             81);
        div_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (div_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         82);
    if (VL_UNLIKELY(((((((0U != vlSelfRef.div_tb__DOT__quo_i) 
                         | (0U != vlSelfRef.div_tb__DOT__rem_i)) 
                        | (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                       | (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                      | (IData)(vlSelfRef.div_tb__DOT__divzero_o))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:85: Assertion failed in %m: FAIL: reset did not clear divider outputs\n",3, 'M',vlSymsp->name(),"div_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 85, "", false);
    }
    vlSelfRef.div_tb__DOT__rst = 0U;
    __Vtask_div_tb__DOT__check_division__0__expected_remainder = 2U;
    __Vtask_div_tb__DOT__check_division__0__expected_quotient = 0x0000000eU;
    __Vtask_div_tb__DOT__check_division__0__divisor = 7U;
    __Vtask_div_tb__DOT__check_division__0__dividend = 0x00000064U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         38);
    vlSelfRef.div_tb__DOT__dividend_i = __Vtask_div_tb__DOT__check_division__0__dividend;
    vlSelfRef.div_tb__DOT__divisor_i = __Vtask_div_tb__DOT__check_division__0__divisor;
    vlSelfRef.div_tb__DOT__start = 1U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         43);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         44);
    if (VL_UNLIKELY(((1U & (((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                             | (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                            | (IData)(vlSelfRef.div_tb__DOT__divzero_o)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:46: Assertion failed in %m: FAIL: divider did not accept %0d / %0d\n",5, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_div_tb__DOT__check_division__0__dividend
                     , '~',32,__Vtask_div_tb__DOT__check_division__0__divisor);
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 46, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         49);
    vlSelfRef.div_tb__DOT__start = 0U;
    __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle = 0U;
    __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle = 0U;
    while (VL_GTS_III(32, 0x00000010U, __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle)) {
        Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                      "@(posedge div_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge div_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                             53);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                             54);
        if (VL_LIKELY((VL_GTS_III(32, 0x0000000fU, __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle)))) {
            if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                                    | (IData)(vlSelfRef.div_tb__DOT__done_o)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:57: Assertion failed in %m: FAIL: invalid busy/done before completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 57, "", false);
            }
        } else {
            if (VL_UNLIKELY(((1U & ((IData)(vlSelfRef.div_tb__DOT__busy_o) 
                                    | (~ (IData)(vlSelfRef.div_tb__DOT__done_o))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:60: Assertion failed in %m: FAIL: invalid busy/done at completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 60, "", false);
            }
            if (VL_UNLIKELY((((vlSelfRef.div_tb__DOT__quo_i 
                               != __Vtask_div_tb__DOT__check_division__0__expected_quotient) 
                              | (vlSelfRef.div_tb__DOT__rem_i 
                                 != __Vtask_div_tb__DOT__check_division__0__expected_remainder))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:62: Assertion failed in %m: FAIL: %0d / %0d gave quotient %0d remainder %0d; expected %0d remainder %0d\n",9, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_div_tb__DOT__check_division__0__dividend
                             , '~',32,__Vtask_div_tb__DOT__check_division__0__divisor
                             , '~',32,vlSelfRef.div_tb__DOT__quo_i
                             , '~',32,vlSelfRef.div_tb__DOT__rem_i
                             , '~',32,__Vtask_div_tb__DOT__check_division__0__expected_quotient
                             , '~',32,__Vtask_div_tb__DOT__check_division__0__expected_remainder);
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 62, "", false);
            }
            VL_WRITEF_NX("PASS: %0d / %0d = %0d remainder %0d\n",4
                         , '~',32,__Vtask_div_tb__DOT__check_division__0__dividend
                         , '~',32,__Vtask_div_tb__DOT__check_division__0__divisor
                         , '~',32,vlSelfRef.div_tb__DOT__quo_i
                         , '~',32,vlSelfRef.div_tb__DOT__rem_i);
        }
        __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle 
            = ((IData)(1U) + __Vtask_div_tb__DOT__check_division__0__unnamedblk1__DOT__cycle);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         73);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         74);
    __Vtask_div_tb__DOT__check_division__1__expected_remainder = 3U;
    __Vtask_div_tb__DOT__check_division__1__expected_quotient = 0U;
    __Vtask_div_tb__DOT__check_division__1__divisor = 7U;
    __Vtask_div_tb__DOT__check_division__1__dividend = 3U;
    if (VL_UNLIKELY((vlSelfRef.div_tb__DOT__done_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:76: Assertion failed in %m: FAIL: done_o did not return low after completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 76, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         38);
    vlSelfRef.div_tb__DOT__dividend_i = __Vtask_div_tb__DOT__check_division__1__dividend;
    vlSelfRef.div_tb__DOT__divisor_i = __Vtask_div_tb__DOT__check_division__1__divisor;
    vlSelfRef.div_tb__DOT__start = 1U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         43);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         44);
    if (VL_UNLIKELY(((1U & (((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                             | (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                            | (IData)(vlSelfRef.div_tb__DOT__divzero_o)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:46: Assertion failed in %m: FAIL: divider did not accept %0d / %0d\n",5, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_div_tb__DOT__check_division__1__dividend
                     , '~',32,__Vtask_div_tb__DOT__check_division__1__divisor);
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 46, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         49);
    vlSelfRef.div_tb__DOT__start = 0U;
    __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle = 0U;
    __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle = 0U;
    while (VL_GTS_III(32, 0x00000010U, __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle)) {
        Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                      "@(posedge div_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge div_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                             53);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                             54);
        if (VL_LIKELY((VL_GTS_III(32, 0x0000000fU, __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle)))) {
            if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                                    | (IData)(vlSelfRef.div_tb__DOT__done_o)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:57: Assertion failed in %m: FAIL: invalid busy/done before completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 57, "", false);
            }
        } else {
            if (VL_UNLIKELY(((1U & ((IData)(vlSelfRef.div_tb__DOT__busy_o) 
                                    | (~ (IData)(vlSelfRef.div_tb__DOT__done_o))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:60: Assertion failed in %m: FAIL: invalid busy/done at completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 60, "", false);
            }
            if (VL_UNLIKELY((((vlSelfRef.div_tb__DOT__quo_i 
                               != __Vtask_div_tb__DOT__check_division__1__expected_quotient) 
                              | (vlSelfRef.div_tb__DOT__rem_i 
                                 != __Vtask_div_tb__DOT__check_division__1__expected_remainder))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:62: Assertion failed in %m: FAIL: %0d / %0d gave quotient %0d remainder %0d; expected %0d remainder %0d\n",9, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_div_tb__DOT__check_division__1__dividend
                             , '~',32,__Vtask_div_tb__DOT__check_division__1__divisor
                             , '~',32,vlSelfRef.div_tb__DOT__quo_i
                             , '~',32,vlSelfRef.div_tb__DOT__rem_i
                             , '~',32,__Vtask_div_tb__DOT__check_division__1__expected_quotient
                             , '~',32,__Vtask_div_tb__DOT__check_division__1__expected_remainder);
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 62, "", false);
            }
            VL_WRITEF_NX("PASS: %0d / %0d = %0d remainder %0d\n",4
                         , '~',32,__Vtask_div_tb__DOT__check_division__1__dividend
                         , '~',32,__Vtask_div_tb__DOT__check_division__1__divisor
                         , '~',32,vlSelfRef.div_tb__DOT__quo_i
                         , '~',32,vlSelfRef.div_tb__DOT__rem_i);
        }
        __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle 
            = ((IData)(1U) + __Vtask_div_tb__DOT__check_division__1__unnamedblk1__DOT__cycle);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         73);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         74);
    __Vtask_div_tb__DOT__check_division__2__expected_remainder = 0U;
    __Vtask_div_tb__DOT__check_division__2__expected_quotient = 0x0000000cU;
    __Vtask_div_tb__DOT__check_division__2__divisor = 0x0000000cU;
    __Vtask_div_tb__DOT__check_division__2__dividend = 0x00000090U;
    if (VL_UNLIKELY((vlSelfRef.div_tb__DOT__done_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:76: Assertion failed in %m: FAIL: done_o did not return low after completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 76, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         38);
    vlSelfRef.div_tb__DOT__dividend_i = __Vtask_div_tb__DOT__check_division__2__dividend;
    vlSelfRef.div_tb__DOT__divisor_i = __Vtask_div_tb__DOT__check_division__2__divisor;
    vlSelfRef.div_tb__DOT__start = 1U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         43);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         44);
    if (VL_UNLIKELY(((1U & (((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                             | (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                            | (IData)(vlSelfRef.div_tb__DOT__divzero_o)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:46: Assertion failed in %m: FAIL: divider did not accept %0d / %0d\n",5, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_div_tb__DOT__check_division__2__dividend
                     , '~',32,__Vtask_div_tb__DOT__check_division__2__divisor);
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 46, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         49);
    vlSelfRef.div_tb__DOT__start = 0U;
    __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle = 0U;
    __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle = 0U;
    while (VL_GTS_III(32, 0x00000010U, __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle)) {
        Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                      "@(posedge div_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge div_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                             53);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                             54);
        if (VL_LIKELY((VL_GTS_III(32, 0x0000000fU, __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle)))) {
            if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                                    | (IData)(vlSelfRef.div_tb__DOT__done_o)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:57: Assertion failed in %m: FAIL: invalid busy/done before completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 57, "", false);
            }
        } else {
            if (VL_UNLIKELY(((1U & ((IData)(vlSelfRef.div_tb__DOT__busy_o) 
                                    | (~ (IData)(vlSelfRef.div_tb__DOT__done_o))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:60: Assertion failed in %m: FAIL: invalid busy/done at completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 60, "", false);
            }
            if (VL_UNLIKELY((((vlSelfRef.div_tb__DOT__quo_i 
                               != __Vtask_div_tb__DOT__check_division__2__expected_quotient) 
                              | (vlSelfRef.div_tb__DOT__rem_i 
                                 != __Vtask_div_tb__DOT__check_division__2__expected_remainder))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:62: Assertion failed in %m: FAIL: %0d / %0d gave quotient %0d remainder %0d; expected %0d remainder %0d\n",9, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_div_tb__DOT__check_division__2__dividend
                             , '~',32,__Vtask_div_tb__DOT__check_division__2__divisor
                             , '~',32,vlSelfRef.div_tb__DOT__quo_i
                             , '~',32,vlSelfRef.div_tb__DOT__rem_i
                             , '~',32,__Vtask_div_tb__DOT__check_division__2__expected_quotient
                             , '~',32,__Vtask_div_tb__DOT__check_division__2__expected_remainder);
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 62, "", false);
            }
            VL_WRITEF_NX("PASS: %0d / %0d = %0d remainder %0d\n",4
                         , '~',32,__Vtask_div_tb__DOT__check_division__2__dividend
                         , '~',32,__Vtask_div_tb__DOT__check_division__2__divisor
                         , '~',32,vlSelfRef.div_tb__DOT__quo_i
                         , '~',32,vlSelfRef.div_tb__DOT__rem_i);
        }
        __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle 
            = ((IData)(1U) + __Vtask_div_tb__DOT__check_division__2__unnamedblk1__DOT__cycle);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         73);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         74);
    __Vtask_div_tb__DOT__check_division__3__expected_remainder = 0xfffffffeU;
    __Vtask_div_tb__DOT__check_division__3__expected_quotient = 0xfffffff2U;
    __Vtask_div_tb__DOT__check_division__3__divisor = 7U;
    __Vtask_div_tb__DOT__check_division__3__dividend = 0xffffff9cU;
    if (VL_UNLIKELY((vlSelfRef.div_tb__DOT__done_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:76: Assertion failed in %m: FAIL: done_o did not return low after completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 76, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         38);
    vlSelfRef.div_tb__DOT__dividend_i = __Vtask_div_tb__DOT__check_division__3__dividend;
    vlSelfRef.div_tb__DOT__divisor_i = __Vtask_div_tb__DOT__check_division__3__divisor;
    vlSelfRef.div_tb__DOT__start = 1U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         43);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         44);
    if (VL_UNLIKELY(((1U & (((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                             | (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                            | (IData)(vlSelfRef.div_tb__DOT__divzero_o)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:46: Assertion failed in %m: FAIL: divider did not accept %0d / %0d\n",5, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_div_tb__DOT__check_division__3__dividend
                     , '~',32,__Vtask_div_tb__DOT__check_division__3__divisor);
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 46, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         49);
    vlSelfRef.div_tb__DOT__start = 0U;
    __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle = 0U;
    __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle = 0U;
    while (VL_GTS_III(32, 0x00000010U, __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle)) {
        Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                      "@(posedge div_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge div_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                             53);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                             54);
        if (VL_LIKELY((VL_GTS_III(32, 0x0000000fU, __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle)))) {
            if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                                    | (IData)(vlSelfRef.div_tb__DOT__done_o)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:57: Assertion failed in %m: FAIL: invalid busy/done before completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 57, "", false);
            }
        } else {
            if (VL_UNLIKELY(((1U & ((IData)(vlSelfRef.div_tb__DOT__busy_o) 
                                    | (~ (IData)(vlSelfRef.div_tb__DOT__done_o))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:60: Assertion failed in %m: FAIL: invalid busy/done at completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 60, "", false);
            }
            if (VL_UNLIKELY((((vlSelfRef.div_tb__DOT__quo_i 
                               != __Vtask_div_tb__DOT__check_division__3__expected_quotient) 
                              | (vlSelfRef.div_tb__DOT__rem_i 
                                 != __Vtask_div_tb__DOT__check_division__3__expected_remainder))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:62: Assertion failed in %m: FAIL: %0d / %0d gave quotient %0d remainder %0d; expected %0d remainder %0d\n",9, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_div_tb__DOT__check_division__3__dividend
                             , '~',32,__Vtask_div_tb__DOT__check_division__3__divisor
                             , '~',32,vlSelfRef.div_tb__DOT__quo_i
                             , '~',32,vlSelfRef.div_tb__DOT__rem_i
                             , '~',32,__Vtask_div_tb__DOT__check_division__3__expected_quotient
                             , '~',32,__Vtask_div_tb__DOT__check_division__3__expected_remainder);
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 62, "", false);
            }
            VL_WRITEF_NX("PASS: %0d / %0d = %0d remainder %0d\n",4
                         , '~',32,__Vtask_div_tb__DOT__check_division__3__dividend
                         , '~',32,__Vtask_div_tb__DOT__check_division__3__divisor
                         , '~',32,vlSelfRef.div_tb__DOT__quo_i
                         , '~',32,vlSelfRef.div_tb__DOT__rem_i);
        }
        __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle 
            = ((IData)(1U) + __Vtask_div_tb__DOT__check_division__3__unnamedblk1__DOT__cycle);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         73);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         74);
    __Vtask_div_tb__DOT__check_division__4__expected_remainder = 2U;
    __Vtask_div_tb__DOT__check_division__4__expected_quotient = 0xfffffff2U;
    __Vtask_div_tb__DOT__check_division__4__divisor = 0xfffffff9U;
    __Vtask_div_tb__DOT__check_division__4__dividend = 0x00000064U;
    if (VL_UNLIKELY((vlSelfRef.div_tb__DOT__done_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:76: Assertion failed in %m: FAIL: done_o did not return low after completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 76, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         38);
    vlSelfRef.div_tb__DOT__dividend_i = __Vtask_div_tb__DOT__check_division__4__dividend;
    vlSelfRef.div_tb__DOT__divisor_i = __Vtask_div_tb__DOT__check_division__4__divisor;
    vlSelfRef.div_tb__DOT__start = 1U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         43);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         44);
    if (VL_UNLIKELY(((1U & (((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                             | (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                            | (IData)(vlSelfRef.div_tb__DOT__divzero_o)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:46: Assertion failed in %m: FAIL: divider did not accept %0d / %0d\n",5, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_div_tb__DOT__check_division__4__dividend
                     , '~',32,__Vtask_div_tb__DOT__check_division__4__divisor);
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 46, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         49);
    vlSelfRef.div_tb__DOT__start = 0U;
    __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle = 0U;
    __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle = 0U;
    while (VL_GTS_III(32, 0x00000010U, __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle)) {
        Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                      "@(posedge div_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge div_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                             53);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                             54);
        if (VL_LIKELY((VL_GTS_III(32, 0x0000000fU, __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle)))) {
            if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                                    | (IData)(vlSelfRef.div_tb__DOT__done_o)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:57: Assertion failed in %m: FAIL: invalid busy/done before completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 57, "", false);
            }
        } else {
            if (VL_UNLIKELY(((1U & ((IData)(vlSelfRef.div_tb__DOT__busy_o) 
                                    | (~ (IData)(vlSelfRef.div_tb__DOT__done_o))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:60: Assertion failed in %m: FAIL: invalid busy/done at completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 60, "", false);
            }
            if (VL_UNLIKELY((((vlSelfRef.div_tb__DOT__quo_i 
                               != __Vtask_div_tb__DOT__check_division__4__expected_quotient) 
                              | (vlSelfRef.div_tb__DOT__rem_i 
                                 != __Vtask_div_tb__DOT__check_division__4__expected_remainder))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:62: Assertion failed in %m: FAIL: %0d / %0d gave quotient %0d remainder %0d; expected %0d remainder %0d\n",9, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_div_tb__DOT__check_division__4__dividend
                             , '~',32,__Vtask_div_tb__DOT__check_division__4__divisor
                             , '~',32,vlSelfRef.div_tb__DOT__quo_i
                             , '~',32,vlSelfRef.div_tb__DOT__rem_i
                             , '~',32,__Vtask_div_tb__DOT__check_division__4__expected_quotient
                             , '~',32,__Vtask_div_tb__DOT__check_division__4__expected_remainder);
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 62, "", false);
            }
            VL_WRITEF_NX("PASS: %0d / %0d = %0d remainder %0d\n",4
                         , '~',32,__Vtask_div_tb__DOT__check_division__4__dividend
                         , '~',32,__Vtask_div_tb__DOT__check_division__4__divisor
                         , '~',32,vlSelfRef.div_tb__DOT__quo_i
                         , '~',32,vlSelfRef.div_tb__DOT__rem_i);
        }
        __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle 
            = ((IData)(1U) + __Vtask_div_tb__DOT__check_division__4__unnamedblk1__DOT__cycle);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         73);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         74);
    __Vtask_div_tb__DOT__check_division__5__expected_remainder = 0xfffffffeU;
    __Vtask_div_tb__DOT__check_division__5__expected_quotient = 0x0000000eU;
    __Vtask_div_tb__DOT__check_division__5__divisor = 0xfffffff9U;
    __Vtask_div_tb__DOT__check_division__5__dividend = 0xffffff9cU;
    if (VL_UNLIKELY((vlSelfRef.div_tb__DOT__done_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:76: Assertion failed in %m: FAIL: done_o did not return low after completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 76, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         38);
    vlSelfRef.div_tb__DOT__dividend_i = __Vtask_div_tb__DOT__check_division__5__dividend;
    vlSelfRef.div_tb__DOT__divisor_i = __Vtask_div_tb__DOT__check_division__5__divisor;
    vlSelfRef.div_tb__DOT__start = 1U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         43);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         44);
    if (VL_UNLIKELY(((1U & (((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                             | (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                            | (IData)(vlSelfRef.div_tb__DOT__divzero_o)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:46: Assertion failed in %m: FAIL: divider did not accept %0d / %0d\n",5, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '~',32,__Vtask_div_tb__DOT__check_division__5__dividend
                     , '~',32,__Vtask_div_tb__DOT__check_division__5__divisor);
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 46, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         49);
    vlSelfRef.div_tb__DOT__start = 0U;
    __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle = 0U;
    __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle = 0U;
    while (VL_GTS_III(32, 0x00000010U, __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle)) {
        Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                      "@(posedge div_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge div_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                             53);
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                             nullptr, 
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                             54);
        if (VL_LIKELY((VL_GTS_III(32, 0x0000000fU, __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle)))) {
            if (VL_UNLIKELY(((1U & ((~ (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                                    | (IData)(vlSelfRef.div_tb__DOT__done_o)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:57: Assertion failed in %m: FAIL: invalid busy/done before completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 57, "", false);
            }
        } else {
            if (VL_UNLIKELY(((1U & ((IData)(vlSelfRef.div_tb__DOT__busy_o) 
                                    | (~ (IData)(vlSelfRef.div_tb__DOT__done_o))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:60: Assertion failed in %m: FAIL: invalid busy/done at completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 60, "", false);
            }
            if (VL_UNLIKELY((((vlSelfRef.div_tb__DOT__quo_i 
                               != __Vtask_div_tb__DOT__check_division__5__expected_quotient) 
                              | (vlSelfRef.div_tb__DOT__rem_i 
                                 != __Vtask_div_tb__DOT__check_division__5__expected_remainder))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:62: Assertion failed in %m: FAIL: %0d / %0d gave quotient %0d remainder %0d; expected %0d remainder %0d\n",9, 'M',vlSymsp->name(),"div_tb.check_division.unnamedblk1", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '~',32,__Vtask_div_tb__DOT__check_division__5__dividend
                             , '~',32,__Vtask_div_tb__DOT__check_division__5__divisor
                             , '~',32,vlSelfRef.div_tb__DOT__quo_i
                             , '~',32,vlSelfRef.div_tb__DOT__rem_i
                             , '~',32,__Vtask_div_tb__DOT__check_division__5__expected_quotient
                             , '~',32,__Vtask_div_tb__DOT__check_division__5__expected_remainder);
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 62, "", false);
            }
            VL_WRITEF_NX("PASS: %0d / %0d = %0d remainder %0d\n",4
                         , '~',32,__Vtask_div_tb__DOT__check_division__5__dividend
                         , '~',32,__Vtask_div_tb__DOT__check_division__5__divisor
                         , '~',32,vlSelfRef.div_tb__DOT__quo_i
                         , '~',32,vlSelfRef.div_tb__DOT__rem_i);
        }
        __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle 
            = ((IData)(1U) + __Vtask_div_tb__DOT__check_division__5__unnamedblk1__DOT__cycle);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         73);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         74);
    if (VL_UNLIKELY((vlSelfRef.div_tb__DOT__done_o))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:76: Assertion failed in %m: FAIL: done_o did not return low after completion\n",3, 'M',vlSymsp->name(),"div_tb.check_division", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 76, "", false);
    }
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         95);
    vlSelfRef.div_tb__DOT__dividend_i = 0x00000013U;
    vlSelfRef.div_tb__DOT__divisor_i = 0U;
    vlSelfRef.div_tb__DOT__start = 1U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         99);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         100);
    if (VL_UNLIKELY(((1U & (((((~ (IData)(vlSelfRef.div_tb__DOT__done_o)) 
                               | (IData)(vlSelfRef.div_tb__DOT__busy_o)) 
                              | (~ (IData)(vlSelfRef.div_tb__DOT__divzero_o))) 
                             | (0U != vlSelfRef.div_tb__DOT__quo_i)) 
                            | (0U != vlSelfRef.div_tb__DOT__rem_i)))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:103: Assertion failed in %m: FAIL: divide-by-zero response\n",3, 'M',vlSymsp->name(),"div_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 103, "", false);
    }
    VL_WRITEF_NX("PASS: divide by zero sets divzero_o\n",0);
    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(vlSelf, 
                                                  "@(negedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbaf__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         106);
    vlSelfRef.div_tb__DOT__start = 0U;
    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(vlSelf, 
                                                  "@(posedge div_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h1b72dbee__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge div_tb.clk)", 
                                                         "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                                         108);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         109);
    if (VL_UNLIKELY(((1U & ((IData)(vlSelfRef.div_tb__DOT__done_o) 
                            | (~ (IData)(vlSelfRef.div_tb__DOT__divzero_o))))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:111: Assertion failed in %m: FAIL: divide-by-zero status or done pulse\n",3, 'M',vlSymsp->name(),"div_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 111, "", false);
    }
    VL_WRITEF_NX("PASS: divider base functionality\n",0);
    VL_FINISH_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 114, "");
    co_return;
}

VlCoroutine Vdiv_tb___024root___eval_initial__TOP__Vtiming__1(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("div_tb.vcd"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x00000000004c4b40ULL, 
                                         nullptr, "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                         120);
    VL_WRITEF_NX("[%0t] %%Fatal: div_tb.sv:121: Assertion failed in %m: FAIL: divider testbench timeout\n",3, 'M',vlSymsp->name(),"div_tb", 'T',-9
                 , '#',64,VL_TIME_UNITED_Q(1000));
    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 121, "", false);
    co_return;
}

VlCoroutine Vdiv_tb___024root___eval_initial__TOP__Vtiming__2(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_initial__TOP__Vtiming__2\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 
                                             16);
        vlSelfRef.div_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.div_tb__DOT__clk)));
    }
    co_return;
}

bool Vdiv_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___trigger_anySet__act\n"); );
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

void Vdiv_tb___024root___nba_sequent__TOP__0(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___nba_sequent__TOP__0\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __Vdly__div_tb__DOT__dut__DOT__state;
    __Vdly__div_tb__DOT__dut__DOT__state = 0;
    IData/*31:0*/ __Vdly__div_tb__DOT__dut__DOT__dividend_reg;
    __Vdly__div_tb__DOT__dut__DOT__dividend_reg = 0;
    CData/*3:0*/ __Vdly__div_tb__DOT__dut__DOT__iteration_count;
    __Vdly__div_tb__DOT__dut__DOT__iteration_count = 0;
    CData/*0:0*/ __Vdly__div_tb__DOT__dut__DOT__quo_neg;
    __Vdly__div_tb__DOT__dut__DOT__quo_neg = 0;
    CData/*0:0*/ __Vdly__div_tb__DOT__dut__DOT__rem_neg;
    __Vdly__div_tb__DOT__dut__DOT__rem_neg = 0;
    // Body
    __Vdly__div_tb__DOT__dut__DOT__state = vlSelfRef.div_tb__DOT__dut__DOT__state;
    __Vdly__div_tb__DOT__dut__DOT__iteration_count 
        = vlSelfRef.div_tb__DOT__dut__DOT__iteration_count;
    __Vdly__div_tb__DOT__dut__DOT__quo_neg = vlSelfRef.div_tb__DOT__dut__DOT__quo_neg;
    __Vdly__div_tb__DOT__dut__DOT__rem_neg = vlSelfRef.div_tb__DOT__dut__DOT__rem_neg;
    __Vdly__div_tb__DOT__dut__DOT__dividend_reg = vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg;
    if (vlSelfRef.div_tb__DOT__rst) {
        __Vdly__div_tb__DOT__dut__DOT__state = 0U;
        __Vdly__div_tb__DOT__dut__DOT__dividend_reg = 0U;
        vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg = 0U;
        vlSelfRef.div_tb__DOT__dut__DOT__part_rem = 0ULL;
        vlSelfRef.div_tb__DOT__dut__DOT__quo_reg = 0U;
        __Vdly__div_tb__DOT__dut__DOT__iteration_count = 0U;
        __Vdly__div_tb__DOT__dut__DOT__quo_neg = 0U;
        __Vdly__div_tb__DOT__dut__DOT__rem_neg = 0U;
        vlSelfRef.div_tb__DOT__quo_i = 0U;
        vlSelfRef.div_tb__DOT__rem_i = 0U;
        vlSelfRef.div_tb__DOT__busy_o = 0U;
        vlSelfRef.div_tb__DOT__done_o = 0U;
        vlSelfRef.div_tb__DOT__divzero_o = 0U;
    } else {
        vlSelfRef.div_tb__DOT__done_o = 0U;
        if (vlSelfRef.div_tb__DOT__dut__DOT__state) {
            __Vdly__div_tb__DOT__dut__DOT__dividend_reg 
                = (vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg 
                   << 2U);
            vlSelfRef.div_tb__DOT__dut__DOT__part_rem 
                = vlSelfRef.div_tb__DOT__dut__DOT__rem_next;
            vlSelfRef.div_tb__DOT__dut__DOT__quo_reg 
                = vlSelfRef.div_tb__DOT__dut__DOT__quo_next;
            if ((0x0fU == (IData)(vlSelfRef.div_tb__DOT__dut__DOT__iteration_count))) {
                vlSelfRef.div_tb__DOT__quo_i = ((IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_neg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ vlSelfRef.div_tb__DOT__dut__DOT__quo_next))
                                                 : vlSelfRef.div_tb__DOT__dut__DOT__quo_next);
                vlSelfRef.div_tb__DOT__rem_i = ((IData)(vlSelfRef.div_tb__DOT__dut__DOT__rem_neg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelfRef.div_tb__DOT__dut__DOT__rem_next)))
                                                 : (IData)(vlSelfRef.div_tb__DOT__dut__DOT__rem_next));
                vlSelfRef.div_tb__DOT__busy_o = 0U;
                vlSelfRef.div_tb__DOT__done_o = 1U;
                __Vdly__div_tb__DOT__dut__DOT__state = 0U;
            } else {
                __Vdly__div_tb__DOT__dut__DOT__iteration_count 
                    = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.div_tb__DOT__dut__DOT__iteration_count)));
            }
        } else {
            vlSelfRef.div_tb__DOT__busy_o = 0U;
            if (vlSelfRef.div_tb__DOT__start) {
                if ((0U == vlSelfRef.div_tb__DOT__divisor_i)) {
                    vlSelfRef.div_tb__DOT__divzero_o = 1U;
                    vlSelfRef.div_tb__DOT__quo_i = 0U;
                    vlSelfRef.div_tb__DOT__rem_i = 0U;
                    vlSelfRef.div_tb__DOT__done_o = 1U;
                } else {
                    vlSelfRef.div_tb__DOT__divzero_o = 0U;
                    __Vdly__div_tb__DOT__dut__DOT__dividend_reg 
                        = ((vlSelfRef.div_tb__DOT__dividend_i 
                            >> 0x0000001fU) ? ((IData)(1U) 
                                               + (~ vlSelfRef.div_tb__DOT__dividend_i))
                            : vlSelfRef.div_tb__DOT__dividend_i);
                    vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg 
                        = ((vlSelfRef.div_tb__DOT__divisor_i 
                            >> 0x0000001fU) ? ((IData)(1U) 
                                               + (~ vlSelfRef.div_tb__DOT__divisor_i))
                            : vlSelfRef.div_tb__DOT__divisor_i);
                    vlSelfRef.div_tb__DOT__dut__DOT__part_rem = 0ULL;
                    vlSelfRef.div_tb__DOT__dut__DOT__quo_reg = 0U;
                    __Vdly__div_tb__DOT__dut__DOT__iteration_count = 0U;
                    __Vdly__div_tb__DOT__dut__DOT__quo_neg 
                        = ((vlSelfRef.div_tb__DOT__dividend_i 
                            ^ vlSelfRef.div_tb__DOT__divisor_i) 
                           >> 0x1fU);
                    __Vdly__div_tb__DOT__dut__DOT__rem_neg 
                        = (vlSelfRef.div_tb__DOT__dividend_i 
                           >> 0x1fU);
                    vlSelfRef.div_tb__DOT__busy_o = 1U;
                    __Vdly__div_tb__DOT__dut__DOT__state = 1U;
                }
            }
        }
    }
    vlSelfRef.div_tb__DOT__dut__DOT__state = __Vdly__div_tb__DOT__dut__DOT__state;
    vlSelfRef.div_tb__DOT__dut__DOT__iteration_count 
        = __Vdly__div_tb__DOT__dut__DOT__iteration_count;
    vlSelfRef.div_tb__DOT__dut__DOT__quo_neg = __Vdly__div_tb__DOT__dut__DOT__quo_neg;
    vlSelfRef.div_tb__DOT__dut__DOT__rem_neg = __Vdly__div_tb__DOT__dut__DOT__rem_neg;
    vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg = __Vdly__div_tb__DOT__dut__DOT__dividend_reg;
    vlSelfRef.div_tb__DOT__dut__DOT__trial_rem = (0x00000003ffffffffULL 
                                                  & ((vlSelfRef.div_tb__DOT__dut__DOT__part_rem 
                                                      << 2U) 
                                                     | (QData)((IData)(
                                                                       (vlSelfRef.div_tb__DOT__dut__DOT__dividend_reg 
                                                                        >> 0x0000001eU)))));
    vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3 
        = (0x00000003ffffffffULL & (((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                                     << 1U) + (QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg))));
    vlSelfRef.div_tb__DOT__dut__DOT__quo_dig = (3U 
                                                & (((vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                     >= 
                                                     (0x00000003ffffffffULL 
                                                      & ((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                                                         << 1U)))
                                                     ? 2U
                                                     : 
                                                    (1U 
                                                     & (- (IData)(
                                                                  (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                                   >= (QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg))))))) 
                                                   | (- (IData)(
                                                                (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                                 >= vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3)))));
    vlSelfRef.div_tb__DOT__dut__DOT__quo_next = ((vlSelfRef.div_tb__DOT__dut__DOT__quo_reg 
                                                  << 2U) 
                                                 | (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig));
    vlSelfRef.div_tb__DOT__dut__DOT__rem_next = (0x00000003ffffffffULL 
                                                 & ((3U 
                                                     == (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig))
                                                     ? 
                                                    (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                     - vlSelfRef.div_tb__DOT__dut__DOT__divisor_times_3)
                                                     : 
                                                    ((2U 
                                                      == (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig))
                                                      ? 
                                                     (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                      - 
                                                      ((QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)) 
                                                       << 1U))
                                                      : 
                                                     ((1U 
                                                       == (IData)(vlSelfRef.div_tb__DOT__dut__DOT__quo_dig))
                                                       ? 
                                                      (vlSelfRef.div_tb__DOT__dut__DOT__trial_rem 
                                                       - (QData)((IData)(vlSelfRef.div_tb__DOT__dut__DOT__divisor_reg)))
                                                       : vlSelfRef.div_tb__DOT__dut__DOT__trial_rem))));
}

void Vdiv_tb___024root___timing_ready(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___timing_ready\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready("@(posedge div_tb.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready("@(negedge div_tb.clk)");
    }
}

void Vdiv_tb___024root___timing_resume(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___timing_resume\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h1b72dbee__0.moveToResumeQueue(
                                                          "@(posedge div_tb.clk)");
    vlSelfRef.__VtrigSched_h1b72dbaf__0.moveToResumeQueue(
                                                          "@(negedge div_tb.clk)");
    vlSelfRef.__VtrigSched_h1b72dbee__0.resume("@(posedge div_tb.clk)");
    vlSelfRef.__VtrigSched_h1b72dbaf__0.resume("@(negedge div_tb.clk)");
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vdiv_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vdiv_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vdiv_tb___024root___eval_phase__act(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_phase__act\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.div_tb__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.div_tb__DOT__rst) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__rst__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.div_tb__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0 
            = vlSelfRef.div_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__rst__0 
            = vlSelfRef.div_tb__DOT__rst;
    }
    Vdiv_tb___024root___timing_ready(vlSelf);
    Vdiv_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdiv_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vdiv_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vdiv_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vdiv_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vdiv_tb___024root___eval_phase__inact(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_phase__inact\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 4, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vdiv_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vdiv_tb___024root___eval_phase__nba(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_phase__nba\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vdiv_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vdiv_tb___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
            }
        }
        Vdiv_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vdiv_tb___024root___eval(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vdiv_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 4, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 4, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vdiv_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/div_tb.sv", 4, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vdiv_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vdiv_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vdiv_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0(Vdiv_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root____VbeforeTrig_h1b72dbee__0\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.div_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0)) 
                                   << 2U) | ((IData)(vlSelfRef.div_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0 
        = vlSelfRef.div_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0(Vdiv_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root____VbeforeTrig_h1b72dbaf__0\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.div_tb__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0)) 
                                   << 2U) | ((IData)(vlSelfRef.div_tb__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__div_tb__DOT__clk__0 
        = vlSelfRef.div_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbee__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h1b72dbaf__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vdiv_tb___024root___eval_debug_assertions(Vdiv_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdiv_tb___024root___eval_debug_assertions\n"); );
    Vdiv_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
