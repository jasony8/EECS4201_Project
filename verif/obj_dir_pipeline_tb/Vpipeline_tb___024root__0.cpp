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
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0;
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
        __Vinline_0__eval_initial__TOP_pipeline_tb__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "TEST_CASE=%s"s, 
                                   vlSelfRef.pipeline_tb__DOT__test_case);
        if (VL_UNLIKELY(((! __Vinline_0__eval_initial__TOP_pipeline_tb__DOT____VlemExpr_0)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_tb.sv:47: Assertion failed in %m: FAIL: TEST_CASE not provided\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 47, "", false);
        }
        if (("mat-inv-6x6"s == vlSelfRef.pipeline_tb__DOT__test_case)) {
            vlSelfRef.pipeline_tb__DOT__timeout_limit = 0x00004e20U;
        } else if (("mat-inv-6x6-softdiv"s == vlSelfRef.pipeline_tb__DOT__test_case)) {
            vlSelfRef.pipeline_tb__DOT__timeout_limit = 0x000186a0U;
        }
        VL_WRITEF_NX("\n===========================================\n       PIPELINE VERIFICATION TEST\n===========================================\nTest Case: %s\n===========================================\n",1
                     , 'S',&(vlSelfRef.pipeline_tb__DOT__test_case));
        vlSymsp->_vm_contextp__->dumpfile("pipeline_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
        __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                   vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path);
        if (VL_LIKELY((__Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0))) {
            VL_READMEM_N(true, 32, 1000, 0, vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path
                         ,  &(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory)
                         , 0, ~0ULL);
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %m: MEM_PATH not provided\n",3, 'M',vlSymsp->name(),"pipeline_tb.dut.memory1.ram.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/code/main_memory.sv", 63, "", false);
        }
        __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00040000U, __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[(0x0003ffffU 
                                                                                & __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
                = (VL_GTS_III(32, 0x000003e8U, __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                    ? ((0x03e7U >= (0x000003ffU & __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory
                       [(0x000003ffU & __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                        : 0U) : 0U);
            __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vinline_0__eval_initial__TOP_pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        VL_WRITEF_NX("MEMORY: Loaded program\n",0);
    }
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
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
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_metrics.svh", 
                                                             13);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    while (true) {
        Vpipeline_tb___024root____VbeforeTrig_h29537b52__0(vlSelf, 
                                                           "@(posedge pipeline_tb.clk)");
        co_await vlSelfRef.__VtrigSched_h29537b52__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge pipeline_tb.clk)", 
                                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_metrics.svh", 
                                                             16);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__metrics_complete)))) {
            vlSelfRef.pipeline_tb__DOT__total_cycles 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__total_cycles);
            if (vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) {
                vlSelfRef.pipeline_tb__DOT__squashes 
                    = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__squashes);
            } else if (vlSelfRef.pipeline_tb__DOT__dut__DOT__stall) {
                vlSelfRef.pipeline_tb__DOT__stalls 
                    = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__stalls);
            }
            if ((((~ (IData)(vlSelfRef.pipeline_tb__DOT__ecall_counted)) 
                  & (0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc)) 
                 & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)))) {
                vlSelfRef.pipeline_tb__DOT__insn_exe 
                    = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__insn_exe);
                if ((0x00000073U == vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_insn)) {
                    vlSelfRef.pipeline_tb__DOT__ecall_counted = 1U;
                    vlSelfRef.pipeline_tb__DOT__ecall_pc 
                        = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc;
                }
            }
            if (((IData)(vlSelfRef.pipeline_tb__DOT__ecall_counted) 
                 & (vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc 
                    == vlSelfRef.pipeline_tb__DOT__ecall_pc))) {
                vlSelfRef.pipeline_tb__DOT__metrics_complete = 1U;
            }
        }
    }
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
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
                                             "/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 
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
    IData/*31:0*/ __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg;
    __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg = 0;
    CData/*0:0*/ __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o;
    __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    IData/*17:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    IData/*17:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    IData/*17:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    IData/*17:0*/ __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    __Vdly__pipeline_tb__DOT__counter = vlSelfRef.pipeline_tb__DOT__counter;
    vlSelfRef.__Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__iter 
        = vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__iter;
    __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o 
        = vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o;
    __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg 
        = vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0U;
    if ((0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__start) {
            if ((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i)) {
                vlSelfRef.__Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__iter = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__div3_reg 
                    = (0x00000003ffffffffULL & ((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag)) 
                                                + ((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag)) 
                                                   << 1U)));
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__quo_neg 
                    = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg) 
                       ^ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg));
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__rem_neg 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem = 0U;
            }
            if ((0U == vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i)) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div_quo = 0xffffffffU;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div_rem 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i;
            } else {
                __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg 
                    = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg)
                        ? (- vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i)
                        : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i);
            }
        }
    } else {
        if ((1U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div_rem 
                    = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__rem_neg)
                        ? (- vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem)
                        : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem);
            }
        }
        if ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
            vlSelfRef.__Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__iter 
                = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__iter)));
            __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg 
                = ((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg 
                    << 2U) | ((2U & ((~ (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
                                                 >> 0x00000022U))) 
                                     << 1U)) | (1U 
                                                & (~ 
                                                   ((IData)(
                                                            (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3 
                                                             >> 0x00000022U)) 
                                                    & ((~ (IData)(
                                                                  (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
                                                                   >> 0x00000022U))) 
                                                       | (IData)(
                                                                 (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1 
                                                                  >> 0x00000022U))))))));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem 
                = ((1U & (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3 
                                  >> 0x00000022U)))
                    ? ((1U & (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
                                      >> 0x00000022U)))
                        ? ((1U & (IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1 
                                          >> 0x00000022U)))
                            ? (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial)
                            : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1))
                        : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2))
                    : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3));
        } else if ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__div_quo 
                = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__quo_neg)
                    ? (- vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg)
                    : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg);
        }
    }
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
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i;
            vlSelfRef.__VdlyDim0__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd;
            vlSelfRef.__VdlySet__pipeline_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 1U;
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done = 0U;
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o) {
            __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done = 1U;
        } else if (vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i) {
            __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o = 1U;
        }
        if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush)
                    ? vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i
                    : ((IData)(4U) + vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i));
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_data 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3 
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3;
        if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i) 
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
            = vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i;
    }
    if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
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
        if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i) 
             & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q 
                = (((QData)((IData)(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(1U) 
                                         + ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                            << 1U)))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q 
                = (((QData)((IData)(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
                                      >> 0x0000001fU) 
                                     & (0x002fU >> 
                                        ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                                         << 1U))))) 
                    << 0x00000020U) | (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i)));
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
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
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg 
        = __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
               & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_regwren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o 
        = __Vdly__pipeline_tb__DOT__dut__DOT__mul_busy_o;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren 
        = ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))) 
           && ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
               & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
        = (((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__part_rem)) 
            << 2U) | (QData)((IData)((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__qd_reg 
                                      >> 0x0000001eU))));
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
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s1 
        = (0x00000007ffffffffULL & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
                                    - (QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s2 
        = (0x00000007ffffffffULL & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
                                    - ((QData)((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_reg)) 
                                       << 1U)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__s3 
        = (0x00000007ffffffffULL & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__trial 
                                    - vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__div3_reg));
}

void Vpipeline_tb___024root___nba_sequent__TOP__1(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_sequent__TOP__1\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state;
    __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state = 0;
    // Body
    __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state 
        = vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state;
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2sel = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_mul_en = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_shamt = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel = 0U;
        __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__div_busy_o = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__divzero_o = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7 = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3 = 0U;
    } else {
        if ((1U & ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2sel 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                   & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs2sel));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_mul_en 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                   & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_mul_en));
            if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                 | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_shamt = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7 = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3 = 0U;
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_shamt 
                    = (0x0000001fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i);
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7 
                    = (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                       >> 0x00000019U);
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data 
                    = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
                         == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o)) 
                        & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
                        ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                        : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                       [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o]);
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3 
                    = (7U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                             >> 0x0000000cU));
            }
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                   & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel 
                = (1U & ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                             | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                         & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))));
        }
        vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done = 0U;
        if ((0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
            if (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__start) {
                if ((0U == vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i)) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__divzero_o = 1U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done = 1U;
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__divzero_o = 0U;
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__div_busy_o = 1U;
                    __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
            if ((0x0fU == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__iter))) {
                __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state = 2U;
            }
        } else {
            if ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state))) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div_busy_o = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done = 1U;
            }
            __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state = 0U;
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__state 
        = __Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__state;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__10__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__10__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__10__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__10__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__11__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__11__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__11__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__11__expected_value = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__19__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__19__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__19__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__19__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__20__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__20__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__20__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__20__expected_value = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__24__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__24__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__24__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__24__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__25__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__25__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__25__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__25__expected_value = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__29__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__29__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__29__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__29__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__30__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__30__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__30__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__30__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__31__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__31__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__31__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__31__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__32__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__32__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__32__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__32__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__33__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__33__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__33__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__33__expected_value = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__38__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__38__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__38__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__38__expected_value = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__45__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__45__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__45__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__45__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__46__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__46__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__46__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__46__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__47__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__47__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__47__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__47__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__48__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__48__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__49__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__49__expected_value = 0;
    VlUnpacked<VlUnpacked<IData/*31:0*/, 6>, 6> __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse;
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 6; ++__Vi1) {
            __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[__Vi0][__Vi1] = 0;
        }
    }
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value;
    __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__52__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__52__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__52__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__52__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__53__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__53__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__53__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__53__expected_value = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__58__count;
    __Vtask_pipeline_tb__DOT__require_event__58__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__60__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__60__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__60__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__60__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__61__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__61__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__61__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__61__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__62__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__62__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__62__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__62__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__63__count;
    __Vtask_pipeline_tb__DOT__require_event__63__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__65__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__65__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__66__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__66__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__67__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__67__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__67__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__67__expected_value = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__73__count;
    __Vtask_pipeline_tb__DOT__require_event__73__count = 0;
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
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__81__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__81__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__81__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__81__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__82__count;
    __Vtask_pipeline_tb__DOT__require_event__82__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__83__count;
    __Vtask_pipeline_tb__DOT__require_event__83__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__85__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__85__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__85__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__85__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__86__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__86__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__86__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__86__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__87__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__87__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__87__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__87__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__88__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__88__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__88__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__88__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__89__count;
    __Vtask_pipeline_tb__DOT__require_event__89__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__90__count;
    __Vtask_pipeline_tb__DOT__require_event__90__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__92__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__92__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__92__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__92__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__93__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__93__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__93__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__93__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__94__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__94__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__94__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__94__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__95__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__95__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__95__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__95__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__96__count;
    __Vtask_pipeline_tb__DOT__require_event__96__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__97__count;
    __Vtask_pipeline_tb__DOT__require_event__97__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__98__count;
    __Vtask_pipeline_tb__DOT__require_event__98__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__100__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__100__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__100__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__100__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__101__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__101__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__101__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__101__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__102__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__102__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__102__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__102__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__103__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__103__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__103__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__103__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__104__count;
    __Vtask_pipeline_tb__DOT__require_event__104__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__105__count;
    __Vtask_pipeline_tb__DOT__require_event__105__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__107__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__107__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__107__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__107__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__108__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__108__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__108__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__108__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__109__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__109__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__109__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__109__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__110__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__110__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__110__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__110__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__111__count;
    __Vtask_pipeline_tb__DOT__require_event__111__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__112__count;
    __Vtask_pipeline_tb__DOT__require_event__112__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__114__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__114__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__114__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__114__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__115__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__115__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__115__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__115__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__116__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__116__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__116__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__116__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__117__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__117__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__117__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__117__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__118__count;
    __Vtask_pipeline_tb__DOT__require_event__118__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__119__count;
    __Vtask_pipeline_tb__DOT__require_event__119__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__120__count;
    __Vtask_pipeline_tb__DOT__require_event__120__count = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__122__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__122__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__122__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__122__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__123__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__123__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__123__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__123__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__124__reg_number;
    __Vtask_pipeline_tb__DOT__expect_reg__124__reg_number = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__expect_reg__124__expected_value;
    __Vtask_pipeline_tb__DOT__expect_reg__124__expected_value = 0;
    IData/*31:0*/ __Vtask_pipeline_tb__DOT__require_event__125__count;
    __Vtask_pipeline_tb__DOT__require_event__125__count = 0;
    // Body
    if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst)))) {
        if (((0x00000073U == vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_insn) 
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
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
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
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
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
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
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
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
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
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__6__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__6__expected_value);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:46: Assertion failed in %m: FAIL: Basic pipeline had %0d stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_basic_pipeline", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 46, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:60: Assertion failed in %m: FAIL: Basic pipeline had %0d squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_basic_pipeline", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 60, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
            } else if (VL_UNLIKELY((("div-ops"s == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                VL_WRITEF_NX("\n===========================================\n       DIVISION OPERATIONS CHECK\n===========================================\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__8__expected_value = 0xffffff9cU;
                __Vtask_pipeline_tb__DOT__expect_reg__8__reg_number = 1U;
                if (VL_UNLIKELY(((0xffffff9cU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__8__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__8__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__8__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__8__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__8__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__9__expected_value = 7U;
                __Vtask_pipeline_tb__DOT__expect_reg__9__reg_number = 2U;
                if (VL_UNLIKELY(((7U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__9__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__9__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__9__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__9__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__9__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__10__expected_value = 0xfffffff2U;
                __Vtask_pipeline_tb__DOT__expect_reg__10__reg_number = 3U;
                if (VL_UNLIKELY(((0xfffffff2U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__10__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__10__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__10__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__10__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__10__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__11__expected_value = 0x24924916U;
                __Vtask_pipeline_tb__DOT__expect_reg__11__reg_number = 4U;
                if (VL_UNLIKELY(((0x24924916U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__11__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__11__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__11__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__11__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__11__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__12__expected_value = 0xfffffffeU;
                __Vtask_pipeline_tb__DOT__expect_reg__12__reg_number = 5U;
                if (VL_UNLIKELY(((0xfffffffeU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__12__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__12__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__12__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__12__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__12__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__13__expected_value = 2U;
                __Vtask_pipeline_tb__DOT__expect_reg__13__reg_number = 6U;
                if (VL_UNLIKELY(((2U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[6U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__13__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__13__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__13__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__13__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__13__expected_value);
                }
                if (VL_UNLIKELY(((7U != vlSelfRef.pipeline_tb__DOT__insn_exe)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:87: Assertion failed in %m: FAIL: Expected 7 executed instructions, got %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_div_ops", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__insn_exe);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 87, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Counted all 7 program instructions\n",0);
                }
                __Vtask_pipeline_tb__DOT__require_event__14__count 
                    = vlSelfRef.pipeline_tb__DOT__stall_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__14__name = "Divider-induced pipeline stall"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__14__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__14__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__14__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__14__count);
                }
            } else if (VL_UNLIKELY((("base-div"s == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                VL_WRITEF_NX("\n===========================================\n       BASE DIVISION OPERATIONS CHECK\n===========================================\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__16__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__16__reg_number = 1U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__16__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__16__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__16__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__16__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__16__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__17__expected_value = 1U;
                __Vtask_pipeline_tb__DOT__expect_reg__17__reg_number = 2U;
                if (VL_UNLIKELY(((1U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__17__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__17__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__17__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__17__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__17__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__18__expected_value = 5U;
                __Vtask_pipeline_tb__DOT__expect_reg__18__reg_number = 3U;
                if (VL_UNLIKELY(((5U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__18__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__18__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__18__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__18__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__18__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__19__expected_value = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__expect_reg__19__reg_number = 4U;
                if (VL_UNLIKELY(((0xffffffffU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__19__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__19__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__19__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__19__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__19__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__20__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__20__reg_number = 5U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__20__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__20__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__20__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__20__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__20__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__21__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__21__reg_number = 6U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[6U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__21__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__21__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__21__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__21__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__21__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__22__expected_value = 0x80000000U;
                __Vtask_pipeline_tb__DOT__expect_reg__22__reg_number = 7U;
                if (VL_UNLIKELY(((0x80000000U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[7U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__22__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__22__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__22__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__22__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__22__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__23__expected_value = 5U;
                __Vtask_pipeline_tb__DOT__expect_reg__23__reg_number = 8U;
                if (VL_UNLIKELY(((5U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[8U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__23__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__23__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__23__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__23__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__23__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__24__expected_value = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__expect_reg__24__reg_number = 9U;
                if (VL_UNLIKELY(((0xffffffffU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[9U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__24__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__24__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__24__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__24__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__24__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__25__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__25__reg_number = 0x0000000aU;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[10U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__25__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__25__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__25__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__25__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__25__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__26__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__26__reg_number = 0x0000000bU;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[11U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__26__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__26__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__26__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__26__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__26__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__27__expected_value = 0x40000000U;
                __Vtask_pipeline_tb__DOT__expect_reg__27__reg_number = 0x0000000cU;
                if (VL_UNLIKELY(((0x40000000U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[12U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__27__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__27__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__27__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__27__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__27__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__28__expected_value = 2U;
                __Vtask_pipeline_tb__DOT__expect_reg__28__reg_number = 0x0000000dU;
                if (VL_UNLIKELY(((2U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[13U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__28__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__28__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__28__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__28__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__28__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__29__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__29__reg_number = 0x0000000eU;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[14U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__29__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__29__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__29__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__29__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__29__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__30__expected_value = 0xfffffffeU;
                __Vtask_pipeline_tb__DOT__expect_reg__30__reg_number = 0x0000000fU;
                if (VL_UNLIKELY(((0xfffffffeU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[15U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__30__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__30__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__30__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__30__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__30__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__31__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__31__reg_number = 0x00000010U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[16U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__31__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__31__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__31__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__31__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__31__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__32__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__32__reg_number = 0x00000011U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[17U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__32__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__32__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__32__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__32__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__32__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__33__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__33__reg_number = 0x00000012U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[18U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__33__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__33__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__33__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__33__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__33__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__34__expected_value = 2U;
                __Vtask_pipeline_tb__DOT__expect_reg__34__reg_number = 0x00000013U;
                if (VL_UNLIKELY(((2U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[19U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__34__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__34__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__34__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__34__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__34__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__35__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__35__reg_number = 0x00000014U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[20U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__35__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__35__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__35__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__35__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__35__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__36__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__36__reg_number = 0x00000015U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[21U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__36__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__36__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__36__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__36__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__36__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__37__expected_value = 2U;
                __Vtask_pipeline_tb__DOT__expect_reg__37__reg_number = 0x00000016U;
                if (VL_UNLIKELY(((2U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[22U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__37__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__37__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__37__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__37__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__37__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__38__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__38__reg_number = 0x00000017U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[23U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__38__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__38__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__38__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__38__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__38__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__39__count 
                    = vlSelfRef.pipeline_tb__DOT__stall_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__39__name = "Divider-induced pipeline stall"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__39__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__39__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__39__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__39__count);
                }
            } else if (VL_UNLIKELY(((("mat-inv"s == vlSelfRef.pipeline_tb__DOT__test_case) 
                                     | ("mat-inv-softdiv"s 
                                        == vlSelfRef.pipeline_tb__DOT__test_case))))) {
                VL_WRITEF_NX("\n===========================================\n       MATRIX INVERSION CHECK\n===========================================\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__41__expected_value = 0x00000038U;
                __Vtask_pipeline_tb__DOT__expect_reg__41__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000038U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__41__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__41__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__41__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__41__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__41__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__42__expected_value = 4U;
                __Vtask_pipeline_tb__DOT__expect_reg__42__reg_number = 5U;
                if (VL_UNLIKELY(((4U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__42__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__42__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__42__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__42__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__42__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__43__expected_value = 0xffffffe6U;
                __Vtask_pipeline_tb__DOT__expect_reg__43__reg_number = 6U;
                if (VL_UNLIKELY(((0xffffffe6U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[6U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__43__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__43__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__43__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__43__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__43__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__44__expected_value = 0xffffffebU;
                __Vtask_pipeline_tb__DOT__expect_reg__44__reg_number = 0x0000000aU;
                if (VL_UNLIKELY(((0xffffffebU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[10U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__44__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__44__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__44__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__44__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__44__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__45__expected_value = 0x00000020U;
                __Vtask_pipeline_tb__DOT__expect_reg__45__reg_number = 0x0000000bU;
                if (VL_UNLIKELY(((0x00000020U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[11U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__45__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__45__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__45__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__45__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__45__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__46__expected_value = 4U;
                __Vtask_pipeline_tb__DOT__expect_reg__46__reg_number = 0x0000000cU;
                if (VL_UNLIKELY(((4U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[12U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__46__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__46__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__46__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__46__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__46__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__47__expected_value = 0xfffffff1U;
                __Vtask_pipeline_tb__DOT__expect_reg__47__reg_number = 0x00000010U;
                if (VL_UNLIKELY(((0xfffffff1U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[16U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__47__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__47__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__47__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__47__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__47__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__48__expected_value = 0xffffffe7U;
                __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number = 0x00000011U;
                if (VL_UNLIKELY(((0xffffffe7U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[17U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__48__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__48__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__48__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__48__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__48__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__49__expected_value = 0x00000022U;
                __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number = 0x00000012U;
                if (VL_UNLIKELY(((0x00000022U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[18U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__49__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__49__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__49__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__49__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__49__expected_value);
                }
            } else if (VL_UNLIKELY(((("mat-inv-6x6"s 
                                      == vlSelfRef.pipeline_tb__DOT__test_case) 
                                     | ("mat-inv-6x6-softdiv"s 
                                        == vlSelfRef.pipeline_tb__DOT__test_case))))) {
                for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
                    for (int __Vi1 = 0; __Vi1 < 6; ++__Vi1) {
                        __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[__Vi0][__Vi1] = 0;
                    }
                }
                VL_WRITEF_NX("\n===========================================\n       6x6 MATRIX INVERSION CHECK\n===========================================\n",0);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][0U] = 0x00000044U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][1U] = 0xffffffeeU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][2U] = 4U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][3U] = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][4U] = 0U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][5U] = 0U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][0U] = 0xffffffeeU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][1U] = 0x00000049U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][2U] = 0xffffffedU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][3U] = 5U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][4U] = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][5U] = 0U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][0U] = 4U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][1U] = 0xffffffedU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][2U] = 0x00000049U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][3U] = 0xffffffedU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][4U] = 5U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][5U] = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][0U] = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][1U] = 5U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][2U] = 0xffffffedU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][3U] = 0x00000049U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][4U] = 0xffffffedU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][5U] = 4U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][0U] = 0U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][1U] = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][2U] = 5U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][3U] = 0xffffffedU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][4U] = 0x00000049U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][5U] = 0xffffffeeU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][0U] = 0U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][1U] = 0U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][2U] = 0xffffffffU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][3U] = 4U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][4U] = 0xffffffeeU;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][5U] = 0x00000044U;
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1030U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][0U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][0U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[0][0] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][0U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[0][0] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1031U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][1U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][1U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[0][1] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][1U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[0][1] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1032U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][2U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][2U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[0][2] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][2U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[0][2] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1033U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][3U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][3U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[0][3] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][3U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[0][3] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1034U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][4U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][4U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[0][4] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][4U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[0][4] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1035U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][5U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][5U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[0][5] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[0U][5U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[0][5] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1042U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][0U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][0U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[1][0] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][0U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[1][0] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1043U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][1U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][1U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[1][1] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][1U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[1][1] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1044U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][2U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][2U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[1][2] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][2U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[1][2] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1045U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][3U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][3U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[1][3] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][3U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[1][3] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1046U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][4U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][4U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[1][4] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][4U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[1][4] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1047U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][5U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][5U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[1][5] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[1U][5U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[1][5] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1054U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][0U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][0U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[2][0] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][0U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[2][0] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1055U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][1U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][1U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[2][1] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][1U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[2][1] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1056U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][2U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][2U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[2][2] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][2U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[2][2] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1057U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][3U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][3U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[2][3] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][3U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[2][3] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1058U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][4U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][4U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[2][4] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][4U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[2][4] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1059U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][5U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][5U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[2][5] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[2U][5U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[2][5] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1066U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][0U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][0U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[3][0] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][0U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[3][0] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1067U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][1U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][1U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[3][1] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][1U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[3][1] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1068U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][2U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][2U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[3][2] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][2U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[3][2] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1069U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][3U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][3U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[3][3] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][3U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[3][3] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1070U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][4U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][4U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[3][4] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][4U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[3][4] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1071U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][5U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][5U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[3][5] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[3U][5U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[3][5] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1078U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][0U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][0U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[4][0] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][0U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[4][0] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1079U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][1U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][1U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[4][1] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][1U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[4][1] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1080U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][2U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][2U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[4][2] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][2U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[4][2] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1081U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][3U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][3U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[4][3] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][3U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[4][3] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1082U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][4U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][4U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[4][4] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][4U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[4][4] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1083U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][5U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][5U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[4][5] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[4U][5U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[4][5] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1090U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][0U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][0U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[5][0] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][0U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[5][0] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1091U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][1U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][1U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[5][1] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][1U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[5][1] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1092U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][2U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][2U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[5][2] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][2U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[5][2] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1093U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][3U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][3U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[5][3] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][3U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[5][3] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1094U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][4U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][4U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[5][4] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][4U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[5][4] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
                __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[1095U];
                if (VL_UNLIKELY(((VL_LTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                             (__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][5U] 
                                              - (IData)(5U))) 
                                  | VL_GTS_III(32, __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value, 
                                               ((IData)(5U) 
                                                + __Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][5U])))))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:182: Assertion failed in %m: FAIL: inverse[5][5] = %0d (Q8.8), expected %0d +/- 5\n",5, 'M',vlSymsp->name(),"pipeline_tb.check_mat_inv_6x6.unnamedblk1.unnamedblk2", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value
                                 , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__expected_inverse[5U][5U]);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 182, "", false);
                }
                VL_WRITEF_NX("PASS: inverse[5][5] = %0d (Q8.8)\n",1
                             , '~',32,__Vtask_pipeline_tb__DOT__check_mat_inv_6x6__50__actual_value);
            } else if (VL_UNLIKELY((("mx-bypass-rs1-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                VL_WRITEF_NX("\n===========================================\n       MX RS1 ALU FORWARDING CHECK\n===========================================\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__52__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__52__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__52__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__52__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__52__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__52__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__52__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__53__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__53__reg_number = 2U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__53__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__53__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__53__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__53__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__53__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__54__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__54__name = "X/M -> Execute RS1 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__54__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__54__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__54__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__54__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:231: Assertion failed in %m: FAIL: MX ALU forwarding caused %0d stall(s)\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 231, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:248: Assertion failed in %m: FAIL: MX RS1 test had %0d squash(es)\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 248, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Execute RS1 forwarding works\n",0);
            } else if (VL_UNLIKELY((("mx-bypass-rs2-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                VL_WRITEF_NX("       MX RS2 ALU FORWARDING CHECK\n",0);
                __Vtask_pipeline_tb__DOT__expect_reg__56__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__56__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__56__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__56__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__56__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__56__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__56__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__57__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__57__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__57__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__57__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__57__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__57__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__57__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__58__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs2_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__58__name = "X/M -> Execute RS2 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__58__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__58__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__58__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__58__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:583: Assertion failed in %m: FAIL: MX RS2 forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 583, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:589: Assertion failed in %m: FAIL: MX RS2 test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 589, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Execute RS2 ALU forwarding works\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs1-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__60__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__60__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__60__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__60__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__60__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__60__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__60__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__61__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__61__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__61__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__61__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__61__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__61__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__61__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__62__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__62__reg_number = 3U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__62__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__62__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__62__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__62__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__62__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__63__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__63__name = "M/WB -> Execute RS1 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__63__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__63__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__63__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__63__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:273: Assertion failed in %m: FAIL: WX RS1 forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 273, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:279: Assertion failed in %m: FAIL: WX RS1 test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 279, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: M/WB -> Execute RS1 ALU forwarding works\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs2-alu"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__65__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__65__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__65__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__65__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__65__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__65__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__66__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__66__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__66__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__66__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__66__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__66__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__67__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__67__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__67__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__67__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__67__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__67__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__67__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__68__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs2_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__68__name = "M/WB -> Execute RS2 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__68__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__68__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__68__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__68__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:299: Assertion failed in %m: FAIL: WX RS2 forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 299, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:304: Assertion failed in %m: FAIL: WX RS2 test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_alu", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 304, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: M/WB -> Execute RS2 ALU forwarding works\n",0);
            } else if (VL_UNLIKELY((("load-use-stall"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__70__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__70__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__70__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__70__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__70__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__70__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__70__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__71__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__71__reg_number = 4U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__71__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__71__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__71__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__71__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__71__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__72__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__72__reg_number = 5U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__72__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__72__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__72__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__72__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__72__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__73__count 
                    = vlSelfRef.pipeline_tb__DOT__load_hazard_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__73__name = "Load-use hazard detected"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__73__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__73__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__73__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__73__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__74__count 
                    = vlSelfRef.pipeline_tb__DOT__stall_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__74__name = "Pipeline stall"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__74__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__74__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__74__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__74__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__75__count 
                    = vlSelfRef.pipeline_tb__DOT__load_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__75__name = "Memory load"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__75__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__75__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__75__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__75__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__76__count 
                    = vlSelfRef.pipeline_tb__DOT__store_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__76__name = "Memory store"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__76__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__76__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__76__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__76__count);
                }
                if (VL_UNLIKELY(((1U != vlSelfRef.pipeline_tb__DOT__stall_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:325: Assertion failed in %m: FAIL: Expected 1 load-use stall, got %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_load_use_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stall_events);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 325, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Exactly one load-use stall occurred\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:330: Assertion failed in %m: FAIL: Load-use test had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_load_use_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 330, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: Load-use hazard handling works\n",0);
            } else if (VL_UNLIKELY((("mx-bypass-rs1-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__78__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__78__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__78__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__78__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__78__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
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
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__79__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__79__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__80__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__80__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__80__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__80__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__80__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__80__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__80__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__81__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__81__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__81__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__81__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__81__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__81__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__81__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__82__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__82__name = "X/M -> Branch Comparator RS1 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__82__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__82__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__82__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__82__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__83__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__83__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__83__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__83__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__83__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__83__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:349: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 349, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:354: Assertion failed in %m: FAIL: MX RS1 branch forwarding had %0d unnecessary stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 354, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:359: Assertion failed in %m: FAIL: Non-taken branch caused %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 359, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Branch Comparator RS1 forwarding works\n",0);
            } else if (VL_UNLIKELY((("mx-bypass-rs2-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__85__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__85__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__85__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__85__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__85__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__85__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__85__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__86__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__86__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__86__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__86__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__86__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__86__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__86__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__87__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__87__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__87__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__87__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__87__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__87__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__87__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__88__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__88__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__88__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__88__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__88__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__88__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__88__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__89__count 
                    = vlSelfRef.pipeline_tb__DOT__mx_rs2_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__89__name = "X/M -> Branch Comparator RS2 forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__89__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__89__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__89__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__89__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__90__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__90__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__90__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__90__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__90__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__90__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:377: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 377, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:382: Assertion failed in %m: FAIL: MX RS2 branch forwarding had %0d stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 382, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:387: Assertion failed in %m: FAIL: Non-taken branch caused %0d squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_mx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 387, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary squashes\n",0);
                }
                VL_WRITEF_NX("PASS: X/M -> Branch Comparator RS2 forwarding works\n",0);
            } else if (VL_UNLIKELY((("br-taken"s == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__92__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__92__reg_number = 3U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__92__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__92__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__92__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__92__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__92__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__93__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__93__reg_number = 4U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__93__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__93__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__93__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__93__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__93__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__94__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__94__reg_number = 5U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__94__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__94__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__94__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__94__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__94__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__95__expected_value = 0U;
                __Vtask_pipeline_tb__DOT__expect_reg__95__reg_number = 6U;
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[6U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__95__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__95__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__95__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__95__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__95__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__96__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__96__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__96__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__96__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__96__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__96__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__97__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_taken_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__97__name = "Taken branch"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__97__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__97__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__97__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__97__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__98__count 
                    = vlSelfRef.pipeline_tb__DOT__flush_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__98__name = "Pipeline flush"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__98__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__98__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__98__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__98__count);
                }
                if (VL_UNLIKELY(((1U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:409: Assertion failed in %m: FAIL: Expected 1 taken branch, got %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_br_taken", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__branch_taken_events);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 409, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Exactly one branch was taken\n",0);
                }
                if (VL_UNLIKELY(((1U != vlSelfRef.pipeline_tb__DOT__flush_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:414: Assertion failed in %m: FAIL: Expected 1 flush event, got %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_br_taken", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__flush_events);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 414, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Pipeline flushed correctly\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:419: Assertion failed in %m: FAIL: Taken branch caused %0d unexpected stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_br_taken", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 419, "", false);
                } else {
                    VL_WRITEF_NX("PASS: No unnecessary stalls\n",0);
                }
                VL_WRITEF_NX("PASS: Wrong-path instructions were squashed\nPASS: Taken branch and pipeline flushing work\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs1-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__100__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__100__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__100__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__100__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__100__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__100__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__100__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__101__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__101__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__101__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__101__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__101__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__101__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__101__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__102__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__102__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__102__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__102__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__102__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__102__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__102__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__103__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__103__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__103__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__103__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__103__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__103__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__103__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__104__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__104__name = "WX RS1 branch forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__104__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__104__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__104__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__104__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__105__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__105__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__105__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__105__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__105__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__105__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:439: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 439, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:444: Assertion failed in %m: FAIL: Unexpected stalls: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 444, "", false);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:447: Assertion failed in %m: FAIL: Unexpected squashes: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs1_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 447, "", false);
                }
                VL_WRITEF_NX("PASS: No unnecessary stalls or squashes\nPASS: M/WB -> Branch Comparator RS1 forwarding works\n",0);
            } else if (VL_UNLIKELY((("wx-bypass-rs2-brcomp"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__107__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__107__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__107__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__107__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__107__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__107__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__107__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__108__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__108__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__108__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__108__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__108__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__108__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__108__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__109__expected_value = 0x0000001eU;
                __Vtask_pipeline_tb__DOT__expect_reg__109__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000001eU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__109__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__109__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__109__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__109__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__109__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__110__expected_value = 0x00000028U;
                __Vtask_pipeline_tb__DOT__expect_reg__110__reg_number = 4U;
                if (VL_UNLIKELY(((0x00000028U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__110__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__110__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__110__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__110__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__110__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__111__count 
                    = vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__111__name = "WX RS2 branch forwarding"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__111__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__111__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__111__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__111__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__112__count 
                    = vlSelfRef.pipeline_tb__DOT__branch_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__112__name = "Branch reached Execute"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__112__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__112__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__112__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__112__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__branch_taken_events)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:465: Assertion failed in %m: FAIL: Branch was incorrectly taken\n",3, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 465, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Branch correctly not taken\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:470: Assertion failed in %m: FAIL: Unexpected stalls: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 470, "", false);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:473: Assertion failed in %m: FAIL: Unexpected squashes: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wx_rs2_brcomp", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 473, "", false);
                }
                VL_WRITEF_NX("PASS: No unnecessary stalls or squashes\nPASS: M/WB -> Branch Comparator RS2 forwarding works\n",0);
            } else if (VL_UNLIKELY((("wm-bypass-rs2-mem"s 
                                     == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__114__expected_value = 0x010ffff8U;
                __Vtask_pipeline_tb__DOT__expect_reg__114__reg_number = 2U;
                if (VL_UNLIKELY(((0x010ffff8U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__114__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__114__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__114__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__114__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__114__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__115__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__115__reg_number = 3U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__115__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__115__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__115__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__115__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__115__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__116__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__116__reg_number = 4U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[4U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__116__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__116__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__116__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__116__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__116__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__117__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__117__reg_number = 5U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[5U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__117__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__117__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__117__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__117__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__117__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__118__count 
                    = vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__118__name = "RS2 forwarding into store"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__118__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__118__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__118__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__118__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__119__count 
                    = vlSelfRef.pipeline_tb__DOT__store_data_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__119__name = "Correct store data reached Memory"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__119__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__119__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__119__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__119__count);
                }
                __Vtask_pipeline_tb__DOT__require_event__120__count 
                    = vlSelfRef.pipeline_tb__DOT__load_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__120__name = "Memory load"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__120__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__120__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__120__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__120__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:493: Assertion failed in %m: FAIL: Store forwarding had %0d unexpected stalls\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wm_rs2_mem", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 493, "", false);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:496: Assertion failed in %m: FAIL: Store forwarding had %0d unexpected squashes\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wm_rs2_mem", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 496, "", false);
                }
                VL_WRITEF_NX("PASS: Store data correctly forwarded\nPASS: Memory returned the stored value\nPASS: Store forwarding works\n",0);
            } else if (VL_LIKELY((("wd-stall"s == vlSelfRef.pipeline_tb__DOT__test_case)))) {
                __Vtask_pipeline_tb__DOT__expect_reg__122__expected_value = 0x0000000aU;
                __Vtask_pipeline_tb__DOT__expect_reg__122__reg_number = 1U;
                if (VL_UNLIKELY(((0x0000000aU != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[1U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__122__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__122__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__122__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__122__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__122__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__123__expected_value = 0x00000014U;
                __Vtask_pipeline_tb__DOT__expect_reg__123__reg_number = 2U;
                if (VL_UNLIKELY(((0x00000014U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[2U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__123__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__123__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__123__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__123__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__123__expected_value);
                }
                __Vtask_pipeline_tb__DOT__expect_reg__124__expected_value = 0x00000032U;
                __Vtask_pipeline_tb__DOT__expect_reg__124__reg_number = 3U;
                if (VL_UNLIKELY(((0x00000032U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[3U])))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:11: Assertion failed in %m: FAIL: x%0d = %h, expected %h\n",6, 'M',vlSymsp->name(),"pipeline_tb.expect_reg", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__124__reg_number
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                                 [(0x0000001fU & __Vtask_pipeline_tb__DOT__expect_reg__124__reg_number)]
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__124__expected_value);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 11, "", false);
                } else {
                    VL_WRITEF_NX("PASS: x%0d = %h\n",2
                                 , '~',32,__Vtask_pipeline_tb__DOT__expect_reg__124__reg_number
                                 , '#',32,__Vtask_pipeline_tb__DOT__expect_reg__124__expected_value);
                }
                __Vtask_pipeline_tb__DOT__require_event__125__count 
                    = vlSelfRef.pipeline_tb__DOT__wd_rs1_events;
                vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__125__name = "Writeback -> Decode RS1 bypass"s;
                if (VL_UNLIKELY((VL_GTES_III(32, 0U, __Vtask_pipeline_tb__DOT__require_event__125__count)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:601: Assertion failed in %m: FAIL: Expected event did not occur: %s\n",4, 'M',vlSymsp->name(),"pipeline_tb.require_event", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__125__name));
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 601, "", false);
                } else {
                    VL_WRITEF_NX("PASS: %s occurred (%0d time(s))\n",2
                                 , 'S',&(vlSelfRef.__Vtask_pipeline_tb__DOT__require_event__125__name)
                                 , '~',32,__Vtask_pipeline_tb__DOT__require_event__125__count);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__stalls)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:513: Assertion failed in %m: FAIL: Unexpected stalls: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wd_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__stalls);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 513, "", false);
                } else {
                    VL_WRITEF_NX("PASS: Dependency resolved without stalling\n",0);
                }
                if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__squashes)))) {
                    VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:518: Assertion failed in %m: FAIL: Unexpected squashes: %0d\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_wd_stall", 'T',-9
                                 , '#',64,VL_TIME_UNITED_Q(1000)
                                 , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
                    VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 518, "", false);
                }
                VL_WRITEF_NX("PASS: Writeback -> Decode dependency handled correctly\n",0);
            } else {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_checks.svh:566: Assertion failed in %m: FAIL: TEST_CASE '%s' has not been implemented yet\n",4, 'M',vlSymsp->name(),"pipeline_tb.check_selected_test", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , 'S',&(vlSelfRef.pipeline_tb__DOT__test_case));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_checks.svh", 566, "", false);
            }
            VL_WRITEF_NX("\n===========================================\n       PIPELINE COVERAGE SUMMARY\n===========================================\nTest Case     : %s\nStalls Seen   : %0d\nSquashes Seen : %0d\n===========================================\n\n",3
                         , 'S',&(vlSelfRef.pipeline_tb__DOT__test_case)
                         , '~',32,vlSelfRef.pipeline_tb__DOT__stalls
                         , '~',32,vlSelfRef.pipeline_tb__DOT__squashes);
            vlSelfRef.pipeline_tb__DOT__cpi = (VL_LTS_III(32, 0U, vlSelfRef.pipeline_tb__DOT__insn_exe)
                                                ? (
                                                   VL_ISTOR_D_I(32, vlSelfRef.pipeline_tb__DOT__total_cycles) 
                                                   / 
                                                   VL_ISTOR_D_I(32, vlSelfRef.pipeline_tb__DOT__insn_exe))
                                                : 0.0);
            vlSelfRef.pipeline_tb__DOT__total_latency_ns 
                = VL_MULS_III(32, (IData)(2U), vlSelfRef.pipeline_tb__DOT__total_cycles);
            VL_WRITEF_NX("Total Cycles          : %0d\nTotal Latency         : %0d cycles (%0d ns)\nStalls                : %0d\nSquashes              : %0d\nExecuted Instructions : %0d\nFinal CPI             : %0.2f\n===========================================\n              TEST PASSED\n===========================================\n",7
                         , '~',32,vlSelfRef.pipeline_tb__DOT__total_cycles
                         , '~',32,vlSelfRef.pipeline_tb__DOT__total_cycles
                         , '~',32,vlSelfRef.pipeline_tb__DOT__total_latency_ns
                         , '~',32,vlSelfRef.pipeline_tb__DOT__stalls
                         , '~',32,vlSelfRef.pipeline_tb__DOT__squashes
                         , '~',32,vlSelfRef.pipeline_tb__DOT__insn_exe
                         , 'D',vlSelfRef.pipeline_tb__DOT__cpi);
            VL_FINISH_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 122, "");
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst)))) {
        if (VL_UNLIKELY(((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x[0U])))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:56: Assertion failed in %m: FAIL: x0 was modified\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 56, "", false);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard) {
            vlSelfRef.pipeline_tb__DOT__load_hazard_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__load_hazard_events);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__stall) {
            vlSelfRef.pipeline_tb__DOT__stall_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__stall_events);
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) {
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
             & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o))) {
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
        if (VL_UNLIKELY(((0U != (3U & vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:63: Assertion failed in %m: FAIL: PC became misaligned: %h\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000)
                         , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o);
            VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 63, "", false);
        }
        if ((0U == vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc)) {
            if (VL_UNLIKELY(((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren) 
                               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren)) 
                              | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:72: Assertion failed in %m: FAIL: D/X bubble has memory/control side effects\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 72, "", false);
            }
            if (VL_UNLIKELY((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren) 
                              & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:76: Assertion failed in %m: FAIL: D/X bubble writes register x%0d\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',5,(IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 76, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o)))) {
            vlSelfRef.pipeline_tb__DOT__mx_rs1_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__mx_rs1_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:91: Assertion failed in %m: FAIL: MX RS1 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 91, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o)))) {
            vlSelfRef.pipeline_tb__DOT__mx_rs2_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__mx_rs2_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:101: Assertion failed in %m: FAIL: MX RS2 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 101, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs1_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs1_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:116: Assertion failed in %m: FAIL: WX RS1 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 116, "", false);
            }
        }
        if (((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs2_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs2_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:126: Assertion failed in %m: FAIL: WX RS2 forwarded data is incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 126, "", false);
            }
        }
        if (VL_UNLIKELY(((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
                           & (0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1))) 
                          & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o)))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:137: Assertion failed in %m: FAIL: False forwarding detected for x0 on RS1\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 137, "", false);
        }
        if (VL_UNLIKELY(((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
                           & (0U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2))) 
                          & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o)))))) {
            VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:141: Assertion failed in %m: FAIL: False forwarding detected for x0 on RS2\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 141, "", false);
        }
        if ((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
              & (0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:187: Assertion failed in %m: FAIL: WX RS1 branch forwarding data incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 187, "", false);
            }
        }
        if ((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
              & (0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode))) 
             & (2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o)))) {
            vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:201: Assertion failed in %m: FAIL: WX RS2 branch forwarding data incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 201, "", false);
            }
        }
        if (((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc) 
               & (0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o))) 
              & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open)) 
             & ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
                == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o)))) {
            vlSelfRef.pipeline_tb__DOT__wd_rs1_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__wd_rs1_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:218: Assertion failed in %m: FAIL: Writeback -> Decode RS1 data incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 218, "", false);
            }
        }
        if ((((0U != vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc) 
              & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren)) 
             & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o)))) {
            vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events);
            if (VL_UNLIKELY(((vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
                              != vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:235: Assertion failed in %m: FAIL: Store RS2 forwarding incorrect\n",3, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 235, "", false);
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
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 252, "", false);
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_monitors.svh:255: Assertion failed in %m: FAIL: Memory store input = %0d, expected 10\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data);
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb/pipeline_monitors.svh", 255, "", false);
            }
        }
    }
}

void Vpipeline_tb___024root___nba_sequent__TOP__3(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_sequent__TOP__3\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__iter 
        = vlSelfRef.__Vdly__pipeline_tb__DOT__dut__DOT__div1__DOT__iter;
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
    vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i 
        = ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel))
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
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    // Body
    if (vlSelfRef.pipeline_tb__DOT__rst) {
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1 = 0U;
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2 = 0U;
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
        if ((1U & ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush)))) {
            if (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                 | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1 = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2 = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd = 0U;
            } else {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_insn 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2 
                    = vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o;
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
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                   & ((0x6fU == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                      | (0x67U == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                   & (3U == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                   & (0x23U == (0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren 
                = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                       | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                   & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren));
        }
        if (vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn = 0x00000013U;
        } else if ((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__stall)))) {
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                = vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn;
        }
    }
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m = 
        ((0x33U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
         & (1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div 
        = (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
            >> 2U) & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__start 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_busy_o) 
               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done))) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_mul_en = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs2sel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.pipeline_tb__DOT__dut__DOT__control1__DOT__mul_op_o = 0U;
    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) {
                                if ((1U == (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                            >> 0x00000019U))) {
                                    if ((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                  >> 0x0000000eU)))) {
                                        vlSelfRef.pipeline_tb__DOT__dut__DOT__c_mul_en = 1U;
                                        vlSelfRef.pipeline_tb__DOT__dut__DOT__control1__DOT__mul_op_o 
                                            = ((0x00002000U 
                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                ? (
                                                   (0x00001000U 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                    ? 3U
                                                    : 2U)
                                                : (
                                                   (0x00001000U 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                                                    ? 1U
                                                    : 0U));
                                    }
                                }
                                vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    __VdfgRegularize_h6e95ff9d_0_4 = ((((- (IData)(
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
        vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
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
                                                     ? __VdfgRegularize_h6e95ff9d_0_4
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
                                    vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren = 1U;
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
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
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
                vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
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
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
                = (((4U & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_12
                     : __VdfgRegularize_h6e95ff9d_0_4) 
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
            vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_imm_i 
                = (__VdfgRegularize_h6e95ff9d_0_4 & 
                   ((- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o 
        = (0x0000001fU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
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
    vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o 
        = (0x0000001fU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o)) 
                 | ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o)))));
}

void Vpipeline_tb___024root___nba_comb__TOP__0(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___nba_comb__TOP__0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__multiplication1__DOT__start_i 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_busy_o) 
               | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done))) 
           & ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                  >> 2U)) & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m)));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold 
        = ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div)
                ? (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div_done)
                : (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mul_done))) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i 
        = ((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
             == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o)) 
            & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
           [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o]);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
        = ((1U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold)) 
           & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__stall = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__hold) 
                                                   | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__load_hazard));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvd_neg 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)) 
           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i 
              >> 0x0000001fU));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dividend_i);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg 
        = ((~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)) 
           & (vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i 
              >> 0x0000001fU));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_mag 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__dvs_neg)
            ? (- vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i)
            : vlSelfRef.pipeline_tb__DOT__dut__DOT__div1__DOT__divisor_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                == vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                < vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = VL_LTS_III(32, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o 
        = ((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
           & ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
               ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                   ? ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                          >= vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                       : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                   : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                       ? VL_GTES_III(32, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                       : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
               : ((~ ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3) 
                      >> 1U)) & ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                                  ? (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                     != vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                  : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_m)
                                                    ? 
                                                   ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_is_div)
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3))
                                                      ? vlSelfRef.pipeline_tb__DOT__dut__DOT__div_rem
                                                      : vlSelfRef.pipeline_tb__DOT__dut__DOT__div_quo)
                                                     : 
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
                                                                       >> 2U)))))))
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
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                                                           : 
                                                          (1U 
                                                           & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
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
                                                        VL_SHIFTRS_III(32,32,5, vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                                                       (0x0000001fU 
                                                                        & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         >> 
                                                         (0x0000001fU 
                                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         << 
                                                         (0x0000001fU 
                                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         ^ vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         | vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel))
                                                         ? 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         - vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                         : 
                                                        (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                         + vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))))));
    vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush 
        = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel) 
           | (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o));
}

void Vpipeline_tb___024root___eval_nba(Vpipeline_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root___eval_nba\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__3(vlSelf);
        vlSelfRef.__Vm_traceActivity[7U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_sequent__TOP__4(vlSelf);
        vlSelfRef.__Vm_traceActivity[8U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vpipeline_tb___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[9U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__5
            IData/*31:0*/ __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter;
            __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter = 0;
            __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter 
                = ((IData)(1U) + vlSelfRef.pipeline_tb__DOT__counter);
            vlSelfRef.pipeline_tb__DOT__rst = VL_GTS_III(32, 2U, vlSelfRef.pipeline_tb__DOT__counter);
            if (VL_UNLIKELY((VL_GTES_III(32, vlSelfRef.pipeline_tb__DOT__counter, vlSelfRef.pipeline_tb__DOT__timeout_limit)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: pipeline_tb.sv:79: Assertion failed in %m: FAIL: Simulation timeout for %s\n",4, 'M',vlSymsp->name(),"pipeline_tb", 'T',-9
                             , '#',64,VL_TIME_UNITED_Q(1000)
                             , 'S',&(vlSelfRef.pipeline_tb__DOT__test_case));
                VL_STOP_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 79, "", false);
            }
            vlSelfRef.pipeline_tb__DOT__counter = __Vinline_0__nba_sequent__TOP__5___Vdly__pipeline_tb__DOT__counter;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                = (vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__rst))))));
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
            if (vlSelfRef.pipeline_tb__DOT__rst) {
                vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn = 0U;
                vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o = 0U;
            } else {
                if (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                        = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                        [(0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                          - (IData)(0x01000000U)) 
                                         >> 2U))];
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                        (0x00000018U 
                                         & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                            << 3U)));
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o 
                        = ((4U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                            ? ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                                    ? (0x0000ffffU 
                                       & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                    : (0x000000ffU 
                                       & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                            : ((2U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                                ? vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                : ((1U & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3))
                                    ? (((- (IData)(
                                                   (1U 
                                                    & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                       >> 0x0fU)))) 
                                        << 0x00000010U) 
                                       | (0x0000ffffU 
                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                    : (((- (IData)(
                                                   (1U 
                                                    & (vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                       >> 7U)))) 
                                        << 8U) | (0x000000ffU 
                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
                }
                if (VL_LIKELY((((0x01000000U <= vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o) 
                                & (0x01100000U > ((IData)(3U) 
                                                  + vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o)))))) {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn 
                        = vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                        [(0x0003ffffU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                          - (IData)(0x01000000U)) 
                                         >> 2U))];
                } else {
                    vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
                    VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                                 , '#',32,vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o
                                 , '#',32,((vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                            - (IData)(0x01000000U)) 
                                           >> 2U));
                }
            }
        }
        vlSelfRef.__Vm_traceActivity[10U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i 
                = ((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush)
                    ? vlSelfRef.pipeline_tb__DOT__dut__DOT__e_res
                    : vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o);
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
        VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 12, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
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
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vpipeline_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/pipeline_tb.sv", 12, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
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
