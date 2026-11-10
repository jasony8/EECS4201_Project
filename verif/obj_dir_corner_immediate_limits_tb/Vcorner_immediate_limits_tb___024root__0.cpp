// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_immediate_limits_tb.h for the primary calling header

#include "Vcorner_immediate_limits_tb__pch.h"

VlCoroutine Vcorner_immediate_limits_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_immediate_limits_tb___024root* vlSelf);

void Vcorner_immediate_limits_tb___024root___eval_initial(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___eval_initial\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("immediate_limits_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    Vcorner_immediate_limits_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vcorner_immediate_limits_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ corner_immediate_limits_tb__DOT____VlemCall_5__encode_j;
    IData/*31:0*/ corner_immediate_limits_tb__DOT____VlemCall_4__encode_j;
    IData/*31:0*/ corner_immediate_limits_tb__DOT____VlemCall_3__encode_b;
    IData/*31:0*/ corner_immediate_limits_tb__DOT____VlemCall_2__encode_b;
    IData/*31:0*/ corner_immediate_limits_tb__DOT____VlemCall_1__encode_s;
    IData/*31:0*/ corner_immediate_limits_tb__DOT____VlemCall_0__encode_s;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__0__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__0__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__0__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__0__expected = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__expected = 0;
    SData/*11:0*/ __Vfunc_corner_immediate_limits_tb__DOT__encode_s__2__value;
    __Vfunc_corner_immediate_limits_tb__DOT__encode_s__2__value = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__expected = 0;
    SData/*11:0*/ __Vfunc_corner_immediate_limits_tb__DOT__encode_s__4__value;
    __Vfunc_corner_immediate_limits_tb__DOT__encode_s__4__value = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__expected = 0;
    SData/*12:0*/ __Vfunc_corner_immediate_limits_tb__DOT__encode_b__6__value;
    __Vfunc_corner_immediate_limits_tb__DOT__encode_b__6__value = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__expected = 0;
    SData/*12:0*/ __Vfunc_corner_immediate_limits_tb__DOT__encode_b__8__value;
    __Vfunc_corner_immediate_limits_tb__DOT__encode_b__8__value = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__expected = 0;
    IData/*20:0*/ __Vfunc_corner_immediate_limits_tb__DOT__encode_j__10__value;
    __Vfunc_corner_immediate_limits_tb__DOT__encode_j__10__value = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__expected = 0;
    IData/*20:0*/ __Vfunc_corner_immediate_limits_tb__DOT__encode_j__12__value;
    __Vfunc_corner_immediate_limits_tb__DOT__encode_j__12__value = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__expected = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__expected = 0;
    CData/*6:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__op;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__op = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__instruction;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__instruction = 0;
    IData/*31:0*/ __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__expected;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__expected = 0;
    // Body
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__0__expected = 0x000007ffU;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__0__op = 0x13U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode = 0x13U;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn = 0x7ff00000U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__0__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__0__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__0__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__expected = 0xfffff800U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__instruction = 0x80000000U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__op = 0x13U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__1__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__1__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__1__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vfunc_corner_immediate_limits_tb__DOT__encode_s__2__value = 0x07ffU;
    corner_immediate_limits_tb__DOT____VlemCall_0__encode_s = 0;
    corner_immediate_limits_tb__DOT____VlemCall_0__encode_s 
        = ((0xfe000000U & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_s__2__value) 
                           << 0x00000014U)) | (0x00000f80U 
                                               & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_s__2__value) 
                                                  << 7U)));
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__expected = 0x000007ffU;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__instruction 
        = corner_immediate_limits_tb__DOT____VlemCall_0__encode_s;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__op = 0x23U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__3__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__3__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__3__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vfunc_corner_immediate_limits_tb__DOT__encode_s__4__value = 0x0800U;
    corner_immediate_limits_tb__DOT____VlemCall_1__encode_s = 0;
    corner_immediate_limits_tb__DOT____VlemCall_1__encode_s 
        = ((0xfe000000U & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_s__4__value) 
                           << 0x00000014U)) | (0x00000f80U 
                                               & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_s__4__value) 
                                                  << 7U)));
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__expected = 0xfffff800U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__instruction 
        = corner_immediate_limits_tb__DOT____VlemCall_1__encode_s;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__op = 0x23U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__5__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__5__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__5__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vfunc_corner_immediate_limits_tb__DOT__encode_b__6__value = 0x0ffeU;
    corner_immediate_limits_tb__DOT____VlemCall_2__encode_b = 0;
    corner_immediate_limits_tb__DOT____VlemCall_2__encode_b 
        = ((0x80000000U & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__6__value) 
                           << 0x00000013U)) | ((0x7e000000U 
                                                & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__6__value) 
                                                   << 0x00000014U)) 
                                               | ((0x00000f00U 
                                                   & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__6__value) 
                                                      << 7U)) 
                                                  | (0x00000080U 
                                                     & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__6__value) 
                                                        >> 4U)))));
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__expected = 0x00000ffeU;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__instruction 
        = corner_immediate_limits_tb__DOT____VlemCall_2__encode_b;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__op = 0x63U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__7__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__7__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__7__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vfunc_corner_immediate_limits_tb__DOT__encode_b__8__value = 0x1000U;
    corner_immediate_limits_tb__DOT____VlemCall_3__encode_b = 0;
    corner_immediate_limits_tb__DOT____VlemCall_3__encode_b 
        = ((0x80000000U & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__8__value) 
                           << 0x00000013U)) | ((0x7e000000U 
                                                & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__8__value) 
                                                   << 0x00000014U)) 
                                               | ((0x00000f00U 
                                                   & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__8__value) 
                                                      << 7U)) 
                                                  | (0x00000080U 
                                                     & ((IData)(__Vfunc_corner_immediate_limits_tb__DOT__encode_b__8__value) 
                                                        >> 4U)))));
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__expected = 0xfffff000U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__instruction 
        = corner_immediate_limits_tb__DOT____VlemCall_3__encode_b;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__op = 0x63U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__9__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__9__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__9__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vfunc_corner_immediate_limits_tb__DOT__encode_j__10__value = 0x000ffffeU;
    corner_immediate_limits_tb__DOT____VlemCall_4__encode_j = 0;
    corner_immediate_limits_tb__DOT____VlemCall_4__encode_j 
        = ((((0x00000800U & (__Vfunc_corner_immediate_limits_tb__DOT__encode_j__10__value 
                             >> 9U)) | ((0x000007feU 
                                         & __Vfunc_corner_immediate_limits_tb__DOT__encode_j__10__value) 
                                        | (1U & (__Vfunc_corner_immediate_limits_tb__DOT__encode_j__10__value 
                                                 >> 0x0bU)))) 
            << 0x00000014U) | (0x000ff000U & __Vfunc_corner_immediate_limits_tb__DOT__encode_j__10__value));
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__expected = 0x000ffffeU;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__instruction 
        = corner_immediate_limits_tb__DOT____VlemCall_4__encode_j;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__op = 0x6fU;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__11__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__11__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__11__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vfunc_corner_immediate_limits_tb__DOT__encode_j__12__value = 0x00100000U;
    corner_immediate_limits_tb__DOT____VlemCall_5__encode_j = 0;
    corner_immediate_limits_tb__DOT____VlemCall_5__encode_j 
        = ((((0x00000800U & (__Vfunc_corner_immediate_limits_tb__DOT__encode_j__12__value 
                             >> 9U)) | ((0x000007feU 
                                         & __Vfunc_corner_immediate_limits_tb__DOT__encode_j__12__value) 
                                        | (1U & (__Vfunc_corner_immediate_limits_tb__DOT__encode_j__12__value 
                                                 >> 0x0bU)))) 
            << 0x00000014U) | (0x000ff000U & __Vfunc_corner_immediate_limits_tb__DOT__encode_j__12__value));
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__expected = 0xfff00000U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__instruction 
        = corner_immediate_limits_tb__DOT____VlemCall_5__encode_j;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__op = 0x6fU;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__13__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__13__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__13__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__expected = 0xfffff000U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__instruction = 0xfffff000U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__op = 0x37U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__14__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__14__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__14__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__expected = 0xfffff000U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__instruction = 0xfffff000U;
    __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__op = 0x17U;
    vlSelfRef.corner_immediate_limits_tb__DOT__opcode 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__op;
    vlSelfRef.corner_immediate_limits_tb__DOT__insn 
        = __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__instruction;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_immediate_limits_tb.sv", 
                                         43);
    if (VL_UNLIKELY(((vlSelfRef.corner_immediate_limits_tb__DOT__imm 
                      != __Vtask_corner_immediate_limits_tb__DOT__check_imm__15__expected)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_immediate_limits_tb.sv:45: Assertion failed in %m: FAIL: opcode %b immediate 0x%08h, expected 0x%08h\n",6, 'M',vlSymsp->name(),"corner_immediate_limits_tb.check_imm", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',7,(IData)(__Vtask_corner_immediate_limits_tb__DOT__check_imm__15__op)
                     , '#',32,vlSelfRef.corner_immediate_limits_tb__DOT__imm
                     , '#',32,__Vtask_corner_immediate_limits_tb__DOT__check_imm__15__expected);
        VL_STOP_MT("corner_immediate_limits_tb.sv", 45, "", false);
    }
    VL_WRITEF_NX("PASS: immediate generator handles maximum and minimum values\n",0);
    VL_FINISH_MT("corner_immediate_limits_tb.sv", 67, "");
    co_return;
}

