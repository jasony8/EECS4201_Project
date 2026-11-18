// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmultiply_tb.h for the primary calling header

#include "Vmultiply_tb__pch.h"

VlCoroutine Vmultiply_tb___024root___eval_initial__TOP__Vtiming__0(Vmultiply_tb___024root* vlSelf);
VlCoroutine Vmultiply_tb___024root___eval_initial__TOP__Vtiming__1(Vmultiply_tb___024root* vlSelf);

void Vmultiply_tb___024root___eval_initial(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_initial\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vmultiply_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vmultiply_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(Vmultiply_tb___024root* vlSelf, const char* __VeventDescription);
void Vmultiply_tb___024root____VbeforeTrig_h388fb72b__0(Vmultiply_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vmultiply_tb___024root___eval_initial__TOP__Vtiming__0(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ multiply_tb__DOT__unnamedblk1_2__DOT____Vrepeat1;
    multiply_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    CData/*2:0*/ __Vtask_multiply_tb__DOT__run_mul__0__mul_op;
    __Vtask_multiply_tb__DOT__run_mul__0__mul_op = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__0__a;
    __Vtask_multiply_tb__DOT__run_mul__0__a = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__0__b;
    __Vtask_multiply_tb__DOT__run_mul__0__b = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__0__expected;
    __Vtask_multiply_tb__DOT__run_mul__0__expected = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__0__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_multiply_tb__DOT__run_mul__0__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__0__lat;
    __Vtask_multiply_tb__DOT__run_mul__0__lat = 0;
    CData/*0:0*/ __Vtask_multiply_tb__DOT__run_mul__0__finished;
    __Vtask_multiply_tb__DOT__run_mul__0__finished = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__0__res;
    __Vtask_multiply_tb__DOT__run_mul__0__res = 0;
    CData/*2:0*/ __Vtask_multiply_tb__DOT__run_mul__1__mul_op;
    __Vtask_multiply_tb__DOT__run_mul__1__mul_op = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__1__a;
    __Vtask_multiply_tb__DOT__run_mul__1__a = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__1__b;
    __Vtask_multiply_tb__DOT__run_mul__1__b = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__1__expected;
    __Vtask_multiply_tb__DOT__run_mul__1__expected = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__1__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0;
    __Vtask_multiply_tb__DOT__run_mul__1__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__1__lat;
    __Vtask_multiply_tb__DOT__run_mul__1__lat = 0;
    CData/*0:0*/ __Vtask_multiply_tb__DOT__run_mul__1__finished;
    __Vtask_multiply_tb__DOT__run_mul__1__finished = 0;
    IData/*31:0*/ __Vtask_multiply_tb__DOT__run_mul__1__res;
    __Vtask_multiply_tb__DOT__run_mul__1__res = 0;
    // Body
    vlSelfRef.multiply_tb__DOT__rst = 1U;
    vlSelfRef.multiply_tb__DOT__start_i = 0U;
    vlSelfRef.multiply_tb__DOT__rs1_i = 0U;
    vlSelfRef.multiply_tb__DOT__rs2_i = 0U;
    VL_WRITEF_NX("\n=== multiply_tb: MUL tests ===\n",0);
    Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                       "@(posedge multiply_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge multiply_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                         171);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         172);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((IData)(vlSelfRef.multiply_tb__DOT__busy_o) 
         | (IData)(vlSelfRef.multiply_tb__DOT__done_o))) {
        vlSelfRef.multiply_tb__DOT__error = ((IData)(1U) 
                                             + vlSelfRef.multiply_tb__DOT__error);
        VL_WRITEF_NX("FAIL: reset\n",0);
    } else {
        VL_WRITEF_NX("PASS: reset\n",0);
    }
    multiply_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 = 2U;
    while (VL_LTS_III(32, 0U, multiply_tb__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                           "@(posedge multiply_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge multiply_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                             183);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        multiply_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (multiply_tb__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (IData)(1U));
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         184);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.multiply_tb__DOT__rst = 0U;
    VL_WRITEF_NX("clk# | mul cyc | start busy done | progress           | rs1_i    rs2_i    | rs1_q rs2_q |   full_prod |   product_q |   mul_res_o\n",0);
    vlSelfRef.multiply_tb__DOT__monitor_on = 1U;
    __Vtask_multiply_tb__DOT__run_mul__0__expected = 1U;
    __Vtask_multiply_tb__DOT__run_mul__0__b = 0x00010000U;
    __Vtask_multiply_tb__DOT__run_mul__0__a = 0x00010000U;
    __Vtask_multiply_tb__DOT__run_mul__0__mul_op = 2U;
    vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__0__name = "MULHSU 65536 x 65536"s;
    __Vtask_multiply_tb__DOT__run_mul__0__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    __Vtask_multiply_tb__DOT__run_mul__0__lat = 0U;
    __Vtask_multiply_tb__DOT__run_mul__0__finished = 0;
    __Vtask_multiply_tb__DOT__run_mul__0__res = 0;
    vlSelfRef.multiply_tb__DOT__test_num = ((IData)(1U) 
                                            + vlSelfRef.multiply_tb__DOT__test_num);
    __Vtask_multiply_tb__DOT__run_mul__0__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, __Vtask_multiply_tb__DOT__run_mul__0__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                           "@(posedge multiply_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge multiply_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                             110);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        __Vtask_multiply_tb__DOT__run_mul__0__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (__Vtask_multiply_tb__DOT__run_mul__0__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         111);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("--- Test %0d: %s ---\n",2, '~',32,vlSelfRef.multiply_tb__DOT__test_num
                 , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__0__name));
    vlSelfRef.multiply_tb__DOT__rs1_i = __Vtask_multiply_tb__DOT__run_mul__0__a;
    vlSelfRef.multiply_tb__DOT__rs2_i = __Vtask_multiply_tb__DOT__run_mul__0__b;
    vlSelfRef.multiply_tb__DOT__mul_op_i = __Vtask_multiply_tb__DOT__run_mul__0__mul_op;
    vlSelfRef.multiply_tb__DOT__start_i = 1U;
    Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                       "@(posedge multiply_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge multiply_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                         120);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         121);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.multiply_tb__DOT__start_i = 0U;
    vlSelfRef.multiply_tb__DOT__rs1_i = 0xdeadbeefU;
    vlSelfRef.multiply_tb__DOT__rs2_i = 0x12345678U;
    __Vtask_multiply_tb__DOT__run_mul__0__lat = 1U;
    while (((~ (IData)(vlSelfRef.multiply_tb__DOT__done_o)) 
            & VL_GTS_III(32, 0x0000000aU, __Vtask_multiply_tb__DOT__run_mul__0__lat))) {
        Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                           "@(posedge multiply_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge multiply_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                             133);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                             134);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        __Vtask_multiply_tb__DOT__run_mul__0__lat = 
            ((IData)(1U) + __Vtask_multiply_tb__DOT__run_mul__0__lat);
    }
    __Vtask_multiply_tb__DOT__run_mul__0__finished 
        = vlSelfRef.multiply_tb__DOT__done_o;
    __Vtask_multiply_tb__DOT__run_mul__0__res = (((2U 
                                                   & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                                   ? (IData)(
                                                             (vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                                              >> 0x00000020U))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                                    ? (IData)(
                                                              (vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                                               >> 0x00000020U))
                                                    : (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__product_q))) 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (~ 
                                                                  ((IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul) 
                                                                   >> 2U))))));
    Vmultiply_tb___024root____VbeforeTrig_h388fb72b__0(vlSelf, 
                                                       "@(negedge multiply_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h388fb72b__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge multiply_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                         142);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         143);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(__Vtask_multiply_tb__DOT__run_mul__0__finished) 
                      & (__Vtask_multiply_tb__DOT__run_mul__0__res 
                         == __Vtask_multiply_tb__DOT__run_mul__0__expected))))) {
        VL_WRITEF_NX("PASS: %s = %0d (hex 0x%08h), done_o rose %0d cycles after start\n",4
                     , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__0__name)
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__0__res
                     , '#',32,__Vtask_multiply_tb__DOT__run_mul__0__res
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__0__lat);
    } else if (__Vtask_multiply_tb__DOT__run_mul__0__finished) {
        vlSelfRef.multiply_tb__DOT__error = ((IData)(1U) 
                                             + vlSelfRef.multiply_tb__DOT__error);
        VL_WRITEF_NX("FAIL: %s expected %0d, got %0d (hex 0x%08h)\n",4
                     , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__0__name)
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__0__expected
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__0__res
                     , '#',32,__Vtask_multiply_tb__DOT__run_mul__0__res);
    } else {
        vlSelfRef.multiply_tb__DOT__error = ((IData)(1U) 
                                             + vlSelfRef.multiply_tb__DOT__error);
        VL_WRITEF_NX("FAIL: %s timed out, done_o never rose\n",1
                     , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__0__name));
    }
    __Vtask_multiply_tb__DOT__run_mul__1__expected = 0xe38e38e3U;
    __Vtask_multiply_tb__DOT__run_mul__1__b = 0x55555555U;
    __Vtask_multiply_tb__DOT__run_mul__1__a = 0xaaaaaaaaU;
    __Vtask_multiply_tb__DOT__run_mul__1__mul_op = 2U;
    vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__1__name = "MULHSU AAAAAAAA x 55555555"s;
    __Vtask_multiply_tb__DOT__run_mul__1__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0U;
    __Vtask_multiply_tb__DOT__run_mul__1__lat = 0U;
    __Vtask_multiply_tb__DOT__run_mul__1__finished = 0;
    __Vtask_multiply_tb__DOT__run_mul__1__res = 0;
    vlSelfRef.multiply_tb__DOT__test_num = ((IData)(1U) 
                                            + vlSelfRef.multiply_tb__DOT__test_num);
    __Vtask_multiply_tb__DOT__run_mul__1__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, __Vtask_multiply_tb__DOT__run_mul__1__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                           "@(posedge multiply_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge multiply_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                             110);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        __Vtask_multiply_tb__DOT__run_mul__1__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (__Vtask_multiply_tb__DOT__run_mul__1__multiply_tb__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         111);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("--- Test %0d: %s ---\n",2, '~',32,vlSelfRef.multiply_tb__DOT__test_num
                 , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__1__name));
    vlSelfRef.multiply_tb__DOT__rs1_i = __Vtask_multiply_tb__DOT__run_mul__1__a;
    vlSelfRef.multiply_tb__DOT__rs2_i = __Vtask_multiply_tb__DOT__run_mul__1__b;
    vlSelfRef.multiply_tb__DOT__mul_op_i = __Vtask_multiply_tb__DOT__run_mul__1__mul_op;
    vlSelfRef.multiply_tb__DOT__start_i = 1U;
    Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                       "@(posedge multiply_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge multiply_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                         120);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         121);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.multiply_tb__DOT__start_i = 0U;
    vlSelfRef.multiply_tb__DOT__rs1_i = 0xdeadbeefU;
    vlSelfRef.multiply_tb__DOT__rs2_i = 0x12345678U;
    __Vtask_multiply_tb__DOT__run_mul__1__lat = 1U;
    while (((~ (IData)(vlSelfRef.multiply_tb__DOT__done_o)) 
            & VL_GTS_III(32, 0x0000000aU, __Vtask_multiply_tb__DOT__run_mul__1__lat))) {
        Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(vlSelf, 
                                                           "@(posedge multiply_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h388fb76a__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge multiply_tb.clk)", 
                                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                             133);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                             134);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        __Vtask_multiply_tb__DOT__run_mul__1__lat = 
            ((IData)(1U) + __Vtask_multiply_tb__DOT__run_mul__1__lat);
    }
    __Vtask_multiply_tb__DOT__run_mul__1__finished 
        = vlSelfRef.multiply_tb__DOT__done_o;
    __Vtask_multiply_tb__DOT__run_mul__1__res = (((2U 
                                                   & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                                   ? (IData)(
                                                             (vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                                              >> 0x00000020U))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                                    ? (IData)(
                                                              (vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                                               >> 0x00000020U))
                                                    : (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__product_q))) 
                                                 & (- (IData)(
                                                              (1U 
                                                               & (~ 
                                                                  ((IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul) 
                                                                   >> 2U))))));
    Vmultiply_tb___024root____VbeforeTrig_h388fb72b__0(vlSelf, 
                                                       "@(negedge multiply_tb.clk)");
    co_await vlSelfRef.__VtrigSched_h388fb72b__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge multiply_tb.clk)", 
                                                         "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                                         142);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                         143);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY((((IData)(__Vtask_multiply_tb__DOT__run_mul__1__finished) 
                      & (__Vtask_multiply_tb__DOT__run_mul__1__res 
                         == __Vtask_multiply_tb__DOT__run_mul__1__expected))))) {
        VL_WRITEF_NX("PASS: %s = %0d (hex 0x%08h), done_o rose %0d cycles after start\n",4
                     , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__1__name)
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__1__res
                     , '#',32,__Vtask_multiply_tb__DOT__run_mul__1__res
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__1__lat);
    } else if (__Vtask_multiply_tb__DOT__run_mul__1__finished) {
        vlSelfRef.multiply_tb__DOT__error = ((IData)(1U) 
                                             + vlSelfRef.multiply_tb__DOT__error);
        VL_WRITEF_NX("FAIL: %s expected %0d, got %0d (hex 0x%08h)\n",4
                     , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__1__name)
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__1__expected
                     , '~',32,__Vtask_multiply_tb__DOT__run_mul__1__res
                     , '#',32,__Vtask_multiply_tb__DOT__run_mul__1__res);
    } else {
        vlSelfRef.multiply_tb__DOT__error = ((IData)(1U) 
                                             + vlSelfRef.multiply_tb__DOT__error);
        VL_WRITEF_NX("FAIL: %s timed out, done_o never rose\n",1
                     , 'S',&(vlSelfRef.__Vtask_multiply_tb__DOT__run_mul__1__name));
    }
    VL_WRITEF_NX("\n",0);
    if ((0U == vlSelfRef.multiply_tb__DOT__error)) {
        VL_WRITEF_NX("ALL %0d TESTS PASSED\n",1, '~',32,vlSelfRef.multiply_tb__DOT__test_num);
    } else {
        VL_WRITEF_NX("%0d CHECK(S) FAILED\n",1, '~',32,vlSelfRef.multiply_tb__DOT__error);
    }
    VL_FINISH_MT("/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 226, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

VlCoroutine Vmultiply_tb___024root___eval_initial__TOP__Vtiming__1(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 
                                             36);
        vlSelfRef.multiply_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.multiply_tb__DOT__clk)));
    }
    co_return;
}

