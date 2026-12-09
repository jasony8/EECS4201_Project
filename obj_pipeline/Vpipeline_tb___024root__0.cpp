// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpipeline_tb.h for the primary calling header

#include "Vpipeline_tb__pch.h"

VlCoroutine Vpipeline_tb___024root___eval_initial__TOP__Vtiming__0(Vpipeline_tb___024root* vlSelf);
VlCoroutine Vpipeline_tb___024root___eval_initial__TOP__Vtiming__1(Vpipeline_tb___024root* vlSelf);

void Vpipeline_tb___024root___eval_initial(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_initial\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_pipeline_tb__DOT____VlemExpr_0;
        __Vinline_0__eval_initial__TOP_pipeline_tb__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "TEST_CASE=%s"s, 
                                   vlSelfRef.pipeline_tb__DOT__test_case);
        if (VL_UNLIKELY(((! __Vinline_0__eval_initial__TOP_pipeline_tb__DOT____VlemExpr_0)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_tb.sv:46: Assertion failed in %m: FAIL: TEST_CASE not provided\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 46, "", false);
        }
        VL_WRITEF_NX("\n===========================================\n       PIPELINE VERIFICATION TEST\n===========================================\nTest Case: %s\n===========================================\n",1
                     , 'S',&(vlSelfRef.pipeline_tb__DOT__test_case));
        vlSymsp->_vm_contextp__->dumpfile("pipeline_tb.vcd"s);
        VL_PRINTF_MT("-Info: /cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv:127: $dumpvar ignored, as Verilated without --trace\n");
    }
    Vpipeline_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vpipeline_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vpipeline_tb___024root____VbeforeTrig_h3db1016f__0(Vpipeline_tb___024root* vlSelf, const char* __VeventDescription);
void Vpipeline_tb___024root____VbeforeTrig_h29537b52__0(Vpipeline_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vpipeline_tb___024root___eval_initial__TOP__Vtiming__0(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (vlSelfRef.pipeline_tb__DOT__rst) {
        Vpipeline_tb___024root____VbeforeTrig_h3db1016f__0(vlSelf, 
                                                           "@( (~ pipeline_tb.rst))");
        co_await vlSelfRef.__VtrigSched_h3db1016f__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (~ pipeline_tb.rst))", 
                                                             "/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_metrics.svh", 
                                                             9);
    }
    while (true) {
        Vpipeline_tb___024root____VbeforeTrig_h29537b52__0(vlSelf, 
                                                           "@(posedge pipeline_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h29537b52__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge pipeline_tb.clk)", 
                                                             "/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_metrics.svh", 
                                                             12);
        vlSelfRef.pipeline_tb__DOT__total_cycles = 
            ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__total_cycles);
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) {
            vlSelfRef.pipeline_tb__DOT__squashes = 
                ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__squashes);
        } else if (vlSelfRef.pipeline_tb__DOT__dut__DOT__stall) {
            vlSelfRef.pipeline_tb__DOT__stalls = ((IData)(1U) 
                                                  + vlSelfRef.pipeline_tb__DOT__stalls);
        }
        if ((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc)) {
            vlSelfRef.pipeline_tb__DOT__insn_exe = 
                ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__insn_exe);
        }
    }
    co_return;
}

VlCoroutine Vpipeline_tb___024root___eval_initial__TOP__Vtiming__1(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 
                                             22);
        vlSelfRef.pipeline_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__clk)));
    }
    co_return;
}

bool Vpipeline_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___trigger_anySet__act\n"); );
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

void Vpipeline_tb___024root___nba_sequent__TOP__0(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_sequent__TOP__0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__pipeline_tb__DOT__counter;
    __Vdly__pipeline_tb__DOT__counter = 0;
    CData/*0:0*/ __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o;
    __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*7:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    __Vdly__pipeline_tb__DOT__counter = vlSelfRef.pipeline_tb__DOT__counter;
    __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o 
        = vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0U;
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 1U;
        __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_data = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3 = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_alu_res = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_imm = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q = 0ULL;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data = 0U;
    } else {
        if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_regwren) 
             & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)))) {
            vlSelfRef.__VdlyVal__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data;
            vlSelfRef.__VdlyDim0__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd;
            vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 1U;
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done = 0U;
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o) {
            __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done = 1U;
        } else if (vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_start) {
            __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o = 1U;
        }
        if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush)
                    ? vlSelfRef.pipeline_tb__DOT__dut__DOT__f_pc
                    : ((IData)(4U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__f_pc));
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_data 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3;
        if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_start) 
             & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3;
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_alu_res 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_imm 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
            = VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q), 
                          VL_EXTENDS_QQ(64,33, vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q));
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data;
    }
    if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q = 0ULL;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q = 0ULL;
    } else {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc;
        if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_start) 
             & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q 
                = (((QData)((IData)(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(1U) 
                                         + ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                            << 1U)))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q 
                = (((QData)((IData)(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                         << 1U))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data)));
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren)));
    if (__VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o 
        = __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy)) 
               & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data))));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)));
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel)))))));
}