bool Vcorner_immediate_limits_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___trigger_anySet__act\n"); );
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

void Vcorner_immediate_limits_tb___024root___act_sequent__TOP__0(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___act_sequent__TOP__0\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_6;
    __VdfgRegularize_h6e95ff9d_0_6 = 0;
    // Body
    __VdfgRegularize_h6e95ff9d_0_2 = ((((- (IData)(
                                                   (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))))));
    __VdfgRegularize_h6e95ff9d_0_6 = (0xfffff000U & 
                                      (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                       & (- (IData)(
                                                    (3U 
                                                     == 
                                                     (3U 
                                                      & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode)))))));
    vlSelfRef.corner_immediate_limits_tb__DOT__imm 
        = ((0x00000040U & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))
            ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode) 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))))))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))
                                                     ? __VdfgRegularize_h6e95ff9d_0_2
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode)))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & ((IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode) 
                                                                   >> 5U))))))
            : ((0x00000020U & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))
                ? ((0x00000010U & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))
                    ? ((- (IData)((IData)((4U == (0x0cU 
                                                  & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode)))))) 
                       & __VdfgRegularize_h6e95ff9d_0_6)
                    : ((((- (IData)((vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.corner_immediate_limits_tb__DOT__insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0fU 
                                              & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))))))))
                : ((0x00000010U & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))
                    ? (((4U & (IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode))
                         ? __VdfgRegularize_h6e95ff9d_0_6
                         : __VdfgRegularize_h6e95ff9d_0_2) 
                       & (- (IData)((1U & (~ ((IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode) 
                                              >> 3U))))))
                    : (__VdfgRegularize_h6e95ff9d_0_2 
                       & ((- (IData)((1U & (~ ((IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode) 
                                               >> 3U))))) 
                          & (- (IData)((1U & (~ ((IData)(vlSelfRef.corner_immediate_limits_tb__DOT__opcode) 
                                                 >> 2U))))))))));
}

