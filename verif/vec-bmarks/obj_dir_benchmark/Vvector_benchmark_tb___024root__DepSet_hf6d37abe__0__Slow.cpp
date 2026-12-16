// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_benchmark_tb.h for the primary calling header

#include "Vvector_benchmark_tb__pch.h"
#include "Vvector_benchmark_tb__Syms.h"
#include "Vvector_benchmark_tb___024root.h"

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_initial__TOP(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x483d2573U;
    __Vtemp_1[1U] = 0x5f504154U;
    __Vtemp_1[2U] = 0x4d454dU;
    if (VL_LIKELY(VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                       vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path))) {
        VL_READMEM_N(true, 32, 1000, 0, VL_CVT_PACK_STR_NN(vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path)
                     ,  &(vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory)
                     , 0, ~0ULL);
    } else {
        VL_WRITEF("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %Nvector_benchmark_tb.hut.memory1.ram.unnamedblk1: MEM_PATH not provided\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("../../code/main_memory.sv", 63, "");
    }
    vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x400U, vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
        vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[(0x3ffU 
                                                                                & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
            = (VL_GTS_III(32, 0x3e8U, vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                ? ((0x3e7U >= (0x3ffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                    ? vlSelf->vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory
                   [(0x3ffU & vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                    : 0U) : 0U);
        vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
            = ((IData)(1U) + vector_benchmark_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
    }
    VL_WRITEF("MEMORY: Loaded program\n");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_benchmark_tb___024root___dump_triggers__stl(Vvector_benchmark_tb___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_benchmark_tb___024root___eval_triggers__stl(Vvector_benchmark_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vvector_benchmark_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_benchmark_tb___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vvector_benchmark_tb___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