void Vpipeline_tb___024root___nba_sequent__TOP__2(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_sequent__TOP__2\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__2__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__2__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__2__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__2__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__3__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__3__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__3__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__3__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__4__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__4__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__4__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__4__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__5__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__5__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__5__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__5__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__6__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__6__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__6__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__6__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__8__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__8__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__8__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__8__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__9__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__9__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__9__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__9__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__10__count;
    __Vtask_pipeline_tb__DOT__require_event__10__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__12__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__12__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__12__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__12__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__13__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__13__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__13__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__13__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__14__count;
    __Vtask_pipeline_tb__DOT__require_event__14__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__16__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__16__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__16__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__16__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__17__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__17__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__17__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__17__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__18__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__18__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__18__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__18__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__19__count;
    __Vtask_pipeline_tb__DOT__require_event__19__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__21__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__21__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__21__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__21__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__22__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__22__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__22__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__22__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__23__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__23__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__23__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__23__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__24__count;
    __Vtask_pipeline_tb__DOT__require_event__24__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__26__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__26__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__26__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__26__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__27__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__27__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__27__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__27__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__28__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__28__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__28__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__28__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__29__count;
    __Vtask_pipeline_tb__DOT__require_event__29__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__30__count;
    __Vtask_pipeline_tb__DOT__require_event__30__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__31__count;
    __Vtask_pipeline_tb__DOT__require_event__31__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__32__count;
    __Vtask_pipeline_tb__DOT__require_event__32__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__34__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__34__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__34__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__34__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__35__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__35__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__35__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__35__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__36__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__36__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__36__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__36__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__37__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__37__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__37__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__37__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__38__count;
    __Vtask_pipeline_tb__DOT__require_event__38__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__39__count;
    __Vtask_pipeline_tb__DOT__require_event__39__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__41__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__41__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__41__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__41__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__42__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__42__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__42__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__42__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__43__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__43__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__43__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__43__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__44__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__44__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__44__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__44__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__45__count;
    __Vtask_pipeline_tb__DOT__require_event__45__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__46__count;
    __Vtask_pipeline_tb__DOT__require_event__46__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__48__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__48__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__49__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__49__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__50__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__50__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__50__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__50__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__51__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__51__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__51__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__51__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__52__count;
    __Vtask_pipeline_tb__DOT__require_event__52__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__53__count;
    __Vtask_pipeline_tb__DOT__require_event__53__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__54__count;
    __Vtask_pipeline_tb__DOT__require_event__54__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__56__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__56__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__56__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__56__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__57__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__57__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__57__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__57__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__58__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__58__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__58__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__58__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__59__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__59__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__59__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__59__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__60__count;
    __Vtask_pipeline_tb__DOT__require_event__60__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__61__count;
    __Vtask_pipeline_tb__DOT__require_event__61__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__63__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__63__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__63__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__63__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__64__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__64__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__64__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__64__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__65__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__65__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__66__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__66__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__67__count;
    __Vtask_pipeline_tb__DOT__require_event__67__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__68__count;
    __Vtask_pipeline_tb__DOT__require_event__68__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__70__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__70__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__70__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__70__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__71__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__71__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__71__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__71__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__72__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__72__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__72__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__72__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__73__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__73__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__73__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__73__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__74__count;
    __Vtask_pipeline_tb__DOT__require_event__74__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__75__count;
    __Vtask_pipeline_tb__DOT__require_event__75__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__76__count;
    __Vtask_pipeline_tb__DOT__require_event__76__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__78__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__78__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__78__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__78__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__79__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__79__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__79__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__79__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__80__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__80__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__80__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__80__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__81__count;
    __Vtask_pipeline_tb__DOT__require_event__81__count = 0;
    // Body
    if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst)))) {
        if (((0x00000073U == vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn) 
             & (0U == vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt))) {
            vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt = 5U;
        } else if (VL_LTS_III(32, 1U, vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt)) {
            vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt 
                = (vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt 
                   - (IData)(1U));
        } else if (VL_UNLIKELY(((1U == vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt)))) {
            vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt = 0U;
            VL_WRITEF_NX("\n========== Simulation Completed ==========\n",0);
            if (VL_UNLIKELY((("5-stage-pipeline"s == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                VL_WRITEF_NX("\n===========================================\n       BASIC 5-STAGE PIPELINE CHECK\n===========================================\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__2__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__2__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__2__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__2__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__2__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__2__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__2__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__3__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__3__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__3__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__3__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__3__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__3__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__3__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__4__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__4__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__4__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__4__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__4__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__4__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__4__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__5__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__5__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__5__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__5__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__5__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__5__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__5__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__6__expected_value = 0x00000032U;
                __Vtask_pipeline_tb__DOT__expect_reg__6__reg_number = 5U;
                if (VL_UNLIKELY(((0x00000032U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__6__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__6__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__6__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__6__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__6__expected_value);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:46: Assertion failed in %m: FAIL: Basic pipeline had %0d stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_basic_pipeline", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 46, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:60: Assertion failed in %m: FAIL: Basic pipeline had %0d squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_basic_pipeline", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 60, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
            } else if (VL_UNLIKELY((("mx-bypass-rs1-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                VL_WRITEF_NX("\n===========================================\n       MX RS1 ALU FORWARDING CHECK\n===========================================\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__8__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__8__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__8__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__8__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__8__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__8__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__8__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__9__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__9__reg_number = 2U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__9__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__9__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__9__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__9__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__9__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__10__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__10__name = "X/M -> Execute RS1 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__10__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__10__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__10__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__10__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:101: Assertion failed in %m: FAIL: MX ALU forwarding caused %0d stall(s)\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 101, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:118: Assertion failed in %m: FAIL: MX RS1 test had %0d squash(es)\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 118, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Execute RS1 forwarding works\n",0);
            } else if (VL_UNLIKELY((("mx-bypass-rs2-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                VL_WRITEF_NX("       MX RS2 ALU FORWARDING CHECK\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__12__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__12__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__12__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__12__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__12__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__12__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__12__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__13__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__13__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__13__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__13__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__13__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__13__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__13__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__14__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs2_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__14__name = "X/M -> Execute RS2 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__14__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__14__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__14__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__14__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:442: Assertion failed in %m: FAIL: MX RS2 forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 442, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:448: Assertion failed in %m: FAIL: MX RS2 test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 448, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Execute RS2 ALU forwarding works\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs1-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__16__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__16__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__16__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__16__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__16__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__16__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__16__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__17__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__17__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__17__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__17__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__17__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__17__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__17__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__18__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__18__reg_number = 3U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__18__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__18__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__18__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__18__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__18__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__19__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__19__name = "M/WB -> Execute RS1 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__19__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__19__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__19__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__19__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:143: Assertion failed in %m: FAIL: WX RS1 forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 143, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:149: Assertion failed in %m: FAIL: WX RS1 test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 149, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: M/WB -> Execute RS1 ALU forwarding works\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs2-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__21__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__21__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__21__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__21__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__21__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__21__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__21__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__22__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__22__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__22__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__22__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__22__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__22__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__22__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__23__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__23__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__23__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__23__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__23__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__23__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__23__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__24__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs2_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__24__name = "M/WB -> Execute RS2 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__24__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__24__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__24__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__24__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:169: Assertion failed in %m: FAIL: WX RS2 forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 169, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:174: Assertion failed in %m: FAIL: WX RS2 test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 174, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: M/WB -> Execute RS2 ALU forwarding works\n",0);
            } else if (VL_UNLIKELY((("load-use-stall"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__26__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__26__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__26__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__26__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__26__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__26__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__26__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__27__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__27__reg_number = 4U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__27__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__27__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__27__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__27__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__27__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__28__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__28__reg_number = 5U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__28__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__28__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__28__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__28__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__28__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__29__count 
                    = vlSelfRef.pipeline_tb__DOT__load_hazard_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__29__name = "Load-use hazard detected"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__29__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__29__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__29__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__29__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__30__count 
                    = vlSelfRef.pipeline_tb__DOT__stall_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__30__name = "Pipeline stall"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__30__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__30__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__30__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__30__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__31__count 
                    = vlSelfRef.pipeline_tb__DOT__load_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__31__name = "Memory load"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__31__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__31__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__31__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__31__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__32__count 
                    = vlSelfRef.pipeline_tb__DOT__store_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__32__name = "Memory store"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__32__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__32__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__32__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__32__count);
                }
                if (VL_UNLIKELY(((1U != vlSelfRef.pipeline_tb__DOT__stall_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:195: Assertion failed in %m: FAIL: Expected 1 load-use stall, got %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_load_use_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stall_events);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 195, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Exactly one load-use stall occurred\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:200: Assertion failed in %m: FAIL: Load-use test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_load_use_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 200, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: Load-use hazard handling works\n",0);
            } else if (VL_UNLIKELY((("mx-bypass-rs1-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__34__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__34__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__34__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__34__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__34__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__34__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__34__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__35__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__35__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__35__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__35__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__35__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__35__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__35__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__36__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__36__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__36__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__36__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__36__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__36__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__36__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__37__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__37__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__37__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__37__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__37__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__37__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__37__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__38__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__38__name = "X/M -> Branch Comparator RS1 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__38__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__38__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__38__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__38__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__39__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__39__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__39__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__39__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__39__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__39__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:219: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 219, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:224: Assertion failed in %m: FAIL: MX RS1 branch forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 224, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:229: Assertion failed in %m: FAIL: Non-taken branch caused %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 229, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Branch Comparator RS1 forwarding works\n",0);
            } else if (VL_UNLIKELY((("mx-bypass-rs2-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__41__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__41__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__41__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__41__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__41__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__41__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__41__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__42__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__42__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__42__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__42__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__42__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__42__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__42__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__43__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__43__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__43__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__43__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__43__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__43__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__43__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__44__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__44__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__44__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__44__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__44__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__44__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__44__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__45__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs2_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__45__name = "X/M -> Branch Comparator RS2 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__45__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__45__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__45__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__45__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__46__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__46__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__46__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__46__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__46__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__46__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:247: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 247, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:252: Assertion failed in %m: FAIL: MX RS2 branch forwarding had %0d stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 252, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:257: Assertion failed in %m: FAIL: Non-taken branch caused %0d squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 257, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Branch Comparator RS2 forwarding works\n",0);
            } else if (VL_UNLIKELY((("br-taken"s == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__48__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number = 3U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__48__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__48__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__48__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__48__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__49__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number = 4U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__49__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__49__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__49__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__49__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__50__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__50__reg_number = 5U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__50__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__50__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__50__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__50__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__50__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__51__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__51__reg_number = 6U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[6U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__51__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__51__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__51__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__51__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__51__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__52__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__52__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__52__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__52__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__52__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__52__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__53__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_taken_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__53__name = "Taken branch"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__53__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__53__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__53__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__53__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__54__count 
                    = vlSelfRef.pipeline_tb__DOT__flush_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__54__name = "Pipeline flush"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__54__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__54__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__54__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__54__count);
                }
                if (VL_UNLIKELY(((1U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:279: Assertion failed in %m: FAIL: Expected 1 taken branch, got %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_br_taken", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__branch_taken_events);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 279, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Exactly one branch was taken\n",0);
                }
                if (VL_UNLIKELY(((1U != vlSelfRef.pipeline_tb__DOT__flush_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:284: Assertion failed in %m: FAIL: Expected 1 flush event, got %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_br_taken", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__flush_events);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 284, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Pipeline flushed correctly\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:289: Assertion failed in %m: FAIL: Taken branch caused %0d unexpected stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_br_taken", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 289, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                VL_WRITEF_NX("PASS: Wrong-path instructions were squashed\nPASS: Taken branch and pipeline flushing work\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs1-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__56__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__56__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__56__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__56__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__56__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__56__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__56__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__57__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__57__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__57__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__57__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__57__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__57__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__57__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__58__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__58__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__58__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__58__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__58__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__58__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__58__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__59__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__59__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__59__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__59__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__59__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__59__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__59__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__60__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__60__name = "WX RS1 branch forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__60__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__60__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__60__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__60__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__61__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__61__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__61__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__61__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__61__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__61__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:309: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 309, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:314: Assertion failed in %m: FAIL: Unexpected stalls: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 314, "", false);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:317: Assertion failed in %m: FAIL: Unexpected squashes: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 317, "", false);
                }
                VL_WRITEF_NX("PASS: No unnecessary stalls or squashes\nPASS: M/WB -> Branch Comparator RS1 forwarding works\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs2-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__63__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__63__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__63__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__63__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__63__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__63__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__63__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__64__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__64__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__64__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__64__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__64__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__64__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__64__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__65__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__65__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__65__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__65__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__65__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__66__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__66__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__66__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__66__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__66__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__67__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__67__name = "WX RS2 branch forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__67__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__67__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__67__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__67__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__68__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__68__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__68__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__68__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__68__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__68__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:335: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 335, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:340: Assertion failed in %m: FAIL: Unexpected stalls: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 340, "", false);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:343: Assertion failed in %m: FAIL: Unexpected squashes: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 343, "", false);
                }
                VL_WRITEF_NX("PASS: No unnecessary stalls or squashes\nPASS: M/WB -> Branch Comparator RS2 forwarding works\n",0);
            } else if (VL_UNLIKELY((("wm-bypass-rs2-mem"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__70__expected_value = 0x010ffff8U;
                __Vtask_pipeline_tb__DOT__expect_reg__70__reg_number = 2U;
                if (VL_UNLIKELY(((0x010ffff8U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__70__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__70__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__70__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__70__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__70__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__71__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__71__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__71__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__71__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__71__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__71__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__71__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__72__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__72__reg_number = 4U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__72__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__72__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__72__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__72__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__72__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__73__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__73__reg_number = 5U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__73__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__73__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__73__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__73__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__73__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__74__count 
                    = vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__74__name = "RS2 forwarding into store"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__74__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__74__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__74__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__74__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__75__count 
                    = vlSelfRef.pipeline_tb__DOT__store_data_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__75__name = "Correct store data reached Memory"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__75__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__75__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__75__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__75__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__76__count 
                    = vlSelfRef.pipeline_tb__DOT__load_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__76__name = "Memory load"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__76__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__76__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__76__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__76__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:363: Assertion failed in %m: FAIL: Store forwarding had %0d unexpected stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wm_rs2_mem", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 363, "", false);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:366: Assertion failed in %m: FAIL: Store forwarding had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wm_rs2_mem", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 366, "", false);
                }
                VL_WRITEF_NX("PASS: Store data correctly forwarded\nPASS: Memory returned the stored value\nPASS: Store forwarding works\n",0);
            } else if (VL_LIKELY((("wd-stall"s == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__78__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__78__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__78__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__78__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__78__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__78__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__78__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__79__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__79__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__79__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__79__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__79__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__79__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__79__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__80__expected_value = 0x00000032U;
                __Vtask_pipeline_tb__DOT__expect_reg__80__reg_number = 3U;
                if (VL_UNLIKELY(((0x00000032U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__80__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__80__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__80__expected_value);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__80__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__80__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__81__count 
                    = vlSelfRef.pipeline_tb__DOT__wd_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__81__name = "Writeback -> Decode RS1 bypass"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__81__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:460: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__81__name));
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 460, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__81__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__81__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:383: Assertion failed in %m: FAIL: Unexpected stalls: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wd_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 383, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Dependency resolved without stalling\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:388: Assertion failed in %m: FAIL: Unexpected squashes: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wd_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 388, "", false);
                }
                VL_WRITEF_NX("PASS: Writeback -> Decode dependency handled correctly\n",0);
            } else {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:425: Assertion failed in %m: FAIL: TEST_CASE '%s' has not been implemented yet\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_selected_test", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , 'S',&(vlSelfRef.pipeline_tb__DOT__test_case));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_checks.svh", 425, "", false);
            }
            VL_WRITEF_NX("\n===========================================\n       PIPELINE COVERAGE SUMMARY\n===========================================\nTest Case     : %s\nStalls Seen   : %0d\nSquashes Seen : %0d\n===========================================\n\n",3
                         , 'S',&(vlSelfRef.pipeline_tb__DOT__test_case)
                         , '~',32,vlSelfRef.pipeline_tb__DOT__stalls
                         , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
            vlSelfRef.pipeline_tb__DOT__cpi = (VL_LTS_III(32, 0U, 
                                                          ((vlSelfRef.pipeline_tb__DOT__total_cycles 
                                                            - vlSelfRef.pipeline_tb__DOT__stalls) 
                                                           - vlSelfRef.pipeline_tb__DOT__squashes))
                                                ? (
                                                   VL_ISTOR_D_I(32, vlSelfRef.pipeline_tb__DOT__total_cycles) 
                                                   / 
                                                   VL_ISTOR_D_I(32, vlSelfRef.pipeline_tb__DOT__insn_exe))
                                                : 0.0);
            VL_WRITEF_NX("Total Cycles          : %0d\nStalls                : %0d\nSquashes              : %0d\nExecuted Instructions : %0d\nFinal CPI             : %0.2f\n===========================================\n              TEST PASSED\n===========================================\n",5
                         , '~',32,vlSelfRef.pipeline_tb__DOT__total_cycles
                         , '~',32,vlSelfRef.pipeline_tb__DOT__stalls
                         , '~',32,vlSelfRef.pipeline_tb__DOT__squashes
                         , '~',32,vlSelfRef.pipeline_tb__DOT__insn_exe
                         , 'D',vlSelfRef.pipeline_tb__DOT__cpi);
            VL_FINISH_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 116, "");
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst)))) {
        if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[0U])))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:56: Assertion failed in %m: FAIL: x0 was modified\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 56, "", false);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard) {
            vlSelfRef.pipeline_tb__DOT__load_hazard_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__load_hazard_events);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__stall) {
            vlSelfRef.pipeline_tb__DOT__stall_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__stall_events);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) {
            vlSelfRef.pipeline_tb__DOT__flush_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__flush_events);
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)))) {
            vlSelfRef.pipeline_tb__DOT__branch_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__branch_events);
        }
        if ((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
              & (0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))) 
             & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_brtaken))) {
            vlSelfRef.pipeline_tb__DOT__branch_taken_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__branch_taken_events);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.pipeline_tb__DOT__load_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__load_events);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren) {
            vlSelfRef.pipeline_tb__DOT__store_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__store_events);
        }
        if (VL_UNLIKELY(((0U != (3U & vlSelfRef.pipeline_tb__DOT__dut__DOT__pc))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:63: Assertion failed in %m: FAIL: PC became misaligned: %h\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__pc);
            VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 63, "", false);
        }
        if ((0U == vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc)) {
            if (VL_UNLIKELY(((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren) 
                               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren)) 
                              | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:72: Assertion failed in %m: FAIL: D/X bubble has memory/control side effects\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 72, "", false);
            }
            if (VL_UNLIKELY((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren) 
                              & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:76: Assertion failed in %m: FAIL: D/X bubble writes register x%0d\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',5,(IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 76, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel)))) {
            vlSelfRef.pipeline_tb__DOT__mx_rs1_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__mx_rs1_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:91: Assertion failed in %m: FAIL: MX RS1 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 91, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel)))) {
            vlSelfRef.pipeline_tb__DOT__mx_rs2_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__mx_rs2_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:101: Assertion failed in %m: FAIL: MX RS2 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 101, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs1_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs1_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:116: Assertion failed in %m: FAIL: WX RS1 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 116, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs2_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs2_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:126: Assertion failed in %m: FAIL: WX RS2 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 126, "", false);
            }
        }
        if (VL_UNLIKELY(((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
                           & (0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1))) 
                          & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel)))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:137: Assertion failed in %m: FAIL: False forwarding detected for x0 on RS1\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 137, "", false);
        }
        if (VL_UNLIKELY(((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
                           & (0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2))) 
                          & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel)))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:141: Assertion failed in %m: FAIL: False forwarding detected for x0 on RS2\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 141, "", false);
        }
        if ((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
              & (0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:187: Assertion failed in %m: FAIL: WX RS1 branch forwarding data incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 187, "", false);
            }
        }
        if ((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
              & (0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:201: Assertion failed in %m: FAIL: WX RS2 branch forwarding data incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 201, "", false);
            }
        }
        if (((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc) 
               & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1))) 
              & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open)) 
             & ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
                == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1)))) {
            vlSelfRef.pipeline_tb__DOT__wd_rs1_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wd_rs1_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:218: Assertion failed in %m: FAIL: Writeback -> Decode RS1 data incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 218, "", false);
            }
        }
        if ((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
              & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren)) 
             & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel)))) {
            vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:235: Assertion failed in %m: FAIL: Store RS2 forwarding incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 235, "", false);
            }
        }
        if ((("wm-bypass-rs2-mem"s == vlSelfRef.pipeline_tb__DOT__test_case) 
             & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren))) {
            vlSelfRef.pipeline_tb__DOT__store_data_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__store_data_events);
            if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:252: Assertion failed in %m: FAIL: Store data = %0d, expected 10\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data);
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 252, "", false);
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:255: Assertion failed in %m: FAIL: Memory store input = %0d, expected 10\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data);
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb/pipeline_monitors.svh", 255, "", false);
            }
        }
    }
}

