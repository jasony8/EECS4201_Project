// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vperf_tb.h for the primary calling header

#include "Vperf_tb__pch.h"

VlCoroutine Vperf_tb___024root___eval_initial__TOP__Vtiming__0(Vperf_tb___024root* vlSelf);
VlCoroutine Vperf_tb___024root___eval_initial__TOP__Vtiming__1(Vperf_tb___024root* vlSelf);

void Vperf_tb___024root___eval_initial(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_initial\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0;
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
        vlSymsp->_vm_contextp__->dumpfile("perf_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
        __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                   vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path);
        if (VL_LIKELY((__Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0))) {
            VL_READMEM_N(true, 32, 1000, 0, vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path
                         ,  &(vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory)
                         , 0, ~0ULL);
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %m: MEM_PATH not provided\n",3, 'M',vlSymsp->name(),"perf_tb.dut.memory1.ram.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("../code/../code/main_memory.sv", 63, "", false);
        }
        __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00040000U, __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[(0x0003ffffU 
                                                                                & __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
                = (VL_GTS_III(32, 0x000003e8U, __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                    ? ((0x03e7U >= (0x000003ffU & __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory
                       [(0x000003ffU & __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                        : 0U) : 0U);
            __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vinline_0__eval_initial__TOP_perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        VL_WRITEF_NX("MEMORY: Loaded program\n",0);
    }
    Vperf_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vperf_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vperf_tb___024root____VbeforeTrig_h6482bd15__0(Vperf_tb___024root* vlSelf, const char* __VeventDescription);
void Vperf_tb___024root____VbeforeTrig_hd4fdf354__0(Vperf_tb___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vperf_tb___024root___eval_initial__TOP__Vtiming__0(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (vlSelfRef.perf_tb__DOT__rst) {
        Vperf_tb___024root____VbeforeTrig_h6482bd15__0(vlSelf, 
                                                       "@( (~ perf_tb.rst))");
        co_await vlSelfRef.__VtrigSched_h6482bd15__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (~ perf_tb.rst))", 
                                                             "perf_tb.sv", 
                                                             234);
    }
    while (true) {
        Vperf_tb___024root____VbeforeTrig_hd4fdf354__0(vlSelf, 
                                                       "@(posedge perf_tb.clk)");
        co_await vlSelfRef.__VtrigSched_hd4fdf354__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge perf_tb.clk)", 
                                                             "perf_tb.sv", 
                                                             238);
        vlSelfRef.perf_tb__DOT__total_cycles = ((IData)(1U) 
                                                + vlSelfRef.perf_tb__DOT__total_cycles);
        if (vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) {
            vlSelfRef.perf_tb__DOT__squashes = ((IData)(1U) 
                                                + vlSelfRef.perf_tb__DOT__squashes);
        } else if (vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall) {
            vlSelfRef.perf_tb__DOT__stalls = ((IData)(1U) 
                                              + vlSelfRef.perf_tb__DOT__stalls);
        }
        if ((0U != vlSelfRef.perf_tb__DOT__dut__DOT__mw_pc)) {
            vlSelfRef.perf_tb__DOT__insn_exe = ((IData)(1U) 
                                                + vlSelfRef.perf_tb__DOT__insn_exe);
        }
    }
    co_return;
}

VlCoroutine Vperf_tb___024root___eval_initial__TOP__Vtiming__1(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "perf_tb.sv", 
                                             18);
        vlSelfRef.perf_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.perf_tb__DOT__clk)));
    }
    co_return;
}

bool Vperf_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___trigger_anySet__act\n"); );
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