bool Vmultiply_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___trigger_anySet__act\n"); );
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

void Vmultiply_tb___024root___eval_nba(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_nba\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__0
            CData/*0:0*/ __Vinline_0__nba_sequent__TOP__0___Vdly__multiply_tb__DOT__busy_o;
            __Vinline_0__nba_sequent__TOP__0___Vdly__multiply_tb__DOT__busy_o = 0;
            __Vinline_0__nba_sequent__TOP__0___Vdly__multiply_tb__DOT__busy_o 
                = vlSelfRef.multiply_tb__DOT__busy_o;
            if (vlSelfRef.multiply_tb__DOT__rst) {
                vlSelfRef.multiply_tb__DOT__dut__DOT__product_q = 0ULL;
                vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul = 0U;
                __Vinline_0__nba_sequent__TOP__0___Vdly__multiply_tb__DOT__busy_o = 0U;
                vlSelfRef.multiply_tb__DOT__done_o = 0U;
                vlSelfRef.multiply_tb__DOT__dut__DOT__rs1_q = 0ULL;
                vlSelfRef.multiply_tb__DOT__dut__DOT__rs2_q = 0ULL;
            } else {
                vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                    = vlSelfRef.multiply_tb__DOT__dut__DOT__full_product;
                if (((IData)(vlSelfRef.multiply_tb__DOT__start_i) 
                     & (~ (IData)(vlSelfRef.multiply_tb__DOT__busy_o)))) {
                    vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul 
                        = vlSelfRef.multiply_tb__DOT__mul_op_i;
                    vlSelfRef.multiply_tb__DOT__dut__DOT__rs1_q 
                        = (((QData)((IData)(((vlSelfRef.multiply_tb__DOT__rs1_i 
                                              >> 0x0000001fU) 
                                             & (0x002fU 
                                                >> 
                                                ((IData)(1U) 
                                                 + 
                                                 ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                  << 1U)))))) 
                            << 0x00000020U) | (QData)((IData)(vlSelfRef.multiply_tb__DOT__rs1_i)));
                    vlSelfRef.multiply_tb__DOT__dut__DOT__rs2_q 
                        = (((QData)((IData)(((vlSelfRef.multiply_tb__DOT__rs2_i 
                                              >> 0x0000001fU) 
                                             & (0x002fU 
                                                >> 
                                                ((IData)(vlSelfRef.multiply_tb__DOT__mul_op_i) 
                                                 << 1U))))) 
                            << 0x00000020U) | (QData)((IData)(vlSelfRef.multiply_tb__DOT__rs2_i)));
                }
                vlSelfRef.multiply_tb__DOT__done_o = 0U;
                if (vlSelfRef.multiply_tb__DOT__busy_o) {
                    __Vinline_0__nba_sequent__TOP__0___Vdly__multiply_tb__DOT__busy_o = 0U;
                    vlSelfRef.multiply_tb__DOT__done_o = 1U;
                } else if (vlSelfRef.multiply_tb__DOT__start_i) {
                    __Vinline_0__nba_sequent__TOP__0___Vdly__multiply_tb__DOT__busy_o = 1U;
                }
            }
            vlSelfRef.multiply_tb__DOT__busy_o = __Vinline_0__nba_sequent__TOP__0___Vdly__multiply_tb__DOT__busy_o;
            vlSelfRef.multiply_tb__DOT__dut__DOT__full_product 
                = VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.multiply_tb__DOT__dut__DOT__rs1_q), 
                              VL_EXTENDS_QQ(64,33, vlSelfRef.multiply_tb__DOT__dut__DOT__rs2_q));
        }
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__1
            if (VL_UNLIKELY((vlSelfRef.multiply_tb__DOT__monitor_on))) {
                if (vlSelfRef.multiply_tb__DOT__start_i) {
                    vlSelfRef.multiply_tb__DOT__counting = 1U;
                    vlSelfRef.multiply_tb__DOT__cyc = 0U;
                    vlSelfRef.multiply_tb__DOT__bar = "[#--]"s;
                    vlSelfRef.multiply_tb__DOT__status = "START"s;
                } else if (vlSelfRef.multiply_tb__DOT__busy_o) {
                    vlSelfRef.multiply_tb__DOT__bar = "[##-]"s;
                    vlSelfRef.multiply_tb__DOT__status = "MULTIPLYING"s;
                } else if (vlSelfRef.multiply_tb__DOT__done_o) {
                    vlSelfRef.multiply_tb__DOT__bar = "[###]"s;
                    vlSelfRef.multiply_tb__DOT__status = "DONE"s;
                } else {
                    vlSelfRef.multiply_tb__DOT__bar = "[---]"s;
                    vlSelfRef.multiply_tb__DOT__status = "IDLE"s;
                }
                if (vlSelfRef.multiply_tb__DOT__counting) {
                    VL_SFORMAT_NX(vlSelfRef.multiply_tb__DOT__cyc_str
                                  ,"%0d",1, '~',32,vlSelfRef.multiply_tb__DOT__cyc);
                    vlSelfRef.multiply_tb__DOT__cyc 
                        = ((IData)(1U) + vlSelfRef.multiply_tb__DOT__cyc);
                } else {
                    vlSelfRef.multiply_tb__DOT__cyc_str = "-"s;
                }
                VL_WRITEF_NX("%4d | %7s |   %b     %b    %b  | %s %-11s | %08h %08h | %5d %5d | %11d | %11d | %11d\n",14
                             , '~',32,vlSelfRef.multiply_tb__DOT__clk_num
                             , 'S',&(vlSelfRef.multiply_tb__DOT__cyc_str)
                             , '#',1,(IData)(vlSelfRef.multiply_tb__DOT__start_i)
                             , '#',1,vlSelfRef.multiply_tb__DOT__busy_o
                             , '#',1,(IData)(vlSelfRef.multiply_tb__DOT__done_o)
                             , 'S',&(vlSelfRef.multiply_tb__DOT__bar)
                             , 'S',&(vlSelfRef.multiply_tb__DOT__status)
                             , '#',32,vlSelfRef.multiply_tb__DOT__rs1_i
                             , '#',32,vlSelfRef.multiply_tb__DOT__rs2_i
                             , '~',33,vlSelfRef.multiply_tb__DOT__dut__DOT__rs1_q
                             , '~',33,vlSelfRef.multiply_tb__DOT__dut__DOT__rs2_q
                             , '~',64,vlSelfRef.multiply_tb__DOT__dut__DOT__full_product
                             , '~',64,vlSelfRef.multiply_tb__DOT__dut__DOT__product_q
                             , '~',32,(((2U & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                         ? (IData)(
                                                   (vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                                    >> 0x00000020U))
                                         : ((1U & (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul))
                                             ? (IData)(
                                                       (vlSelfRef.multiply_tb__DOT__dut__DOT__product_q 
                                                        >> 0x00000020U))
                                             : (IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__product_q))) 
                                       & (- (IData)(
                                                    (1U 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.multiply_tb__DOT__dut__DOT__op_mul) 
                                                         >> 2U)))))));
                if (vlSelfRef.multiply_tb__DOT__done_o) {
                    vlSelfRef.multiply_tb__DOT__counting = 0U;
                }
                vlSelfRef.multiply_tb__DOT__clk_num 
                    = ((IData)(1U) + vlSelfRef.multiply_tb__DOT__clk_num);
            }
        }
    }
}