void Vpipeline_tb___024root___nba_sequent__TOP__3(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_sequent__TOP__3\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[10U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[11U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[12U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[13U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[14U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[15U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[16U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[17U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[18U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[19U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[20U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[21U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[22U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[23U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[24U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[25U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[26U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[27U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[28U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[29U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[30U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[31U] = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
    }
    if (vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[vlSelfRef.__VdlyDim0__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33] 
            = vlSelfRef.__VdlyVal__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data = 
        ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
          ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_imm
              : ((IData)(4U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc))
          : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
              ? vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_data
              : vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_alu_res));
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd = 0U;
    } else {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd;
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)));
}

void Vpipeline_tb___024root___nba_sequent__TOP__4(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_sequent__TOP__4\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2 = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1 = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn = 0x00000013U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy)) 
                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush)))) {
            if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                 | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2 = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1 = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd = 0U;
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs2;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode 
                    = (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn);
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd 
                    = (0x0000001fU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                       >> 7U) & (- (IData)(
                                                           ((0x23U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x63U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))))));
            }
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) 
                   & ((0x6fU == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                      | (0x67U == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) 
                   & (3U == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) 
                   & (0x23U == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) 
                   & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren));
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn = 0x00000013U;
        } else if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__pc;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn;
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv 
        = ((0x33U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
           & ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                  >> 2U)) & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_12 = (0xfffff000U 
                                       & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
                if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
        } else {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
        if ((0x00000020U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                            if ((1U == (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U == (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                        >> 0x00000019U))) {
                                if ((0x00004000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                                }
                            } else {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                                    = ((0x00004000U 
                                        & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00002000U 
                                            & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? 2U
                                                : 3U)
                                            : ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                : 4U))
                                        : ((0x00002000U 
                                            & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? 9U
                                                : 8U)
                                            : ((0x00001000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? 5U
                                                : (
                                                   (0x20U 
                                                    == 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 1U
                                                    : 0U))));
                            }
                        } else {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_12);
            } else {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1 = (0x0000001fU 
                                                   & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                       >> 0x0000000fU) 
                                                      & (- (IData)(
                                                                   ((0x6fU 
                                                                     != 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                                    & ((0x37U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                                       & (0x17U 
                                                                          != 
                                                                          (0x0000007fU 
                                                                           & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs2 = (0x0000001fU 
                                                   & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                       >> 0x00000014U) 
                                                      & (- (IData)(
                                                                   ((0x23U 
                                                                     == 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                                    | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1)) 
                 | ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs2)))));
}

void Vpipeline_tb___024root___nba_comb__TOP__0(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_comb__TOP__0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ pipeline_tb__DOT__dut__DOT__alu_A;
    pipeline_tb__DOT__dut__DOT__alu_A = 0;
    IData/*31:0*/ pipeline_tb__DOT__dut__DOT__alu_B;
    pipeline_tb__DOT__dut__DOT__alu_B = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_5;
    __VdfgRegularize_h6e95ff9d_0_5 = 0;
    // Body
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_start 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done))) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done)) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1data 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
           [vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1]);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy)) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__stall = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard) 
                                                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy));
    pipeline_tb__DOT__dut__DOT__alu_B = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel)
                                          ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm
                                          : vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data);
    pipeline_tb__DOT__dut__DOT__alu_A = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel)
                                          ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc
                                          : vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data);
    __VdfgRegularize_h6e95ff9d_0_4 = (pipeline_tb__DOT__dut__DOT__alu_A 
                                      < pipeline_tb__DOT__dut__DOT__alu_B);
    __VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, pipeline_tb__DOT__dut__DOT__alu_A, pipeline_tb__DOT__dut__DOT__alu_B);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_brtaken 
        = ((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
           & ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
               ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                   ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? (pipeline_tb__DOT__dut__DOT__alu_A 
                          >= pipeline_tb__DOT__dut__DOT__alu_B)
                       : (IData)(__VdfgRegularize_h6e95ff9d_0_4))
                   : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? VL_GTES_III(32, pipeline_tb__DOT__dut__DOT__alu_A, pipeline_tb__DOT__dut__DOT__alu_B)
                       : (IData)(__VdfgRegularize_h6e95ff9d_0_5)))
               : ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                      >> 1U)) & ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                                  ? (pipeline_tb__DOT__dut__DOT__alu_A 
                                     != pipeline_tb__DOT__dut__DOT__alu_B)
                                  : (pipeline_tb__DOT__dut__DOT__alu_A 
                                     == pipeline_tb__DOT__dut__DOT__alu_B)))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_muldiv)
                                                    ? 
                                                   (((2U 
                                                      & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                                      ? (IData)(
                                                                (vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                                 >> 0x00000020U))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                                       ? (IData)(
                                                                 (vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                                  >> 0x00000020U))
                                                       : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__product_q))) 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__op_mul) 
                                                                      >> 2U))))))
                                                    : 
                                                   ((0x63U 
                                                     == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))
                                                     ? 
                                                    (vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc 
                                                     + vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm)
                                                     : 
                                                    ((8U 
                                                      & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                      ? 
                                                     ((- (IData)(
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel) 
                                                                      >> 1U))))) 
                                                      & (((1U 
                                                           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                           ? 
                                                          (1U 
                                                           & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_4))))
                                                           : 
                                                          (1U 
                                                           & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_5))))) 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       & (~ 
                                                                          ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel) 
                                                                           >> 2U)))))))
                                                      : 
                                                     ((4U 
                                                       & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        VL_SHIFTRS_III(32,32,5, pipeline_tb__DOT__dut__DOT__alu_A, 
                                                                       (0x0000001fU 
                                                                        & pipeline_tb__DOT__dut__DOT__alu_B))
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         >> 
                                                         (0x0000001fU 
                                                          & pipeline_tb__DOT__dut__DOT__alu_B)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         << 
                                                         (0x0000001fU 
                                                          & pipeline_tb__DOT__dut__DOT__alu_B))
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         ^ pipeline_tb__DOT__dut__DOT__alu_B)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         | pipeline_tb__DOT__dut__DOT__alu_B)
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         & pipeline_tb__DOT__dut__DOT__alu_B))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         - pipeline_tb__DOT__dut__DOT__alu_B)
                                                         : 
                                                        (pipeline_tb__DOT__dut__DOT__alu_A 
                                                         + pipeline_tb__DOT__dut__DOT__alu_B)))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__flush = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel) 
                                                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_brtaken));
}