void Vperf_tb___024root___nba_sequent__TOP__1(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___nba_sequent__TOP__1\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__perf_tb__DOT__counter;
    __Vdly__perf_tb__DOT__counter = 0;
    CData/*7:0*/ __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    IData/*17:0*/ __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    IData/*17:0*/ __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    IData/*17:0*/ __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    IData/*17:0*/ __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    __Vdly__perf_tb__DOT__counter = vlSelfRef.perf_tb__DOT__counter;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    vlSelfRef.__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0U;
    vlSelfRef.__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0U;
    if (vlSelfRef.perf_tb__DOT__rst) {
        vlSelfRef.__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 1U;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_data = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_alu_res = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_imm = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_pc = 0U;
    } else {
        if (((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_regwren) 
             & (0U != (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd)))) {
            vlSelfRef.__VdlyVal__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i;
            vlSelfRef.__VdlyDim0__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd;
            vlSelfRef.__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 1U;
        }
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
            = vlSelfRef.perf_tb__DOT__dut__DOT__bypass_rs2_data;
        if ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall)))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush)
                    ? vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i
                    : ((IData)(4U) + vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i));
        }
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_data = vlSelfRef.perf_tb__DOT__dut__DOT__m_data_o;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3 
            = vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_alu_res 
            = vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel 
            = vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_imm = vlSelfRef.perf_tb__DOT__dut__DOT__xm_imm;
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_pc = vlSelfRef.perf_tb__DOT__dut__DOT__xm_pc;
    }
    if (vlSelfRef.perf_tb__DOT__dut__DOT__xm_memwren) {
        if ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                   - (IData)(0x01000000U)) 
                                  >> 2U));
            __VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (vlSelfRef.perf_tb__DOT__rst) {
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_imm = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_pc = 0U;
    } else {
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
            = vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__res_o;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel 
            = vlSelfRef.perf_tb__DOT__dut__DOT__dx_wbsel;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_imm = vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_pc = vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc;
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__xm_memren = (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
                                                   && (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_memren));
    if (__VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__xm_memwren = 
        ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
         && (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_memwren));
    vlSelfRef.perf_tb__DOT__dut__DOT__mw_regwren = 
        ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
         && (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_regwren));
    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__xm_regwren = 
        ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
         && (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_regwren));
    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.perf_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data))));
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((1U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data));
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res)));
        } else if ((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.perf_tb__DOT__dut__DOT__xm_rs2data;
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res)));
        }
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.perf_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_wbsel)))))));
}