void Vmultiply_tb___024root___timing_ready(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___timing_ready\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h388fb76a__0.ready("@(posedge multiply_tb.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h388fb72b__0.ready("@(negedge multiply_tb.clk)");
    }
}

void Vmultiply_tb___024root___timing_resume(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___timing_resume\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h388fb76a__0.moveToResumeQueue(
                                                          "@(posedge multiply_tb.clk)");
    vlSelfRef.__VtrigSched_h388fb72b__0.moveToResumeQueue(
                                                          "@(negedge multiply_tb.clk)");
    vlSelfRef.__VtrigSched_h388fb76a__0.resume("@(posedge multiply_tb.clk)");
    vlSelfRef.__VtrigSched_h388fb72b__0.resume("@(negedge multiply_tb.clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vmultiply_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vmultiply_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vmultiply_tb___024root___eval_phase__act(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_phase__act\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 2U) 
                                                         | ((((IData)(vlSelfRef.multiply_tb__DOT__clk) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0))) 
                                                             << 1U) 
                                                            | ((~ (IData)(vlSelfRef.multiply_tb__DOT__clk)) 
                                                               & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0 
            = vlSelfRef.multiply_tb__DOT__clk;
    }
    Vmultiply_tb___024root___timing_ready(vlSelf);
    Vmultiply_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmultiply_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vmultiply_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vmultiply_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vmultiply_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vmultiply_tb___024root___eval_phase__inact(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_phase__inact\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 7, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vmultiply_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vmultiply_tb___024root___eval_phase__nba(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_phase__nba\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vmultiply_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vmultiply_tb___024root___eval_nba(vlSelf);
        Vmultiply_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vmultiply_tb___024root___eval(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vmultiply_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 7, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 7, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vmultiply_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/multiply_tb.sv", 7, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vmultiply_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vmultiply_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vmultiply_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0(Vmultiply_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root____VbeforeTrig_h388fb76a__0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((IData)(vlSelfRef.multiply_tb__DOT__clk) 
                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0))) 
                                   << 1U) | ((~ (IData)(vlSelfRef.multiply_tb__DOT__clk)) 
                                             & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0 
        = vlSelfRef.multiply_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h388fb72b__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb72b__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vmultiply_tb___024root____VbeforeTrig_h388fb72b__0(Vmultiply_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root____VbeforeTrig_h388fb72b__0\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((IData)(vlSelfRef.multiply_tb__DOT__clk) 
                                    & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0))) 
                                   << 1U) | ((~ (IData)(vlSelfRef.multiply_tb__DOT__clk)) 
                                             & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__multiply_tb__DOT__clk__0 
        = vlSelfRef.multiply_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h388fb72b__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb72b__0.ready(__VeventDescription);
    }
    if ((2ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h388fb76a__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vmultiply_tb___024root___eval_debug_assertions(Vmultiply_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmultiply_tb___024root___eval_debug_assertions\n"); );
    Vmultiply_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