void Vpipeline_tb___024root___eval_nba(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_nba\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__1
            if (vlSelfRef.pipeline_tb__DOT__rst) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7 = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3 = 0U;
            } else if ((1U & ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy)) 
                              | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush)))) {
                if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                     | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7 = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3 = 0U;
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel 
                        = vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data 
                        = vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs1data;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7 
                        = (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000019U);
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data 
                        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
                             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs2)) 
                            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
                            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__wb_data
                            : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                           [vlSelfRef.pipeline_tb__DOT__dut__DOT__d_rs2]);
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel 
                        = vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm 
                        = vlSelfRef.pipeline_tb__DOT__dut__DOT__d_imm;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3 
                        = (7U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                 >> 0x0000000cU));
                }
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel 
                    = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                           | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) 
                       & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel));
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel 
                    = (1U & ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush) 
                                 | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_bubble))) 
                             & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))));
            }
        }
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__5
            IData/*31:0*/ __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
            __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0;
            IData/*31:0*/ __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
            __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
            IData/*31:0*/ __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter;
            __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter = 0;
            __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__counter);
            vlSelfRef.pipeline_tb__DOT__rst = VL_GTS_III(32, 2U, vlSelfRef.pipeline_tb__DOT__counter);
            if (VL_UNLIKELY(((0x00002710U <= vlSelfRef.pipeline_tb__DOT__counter)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_tb.sv:73: Assertion failed in %m: FAIL: Simulation timeout\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 73, "", false);
            }
            vlSelfRef.pipeline_tb__DOT__counter = __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__pc 
                = (vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))))));
            __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn 
                = ((((0x01000000U <= vlSelfRef.pipeline_tb__DOT__dut__DOT__pc) 
                     & (0x01000400U > ((IData)(3U) 
                                       + vlSelfRef.pipeline_tb__DOT__dut__DOT__pc)))
                     ? vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__pc 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))] : 0xdeadbeefU) 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))))));
            __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
            if (vlSelfRef.pipeline_tb__DOT__rst) {
                __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
            } else if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren) {
                __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                    [(0x000000ffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                      - (IData)(0x01000000U)) 
                                     >> 2U))];
                __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                    = VL_SHIFTR_III(32,32,32, __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                    (0x00000018U & 
                                     (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                      << 3U)));
                vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o 
                    = ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                        ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                            ? __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                                ? (0x0000ffffU & __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                : (0x000000ffU & __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                        : ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                            ? __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                            : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                                ? (((- (IData)((1U 
                                                & (__Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 0x0fU)))) 
                                    << 0x00000010U) 
                                   | (0x0000ffffU & __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                : (((- (IData)((1U 
                                                & (__Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                   >> 7U)))) 
                                    << 8U) | (0x000000ffU 
                                              & __Vinline_0__nba_sequent__TOP__5_pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
            }
        }
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.pipeline_tb__DOT__dut__DOT__f_pc 
                = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__flush)
                    ? vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res
                    : vlSelfRef.pipeline_tb__DOT__dut__DOT__pc);
        }
    }
}

