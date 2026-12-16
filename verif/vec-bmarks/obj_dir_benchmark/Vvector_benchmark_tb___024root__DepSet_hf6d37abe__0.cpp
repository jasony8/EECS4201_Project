// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_benchmark_tb.h for the primary calling header

#include "Vvector_benchmark_tb__pch.h"
#include "Vvector_benchmark_tb__Syms.h"
#include "Vvector_benchmark_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__0(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    IData/*31:0*/ vector_benchmark_tb__DOT____Vrepeat0;
    vector_benchmark_tb__DOT____Vrepeat0 = 0;
    std::string vector_benchmark_tb__DOT__unnamedblk1__DOT__program_file;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x483d2573U;
    __Vtemp_1[1U] = 0x5f504154U;
    __Vtemp_1[2U] = 0x4d454dU;
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                            vector_benchmark_tb__DOT__unnamedblk1__DOT__program_file)))) {
        VL_WRITEF("[%0t] %%Fatal: vector_benchmark_tb.sv:57: Assertion failed in %Nvector_benchmark_tb.unnamedblk1: Missing +MEM_PATH=<vector program>\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("vector_benchmark_tb.sv", 57, "");
    }
    vector_benchmark_tb__DOT____Vrepeat0 = 0x2710U;
    while (VL_LTS_III(32, 0U, vector_benchmark_tb__DOT____Vrepeat0)) {
        co_await vlSelf->__VtrigSched_ha7906dec__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(posedge vector_benchmark_tb.clk)", 
                                                           "vector_benchmark_tb.sv", 
                                                           59);
        vector_benchmark_tb__DOT____Vrepeat0 = (vector_benchmark_tb__DOT____Vrepeat0 
                                                - (IData)(1U));
    }
    VL_WRITEF("[%0t] %%Fatal: vector_benchmark_tb.sv:60: Assertion failed in %Nvector_benchmark_tb.unnamedblk1: Vector benchmark timed out\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("vector_benchmark_tb.sv", 60, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__act(Vvector_benchmark_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_benchmark_tb___024root___eval_triggers__act(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->vector_benchmark_tb__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((~ (IData)(vlSelf->vector_benchmark_tb__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__clk__0)));
    vlSelf->__VactTriggered.set(2U, (((IData)(vlSelf->vector_benchmark_tb__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__clk__0))) 
                                     | ((IData)(vlSelf->vector_benchmark_tb__DOT__rst) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__rst__0)))));
    vlSelf->__VactTriggered.set(3U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__clk__0 
        = vlSelf->vector_benchmark_tb__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__vector_benchmark_tb__DOT__rst__0 
        = vlSelf->vector_benchmark_tb__DOT__rst;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_benchmark_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vvector_benchmark_tb___024root___nba_sequent__TOP__2(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___nba_sequent__TOP__2\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->vector_benchmark_tb__DOT__rst)))) {
        if (((~ (IData)(vlSelf->vector_benchmark_tb__DOT__completion_seen)) 
             & (0x73U == vlSelf->vector_benchmark_tb__DOT__hut__DOT__f_insn))) {
            vlSelf->vector_benchmark_tb__DOT__completion_seen = 1U;
            vlSelf->vector_benchmark_tb__DOT__completion_delay = 5U;
        } else if (VL_LTS_III(32, 1U, vlSelf->vector_benchmark_tb__DOT__completion_delay)) {
            vlSelf->vector_benchmark_tb__DOT__completion_delay 
                = (vlSelf->vector_benchmark_tb__DOT__completion_delay 
                   - (IData)(1U));
        } else if (VL_UNLIKELY((1U == vlSelf->vector_benchmark_tb__DOT__completion_delay))) {
            if (VL_UNLIKELY((1U != vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x
                             [1U]))) {
                VL_WRITEF("[%0t] %%Fatal: vector_benchmark_tb.sv:40: Assertion failed in %Nvector_benchmark_tb: Vector benchmark failed result validation\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("vector_benchmark_tb.sv", 40, "");
            }
            if (VL_UNLIKELY((0xfffffff5U != vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x
                             [0xcU]))) {
                VL_WRITEF("[%0t] %%Fatal: vector_benchmark_tb.sv:42: Assertion failed in %Nvector_benchmark_tb: Expected dot product -11, got %0d\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name(),32,vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x
                          [0xcU]);
                VL_STOP_MT("vector_benchmark_tb.sv", 42, "");
            }
            VL_WRITEF("Vector dot product: %0d\nVector benchmark latency: %0d cycles (%0d ns)\nVECTOR BENCHMARK PASSED\n",
                      32,vlSelf->vector_benchmark_tb__DOT__hut__DOT__register_file1__DOT__x
                      [0xcU],32,vlSelf->vector_benchmark_tb__DOT__benchmark_cycles,
                      32,VL_MULS_III(32, (IData)(2U), vlSelf->vector_benchmark_tb__DOT__benchmark_cycles));
            VL_FINISH_MT("vector_benchmark_tb.sv", 49, "");
        }
    }
}