void Vcorner_immediate_limits_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vcorner_immediate_limits_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vcorner_immediate_limits_tb___024root___eval_phase__act(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___eval_phase__act\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vcorner_immediate_limits_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorner_immediate_limits_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcorner_immediate_limits_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcorner_immediate_limits_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                Vcorner_immediate_limits_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vcorner_immediate_limits_tb___024root___eval_phase__inact(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___eval_phase__inact\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("corner_immediate_limits_tb.sv", 8, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcorner_immediate_limits_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vcorner_immediate_limits_tb___024root___eval_phase__nba(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___eval_phase__nba\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcorner_immediate_limits_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vcorner_immediate_limits_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
        Vcorner_immediate_limits_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vcorner_immediate_limits_tb___024root___eval(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___eval\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_immediate_limits_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("corner_immediate_limits_tb.sv", 8, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("corner_immediate_limits_tb.sv", 8, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vcorner_immediate_limits_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("corner_immediate_limits_tb.sv", 8, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vcorner_immediate_limits_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vcorner_immediate_limits_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vcorner_immediate_limits_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vcorner_immediate_limits_tb___024root___eval_debug_assertions(Vcorner_immediate_limits_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_immediate_limits_tb___024root___eval_debug_assertions\n"); );
    Vcorner_immediate_limits_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