void Vpipeline_tb___024root___timing_ready(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___timing_ready\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h3db1016f__0.ready("@( (~ pipeline_tb.rst))");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h29537b52__0.ready("@(posedge pipeline_tb.clk)");
    }
}

void Vpipeline_tb___024root___timing_resume(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___timing_resume\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h3db1016f__0.moveToResumeQueue(
                                                          "@( (~ pipeline_tb.rst))");
    vlSelfRef.__VtrigSched_h29537b52__0.moveToResumeQueue(
                                                          "@(posedge pipeline_tb.clk)");
    vlSelfRef.__VtrigSched_h3db1016f__0.resume("@( (~ pipeline_tb.rst))");
    vlSelfRef.__VtrigSched_h29537b52__0.resume("@(posedge pipeline_tb.clk)");
    if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vpipeline_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vpipeline_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vpipeline_tb___024root___eval_phase__act(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_phase__act\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hea06aa4a__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hea06aa4a__0 = 0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hea06aa4a__0 
            = (1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst)));
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 4U) 
                                                         | ((((__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hea06aa4a__0 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr_hea06aa4a__1)) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.pipeline_tb__DOT__rst) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__rst__0))) 
                                                                << 2U)) 
                                                            | ((((~ (IData)(vlSelfRef.pipeline_tb__DOT__clk)) 
                                                                 & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.pipeline_tb__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0 
            = vlSelfRef.pipeline_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__rst__0 
            = vlSelfRef.pipeline_tb__DOT__rst;
        vlSelfRef.__Vtrigprevexpr_hea06aa4a__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hea06aa4a__0;
    }
    Vpipeline_tb___024root___timing_ready(vlSelf);
    Vpipeline_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpipeline_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vpipeline_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vpipeline_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vpipeline_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vpipeline_tb___024root___eval_phase__inact(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_phase__inact\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 12, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vpipeline_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vpipeline_tb___024root___eval_phase__nba(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_phase__nba\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vpipeline_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vpipeline_tb___024root___eval_nba(vlSelf);
        Vpipeline_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vpipeline_tb___024root___eval(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vpipeline_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vpipeline_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/cs/home/kevind12/EECS4201-Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vpipeline_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vpipeline_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vpipeline_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vpipeline_tb___024root____VbeforeTrig_h3db1016f__0(Vpipeline_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root____VbeforeTrig_h3db1016f__0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    CData/*0:0*/ __Vtrigprevexpr_hea06aa4a__0;
    __Vtrigprevexpr_hea06aa4a__0 = 0;
    // Body
    __Vtrigprevexpr_hea06aa4a__0 = (1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst)));
    __VTmp[0U] = (QData)((IData)((((IData)(__Vtrigprevexpr_hea06aa4a__0) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr_hea06aa4a__1)) 
                                  << 3U)));
    vlSelfRef.__Vtrigprevexpr_hea06aa4a__1 = __Vtrigprevexpr_hea06aa4a__0;
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h3db1016f__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vpipeline_tb___024root____VbeforeTrig_h29537b52__0(Vpipeline_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root____VbeforeTrig_h29537b52__0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.pipeline_tb__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__pipeline_tb__DOT__clk__0 
        = vlSelfRef.pipeline_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h29537b52__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vpipeline_tb___024root___eval_debug_assertions(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_debug_assertions\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