void Vperf_tb___024root___nba_sequent__TOP__2(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___nba_sequent__TOP__2\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2sel = (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
                                                   && ((~ 
                                                        ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                                                         | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                                                       & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__c_rs2sel)));
    if (vlSelfRef.perf_tb__DOT__rst) {
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_shamt = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct7 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_opcode = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1data = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2data = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_wbsel = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc = 0U;
    } else if (((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) {
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_shamt = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_insn = 0x00000013U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct7 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_opcode = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1data = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2data = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3 = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_wbsel = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc = 0U;
    } else {
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_shamt 
            = (0x0000001fU & vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o);
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel 
            = vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1 = vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2 = vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_insn = vlSelfRef.perf_tb__DOT__dut__DOT__d_insn;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct7 
            = (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
               >> 0x00000019U);
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_opcode 
            = (0x0000007fU & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn);
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1data 
            = ((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd) 
                 == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o)) 
                & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x
               [vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o]);
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2data 
            = ((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd) 
                 == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o)) 
                & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x
               [vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o]);
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3 
            = (7U & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                     >> 0x0000000cU));
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_wbsel 
            = vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm = vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o;
        vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc = vlSelfRef.perf_tb__DOT__dut__DOT__d_pc;
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1sel = (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
                                                   && ((~ 
                                                        ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                                                         | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                                                       & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel)));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_immsel = (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
                                                   && (1U 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                                                            | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                                                          & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_pcsel = ((~ (IData)(vlSelfRef.perf_tb__DOT__rst)) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                                                       | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                                                     & ((0x6fU 
                                                         == 
                                                         (0x0000007fU 
                                                          & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                        | (0x67U 
                                                           == 
                                                           (0x0000007fU 
                                                            & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_memren = (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
                                                   && ((~ 
                                                        ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                                                         | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
                                                       & (3U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_memwren = 
        ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
         && ((~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                 | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
             & (0x23U == (0x0000007fU & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_regwren = 
        ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))) 
         && ((~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                 | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))) 
             & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren)));
    if (((IData)(vlSelfRef.perf_tb__DOT__rst) | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush))) {
        vlSelfRef.perf_tb__DOT__dut__DOT__d_pc = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall)))) {
        vlSelfRef.perf_tb__DOT__dut__DOT__d_pc = vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o;
    }
}

void Vperf_tb___024root___nba_sequent__TOP__3(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___nba_sequent__TOP__3\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[10U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[11U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[12U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[13U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[14U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[15U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[16U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[17U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[18U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[19U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[20U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[21U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[22U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[23U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[24U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[25U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[26U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[27U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[28U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[29U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[30U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[31U] = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
    }
    if (vlSelfRef.__VdlySet__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__x[vlSelfRef.__VdlyDim0__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33] 
            = vlSelfRef.__VdlyVal__perf_tb__DOT__dut__DOT__register_file1__DOT__x__v33;
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i 
        = ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.perf_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.perf_tb__DOT__dut__DOT__mw_alu_res));
    if (vlSelfRef.perf_tb__DOT__rst) {
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd = 0U;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd = 0U;
    } else {
        vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd = vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd;
        vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd = vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd;
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd)));
}

void Vperf_tb___024root___nba_sequent__TOP__4(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___nba_sequent__TOP__4\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd = ((IData)(vlSelfRef.perf_tb__DOT__rst)
                                                ? 0U
                                                : (
                                                   ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush) 
                                                    | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall))
                                                    ? 0U
                                                    : 
                                                   (0x0000001fU 
                                                    & ((vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                        >> 7U) 
                                                       & (- (IData)(
                                                                    ((0x23U 
                                                                      != 
                                                                      (0x0000007fU 
                                                                       & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                                     & (0x63U 
                                                                        != 
                                                                        (0x0000007fU 
                                                                         & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)))))))));
    if (((IData)(vlSelfRef.perf_tb__DOT__rst) | (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush))) {
        vlSelfRef.perf_tb__DOT__dut__DOT__d_insn = 0x00000013U;
    } else if ((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall)))) {
        vlSelfRef.perf_tb__DOT__dut__DOT__d_insn = vlSelfRef.perf_tb__DOT__dut__DOT__f_insn;
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.perf_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
            = ((- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                    = ((((- (IData)((vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                = (((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.perf_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.perf_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__imm_o 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.perf_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o 
        = (0x0000001fU & ((vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o 
        = (0x0000001fU & ((vlSelfRef.perf_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.perf_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__stall 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs2_o)) 
                 | ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__decode1__DOT__rs1_o)))));
}

void Vperf_tb___024root___nba_comb__TOP__0(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___nba_comb__TOP__0\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o 
        = ((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o 
        = ((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__mw_open))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o))
                    ? vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                    : vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.perf_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
            ? vlSelfRef.perf_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o))
                ? vlSelfRef.perf_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                : vlSelfRef.perf_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.perf_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                == vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                < vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i);
    vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.perf_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.perf_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               ^ vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               | vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               & vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               - vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                            : (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                               + vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))));
    vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush 
        = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                             >= vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                      : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                  : ((~ ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        != vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
}

void Vperf_tb___024root___eval_nba(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_nba\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__0
            IData/*31:0*/ __Vinline_0__nba_sequent__TOP__0___Vdly__perf_tb__DOT__ecall_delay_cnt;
            __Vinline_0__nba_sequent__TOP__0___Vdly__perf_tb__DOT__ecall_delay_cnt = 0;
            __Vinline_0__nba_sequent__TOP__0___Vdly__perf_tb__DOT__ecall_delay_cnt 
                = vlSelfRef.perf_tb__DOT__ecall_delay_cnt;
            if ((0x00000073U == vlSelfRef.perf_tb__DOT__dut__DOT__f_insn)) {
                __Vinline_0__nba_sequent__TOP__0___Vdly__perf_tb__DOT__ecall_delay_cnt = 5U;
            } else if (VL_LTS_III(32, 1U, vlSelfRef.perf_tb__DOT__ecall_delay_cnt)) {
                __Vinline_0__nba_sequent__TOP__0___Vdly__perf_tb__DOT__ecall_delay_cnt 
                    = (vlSelfRef.perf_tb__DOT__ecall_delay_cnt 
                       - (IData)(1U));
            } else if (VL_UNLIKELY(((1U == vlSelfRef.perf_tb__DOT__ecall_delay_cnt)))) {
                VL_WRITEF_NX("========== Simulation Completed ==========\n",0);
                __Vinline_0__nba_sequent__TOP__0___Vdly__perf_tb__DOT__ecall_delay_cnt = 0U;
                vlSelfRef.perf_tb__DOT__cpi = (VL_LTS_III(32, 0U, 
                                                          ((vlSelfRef.perf_tb__DOT__total_cycles 
                                                            - vlSelfRef.perf_tb__DOT__stalls) 
                                                           - vlSelfRef.perf_tb__DOT__squashes))
                                                ? (
                                                   VL_ISTOR_D_I(32, vlSelfRef.perf_tb__DOT__total_cycles) 
                                                   / 
                                                   VL_ISTOR_D_I(32, vlSelfRef.perf_tb__DOT__insn_exe))
                                                : 0.0);
                VL_WRITEF_NX("\n===========================================\n       PIPELINE PERFORMANCE METRICS       \n===========================================\nTotal Cycles : %0d\nStalls       : %0d\nSquashes     : %0d\nFinal CPI    : %0.2f\n===========================================\n\n",4
                             , '~',32,vlSelfRef.perf_tb__DOT__total_cycles
                             , '~',32,vlSelfRef.perf_tb__DOT__stalls
                             , '~',32,vlSelfRef.perf_tb__DOT__squashes
                             , 'D',vlSelfRef.perf_tb__DOT__cpi);
                VL_FINISH_MT("perf_tb.sv", 314, "");
            }
            vlSelfRef.perf_tb__DOT__ecall_delay_cnt 
                = __Vinline_0__nba_sequent__TOP__0___Vdly__perf_tb__DOT__ecall_delay_cnt;
        }
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vperf_tb___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vperf_tb___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vperf_tb___024root___nba_sequent__TOP__3(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vperf_tb___024root___nba_sequent__TOP__4(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vperf_tb___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__5
            IData/*31:0*/ __Vinline_0__nba_sequent__TOP__5___Vdly__perf_tb__DOT__counter;
            __Vinline_0__nba_sequent__TOP__5___Vdly__perf_tb__DOT__counter = 0;
            __Vinline_0__nba_sequent__TOP__5___Vdly__perf_tb__DOT__counter 
                = ((IData)(1U) + vlSelfRef.perf_tb__DOT__counter);
            vlSelfRef.perf_tb__DOT__rst = VL_GTS_III(32, 2U, vlSelfRef.perf_tb__DOT__counter);
            if (VL_UNLIKELY(((0x00002710U <= vlSelfRef.perf_tb__DOT__counter)))) {
                VL_WRITEF_NX("========== Simulation TIMEOUT ==========\n",0);
                VL_FINISH_MT("perf_tb.sv", 214, "");
            }
            vlSelfRef.perf_tb__DOT__counter = __Vinline_0__nba_sequent__TOP__5___Vdly__perf_tb__DOT__counter;
            vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                = (vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc 
                   & (- (IData)((1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst))))));
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
            vlSelfRef.perf_tb__DOT__dut__DOT__f_insn = 0U;
            vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
            vlSelfRef.perf_tb__DOT__dut__DOT__m_data_o = 0U;
            if (vlSelfRef.perf_tb__DOT__rst) {
                vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__f_insn = 0U;
                vlSelfRef.perf_tb__DOT__dut__DOT__m_data_o = 0U;
            } else {
                if (vlSelfRef.perf_tb__DOT__dut__DOT__xm_memren) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                        = vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                        [(0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                          - (IData)(0x01000000U)) 
                                         >> 2U))];
                    vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                        (0x00000018U 
                                         & (vlSelfRef.perf_tb__DOT__dut__DOT__xm_alu_res 
                                            << 3U)));
                    vlSelfRef.perf_tb__DOT__dut__DOT__m_data_o 
                        = ((4U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                            ? ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                                ? vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                                    ? (0x0000ffffU 
                                       & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                                    : (0x000000ffU 
                                       & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                            : ((2U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                                ? vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                                : ((1U & (IData)(vlSelfRef.perf_tb__DOT__dut__DOT__xm_funct3))
                                    ? (((- (IData)(
                                                   (1U 
                                                    & (vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                       >> 0x0fU)))) 
                                        << 0x00000010U) 
                                       | (0x0000ffffU 
                                          & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                                    : (((- (IData)(
                                                   (1U 
                                                    & (vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                       >> 7U)))) 
                                        << 8U) | (0x000000ffU 
                                                  & vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
                }
                if (VL_LIKELY((((0x01000000U <= vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o) 
                                & (0x01100000U > ((IData)(3U) 
                                                  + vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o)))))) {
                    vlSelfRef.perf_tb__DOT__dut__DOT__f_insn 
                        = vlSelfRef.perf_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                        [(0x0003ffffU & ((vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                          - (IData)(0x01000000U)) 
                                         >> 2U))];
                } else {
                    vlSelfRef.perf_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
                    VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                                 , '#',32,vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o
                                 , '#',32,((vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                            - (IData)(0x01000000U)) 
                                           >> 2U));
                }
            }
        }
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i 
                = ((IData)(vlSelfRef.perf_tb__DOT__dut__DOT__dx_reg1__DOT__flush)
                    ? vlSelfRef.perf_tb__DOT__dut__DOT__e_alu1__DOT__res_o
                    : vlSelfRef.perf_tb__DOT__dut__DOT__fetch1__DOT__pc_o);
        }
    }
}

void Vperf_tb___024root___timing_ready(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___timing_ready\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h6482bd15__0.ready("@( (~ perf_tb.rst))");
    }
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hd4fdf354__0.ready("@(posedge perf_tb.clk)");
    }
}

void Vperf_tb___024root___timing_resume(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___timing_resume\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_h6482bd15__0.moveToResumeQueue(
                                                          "@( (~ perf_tb.rst))");
    vlSelfRef.__VtrigSched_hd4fdf354__0.moveToResumeQueue(
                                                          "@(posedge perf_tb.clk)");
    vlSelfRef.__VtrigSched_h6482bd15__0.resume("@( (~ perf_tb.rst))");
    vlSelfRef.__VtrigSched_hd4fdf354__0.resume("@(posedge perf_tb.clk)");
    if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vperf_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vperf_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vperf_tb___024root___eval_phase__act(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_phase__act\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h00b46e00__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h00b46e00__0 = 0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h00b46e00__0 
            = (1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst)));
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 4U) 
                                                         | ((((__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h00b46e00__0 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr_h00b46e00__1)) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.perf_tb__DOT__rst) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__rst__0))) 
                                                                << 2U)) 
                                                            | ((((~ (IData)(vlSelfRef.perf_tb__DOT__clk)) 
                                                                 & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__clk__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.perf_tb__DOT__clk) 
                                                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__clk__0))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__clk__0 
            = vlSelfRef.perf_tb__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__rst__0 
            = vlSelfRef.perf_tb__DOT__rst;
        vlSelfRef.__Vtrigprevexpr_h00b46e00__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_h00b46e00__0;
    }
    Vperf_tb___024root___timing_ready(vlSelf);
    Vperf_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vperf_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vperf_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vperf_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vperf_tb___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vperf_tb___024root___eval_phase__inact(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_phase__inact\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("perf_tb.sv", 12, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vperf_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vperf_tb___024root___eval_phase__nba(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_phase__nba\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vperf_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vperf_tb___024root___eval_nba(vlSelf);
        Vperf_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vperf_tb___024root___eval(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vperf_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("perf_tb.sv", 12, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("perf_tb.sv", 12, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vperf_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("perf_tb.sv", 12, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vperf_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vperf_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vperf_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vperf_tb___024root____VbeforeTrig_h6482bd15__0(Vperf_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root____VbeforeTrig_h6482bd15__0\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    CData/*0:0*/ __Vtrigprevexpr_h00b46e00__0;
    __Vtrigprevexpr_h00b46e00__0 = 0;
    // Body
    __Vtrigprevexpr_h00b46e00__0 = (1U & (~ (IData)(vlSelfRef.perf_tb__DOT__rst)));
    __VTmp[0U] = (QData)((IData)((((IData)(__Vtrigprevexpr_h00b46e00__0) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr_h00b46e00__1)) 
                                  << 3U)));
    vlSelfRef.__Vtrigprevexpr_h00b46e00__1 = __Vtrigprevexpr_h00b46e00__0;
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h6482bd15__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vperf_tb___024root____VbeforeTrig_hd4fdf354__0(Vperf_tb___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root____VbeforeTrig_hd4fdf354__0\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((IData)(vlSelfRef.perf_tb__DOT__clk) 
                                  & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__perf_tb__DOT__clk__0 
        = vlSelfRef.perf_tb__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hd4fdf354__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vperf_tb___024root___eval_debug_assertions(Vperf_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vperf_tb___024root___eval_debug_assertions\n"); );
    Vperf_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
