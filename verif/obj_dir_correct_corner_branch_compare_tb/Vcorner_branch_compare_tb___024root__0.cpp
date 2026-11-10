// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_branch_compare_tb.h for the primary calling header

#include "Vcorner_branch_compare_tb__pch.h"

VlCoroutine Vcorner_branch_compare_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_branch_compare_tb___024root* vlSelf);

void Vcorner_branch_compare_tb___024root___eval_initial(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___eval_initial\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("corner_branch_compare_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vcorner_branch_compare_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vcorner_branch_compare_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__0__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__0__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__0__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__0__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__1__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__1__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__1__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__1__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__2__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__2__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__2__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__2__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__3__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__3__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__3__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__3__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__4__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__4__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__4__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__4__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__5__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__5__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__5__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__5__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__6__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__6__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__6__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__6__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__7__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__7__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__7__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__7__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__8__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__8__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__8__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__8__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__9__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__9__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__9__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__9__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__expected = 0;
    CData/*2:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__10__f3;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__f3 = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__10__lhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__lhs = 0;
    IData/*31:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__10__rhs;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__rhs = 0;
    CData/*0:0*/ __Vtask_corner_branch_compare_tb__DOT__check_branch__10__expected;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__expected = 0;
    // Body
    vlSelfRef.corner_branch_compare_tb__DOT__pc = 0x01000100U;
    vlSelfRef.corner_branch_compare_tb__DOT__imm = 0xfffffffcU;
    vlSelfRef.corner_branch_compare_tb__DOT__opcode = 0x63U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__expected = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__rhs = 7U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__lhs = 7U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__0__f3 = 0U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 = 0U;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = 7U;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = 7U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__0__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__0__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__0__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__0__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__0__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__expected = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__rhs = 8U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__lhs = 7U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__1__f3 = 0U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__1__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__1__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__1__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__1__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__1__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__1__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__1__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__1__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__expected = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__rhs = 8U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__lhs = 7U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__2__f3 = 1U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__2__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__2__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__2__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__2__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__2__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__2__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__2__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__2__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__expected = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__rhs = 7U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__lhs = 7U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__3__f3 = 1U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__3__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__3__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__3__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__3__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__3__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__3__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__3__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__3__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__expected = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__rhs = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__lhs = 0x80000000U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__4__f3 = 4U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__4__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__4__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__4__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__4__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__4__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__4__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__4__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__4__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__expected = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__rhs = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__lhs = 0x80000000U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__5__f3 = 5U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__5__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__5__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__5__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__5__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__5__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__5__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__5__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__5__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__expected = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__rhs = 0x80000000U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__lhs = 0xffffffffU;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__6__f3 = 5U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__6__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__6__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__6__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__6__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__6__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__6__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__6__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__6__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__expected = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__rhs = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__lhs = 0xffffffffU;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__7__f3 = 6U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__7__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__7__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__7__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__7__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__7__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__7__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__7__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__7__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__expected = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__rhs = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__lhs = 0xffffffffU;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__8__f3 = 7U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__8__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__8__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__8__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__8__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__8__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__8__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__8__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__8__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__expected = 1U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__rhs = 0xffffffffU;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__lhs = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__9__f3 = 6U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__9__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__9__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__9__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__9__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__9__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__9__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__9__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__9__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__expected = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__rhs = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__lhs = 0U;
    __Vtask_corner_branch_compare_tb__DOT__check_branch__10__f3 = 2U;
    vlSelfRef.corner_branch_compare_tb__DOT__funct3 
        = __Vtask_corner_branch_compare_tb__DOT__check_branch__10__f3;
    vlSelfRef.corner_branch_compare_tb__DOT__rs1 = __Vtask_corner_branch_compare_tb__DOT__check_branch__10__lhs;
    vlSelfRef.corner_branch_compare_tb__DOT__rs2 = __Vtask_corner_branch_compare_tb__DOT__check_branch__10__rhs;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         39);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken) 
                      != (IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__10__expected))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:41: Assertion failed in %m: FAIL: funct3=%b lhs=%08h rhs=%08h taken=%b expected=%b\n",8, 'M',vlSymsp->name(),"corner_branch_compare_tb.check_branch", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',3,(IData)(__Vtask_corner_branch_compare_tb__DOT__check_branch__10__f3)
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__10__lhs
                     , '#',32,__Vtask_corner_branch_compare_tb__DOT__check_branch__10__rhs
                     , '#',1,(IData)(vlSelfRef.corner_branch_compare_tb__DOT__brtaken)
                     , '#',1,__Vtask_corner_branch_compare_tb__DOT__check_branch__10__expected);
        VL_STOP_MT("corner_branch_compare_tb.sv", 41, "", false);
    }
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_branch_compare_tb.sv", 
                                         63);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY(((0x010000fcU != vlSelfRef.corner_branch_compare_tb__DOT__result)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_branch_compare_tb.sv:65: Assertion failed in %m: FAIL: branch target was 0x%08h\n",4, 'M',vlSymsp->name(),"corner_branch_compare_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',32,vlSelfRef.corner_branch_compare_tb__DOT__result);
        VL_STOP_MT("corner_branch_compare_tb.sv", 65, "", false);
    }
    VL_WRITEF_NX("PASS: branch comparisons handle equality and signed/unsigned extremes\n",0);
    VL_FINISH_MT("corner_branch_compare_tb.sv", 68, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

bool Vcorner_branch_compare_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___trigger_anySet__act\n"); );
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

void Vcorner_branch_compare_tb___024root___act_sequent__TOP__0(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___act_sequent__TOP__0\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.corner_branch_compare_tb__DOT__result 
        = ((0x63U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__opcode))
            ? (vlSelfRef.corner_branch_compare_tb__DOT__pc 
               + vlSelfRef.corner_branch_compare_tb__DOT__imm)
            : (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
               + vlSelfRef.corner_branch_compare_tb__DOT__rs2));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                                < vlSelfRef.corner_branch_compare_tb__DOT__rs2);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                                == vlSelfRef.corner_branch_compare_tb__DOT__rs2);
    vlSelfRef.corner_branch_compare_tb__DOT__brtaken 
        = ((0x63U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__opcode)) 
           & ((4U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
               ? ((2U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                   ? ((1U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                       ? (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                          >= vlSelfRef.corner_branch_compare_tb__DOT__rs2)
                       : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                   : ((1U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                       ? VL_GTES_III(32, vlSelfRef.corner_branch_compare_tb__DOT__rs1, vlSelfRef.corner_branch_compare_tb__DOT__rs2)
                       : VL_LTS_III(32, vlSelfRef.corner_branch_compare_tb__DOT__rs1, vlSelfRef.corner_branch_compare_tb__DOT__rs2)))
               : ((~ ((IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3) 
                      >> 1U)) & ((1U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                                  ? (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                     != vlSelfRef.corner_branch_compare_tb__DOT__rs2)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)))));
}

void Vcorner_branch_compare_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vcorner_branch_compare_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vcorner_branch_compare_tb___024root___eval_phase__act(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___eval_phase__act\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vcorner_branch_compare_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorner_branch_compare_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcorner_branch_compare_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcorner_branch_compare_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                Vcorner_branch_compare_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vcorner_branch_compare_tb___024root___eval_phase__inact(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___eval_phase__inact\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("corner_branch_compare_tb.sv", 10, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcorner_branch_compare_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vcorner_branch_compare_tb___024root___eval_phase__nba(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___eval_phase__nba\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcorner_branch_compare_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vcorner_branch_compare_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
        Vcorner_branch_compare_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vcorner_branch_compare_tb___024root___eval(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___eval\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_branch_compare_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("corner_branch_compare_tb.sv", 10, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("corner_branch_compare_tb.sv", 10, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vcorner_branch_compare_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("corner_branch_compare_tb.sv", 10, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vcorner_branch_compare_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vcorner_branch_compare_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vcorner_branch_compare_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vcorner_branch_compare_tb___024root___eval_debug_assertions(Vcorner_branch_compare_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root___eval_debug_assertions\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
