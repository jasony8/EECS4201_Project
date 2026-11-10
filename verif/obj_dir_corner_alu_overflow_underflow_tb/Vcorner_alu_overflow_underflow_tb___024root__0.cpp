// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_alu_overflow_underflow_tb.h for the primary calling header

#include "Vcorner_alu_overflow_underflow_tb__pch.h"

VlCoroutine Vcorner_alu_overflow_underflow_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf);

void Vcorner_alu_overflow_underflow_tb___024root___eval_initial(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_initial\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        vlSymsp->_vm_contextp__->dumpfile("alu_overflow_underflow_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vcorner_alu_overflow_underflow_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vcorner_alu_overflow_underflow_tb___024root___eval_initial__TOP__Vtiming__0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct3 = 0U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__funct7 = 0U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__opcode = 0x33U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__imm = 0U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel = 0U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 = 0x7fffffffU;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2 = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_alu_overflow_underflow_tb.sv", 
                                         40);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY(((0x80000000U != vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_alu_overflow_underflow_tb.sv:42: Assertion failed in %m: FAIL: signed addition overflow produced 0x%08h\n",4, 'M',vlSymsp->name(),"corner_alu_overflow_underflow_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',32,vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result);
        VL_STOP_MT("corner_alu_overflow_underflow_tb.sv", 42, "", false);
    }
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 = 0xffffffffU;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2 = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_alu_overflow_underflow_tb.sv", 
                                         46);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY(((0U != vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_alu_overflow_underflow_tb.sv:48: Assertion failed in %m: FAIL: unsigned addition wraparound produced 0x%08h\n",4, 'M',vlSymsp->name(),"corner_alu_overflow_underflow_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',32,vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result);
        VL_STOP_MT("corner_alu_overflow_underflow_tb.sv", 48, "", false);
    }
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel = 1U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 = 0x80000000U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2 = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_alu_overflow_underflow_tb.sv", 
                                         53);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY(((0x7fffffffU != vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_alu_overflow_underflow_tb.sv:55: Assertion failed in %m: FAIL: signed subtraction underflow produced 0x%08h\n",4, 'M',vlSymsp->name(),"corner_alu_overflow_underflow_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',32,vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result);
        VL_STOP_MT("corner_alu_overflow_underflow_tb.sv", 55, "", false);
    }
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 = 0U;
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2 = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "corner_alu_overflow_underflow_tb.sv", 
                                         59);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (VL_UNLIKELY(((0xffffffffU != vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: corner_alu_overflow_underflow_tb.sv:61: Assertion failed in %m: FAIL: unsigned subtraction underflow produced 0x%08h\n",4, 'M',vlSymsp->name(),"corner_alu_overflow_underflow_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000)
                     , '#',32,vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result);
        VL_STOP_MT("corner_alu_overflow_underflow_tb.sv", 61, "", false);
    }
    VL_WRITEF_NX("PASS: ALU addition and subtraction wrap at 32 bits\n",0);
    VL_FINISH_MT("corner_alu_overflow_underflow_tb.sv", 64, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

bool Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__act\n"); );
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

void Vcorner_alu_overflow_underflow_tb___024root___act_sequent__TOP__0(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___act_sequent__TOP__0\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                == vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                                                < vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1 = VL_LTS_III(32, vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1, vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2);
    vlSelfRef.corner_alu_overflow_underflow_tb__DOT__result 
        = ((0x63U == (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__opcode))
            ? vlSelfRef.corner_alu_overflow_underflow_tb__DOT__imm
            : ((8U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                    ? ((2U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                        ? ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1, 
                                             (0x0000001fU 
                                              & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))
                            : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                               >> (0x0000001fU & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)))
                        : ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                            ? (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                               << (0x0000001fU & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))
                            : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                               ^ vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)))
                    : ((2U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                        ? ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                            ? (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                               | vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)
                            : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                               & vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))
                        : ((1U & (IData)(vlSelfRef.corner_alu_overflow_underflow_tb__DOT__alusel))
                            ? (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                               - vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2)
                            : (vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs1 
                               + vlSelfRef.corner_alu_overflow_underflow_tb__DOT__rs2))))));
}

void Vcorner_alu_overflow_underflow_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___trigger_orInto__act_vec_vec\n"); );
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
VL_ATTR_COLD void Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vcorner_alu_overflow_underflow_tb___024root___eval_phase__act(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_phase__act\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vcorner_alu_overflow_underflow_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vcorner_alu_overflow_underflow_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                Vcorner_alu_overflow_underflow_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vcorner_alu_overflow_underflow_tb___024root___eval_phase__inact(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_phase__inact\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("corner_alu_overflow_underflow_tb.sv", 10, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vcorner_alu_overflow_underflow_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vcorner_alu_overflow_underflow_tb___024root___eval_phase__nba(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_phase__nba\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vcorner_alu_overflow_underflow_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vcorner_alu_overflow_underflow_tb___024root___act_sequent__TOP__0(vlSelf);
            }
        }
        Vcorner_alu_overflow_underflow_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vcorner_alu_overflow_underflow_tb___024root___eval(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("corner_alu_overflow_underflow_tb.sv", 10, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("corner_alu_overflow_underflow_tb.sv", 10, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vcorner_alu_overflow_underflow_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("corner_alu_overflow_underflow_tb.sv", 10, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vcorner_alu_overflow_underflow_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vcorner_alu_overflow_underflow_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vcorner_alu_overflow_underflow_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vcorner_alu_overflow_underflow_tb___024root___eval_debug_assertions(Vcorner_alu_overflow_underflow_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_alu_overflow_underflow_tb___024root___eval_debug_assertions\n"); );
    Vcorner_alu_overflow_underflow_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
