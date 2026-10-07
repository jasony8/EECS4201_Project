// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vload_use_stall_tb.h for the primary calling header

#include "Vload_use_stall_tb__pch.h"

void Vload_use_stall_tb___024root___timing_ready(Vload_use_stall_tb___024root* vlSelf);

VL_ATTR_COLD void Vload_use_stall_tb___024root___eval_static(Vload_use_stall_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___eval_static\n"); );
    Vload_use_stall_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.load_use_stall_tb__DOT__clk = 0U;
        vlSelfRef.load_use_stall_tb__DOT__rst = 1U;
        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__load_use_stall_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__load_use_stall_tb__DOT__rst__0 = 1U;
    Vload_use_stall_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vload_use_stall_tb___024root___eval_final(Vload_use_stall_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___eval_final\n"); );
    Vload_use_stall_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vload_use_stall_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vload_use_stall_tb___024root___eval_phase__stl(Vload_use_stall_tb___024root* vlSelf);

VL_ATTR_COLD void Vload_use_stall_tb___024root___eval_settle(Vload_use_stall_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___eval_settle\n"); );
    Vload_use_stall_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vload_use_stall_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/load_use_stall_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vload_use_stall_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vload_use_stall_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vload_use_stall_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vload_use_stall_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vload_use_stall_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vload_use_stall_tb___024root___stl_sequent__TOP__0(Vload_use_stall_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___stl_sequent__TOP__0\n"); );
    Vload_use_stall_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_stall_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_rs1 
        = (0x0000001fU & ((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__pc 
        = (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.load_use_stall_tb__DOT__rst))))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_rs2 
        = (0x0000001fU & ((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__f_insn = 0U;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.load_use_stall_tb__DOT__rst) {
        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__f_insn = 0U;
        vlSelfRef.load_use_stall_tb__DOT__dut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.load_use_stall_tb__DOT__dut__DOT__pc) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.load_use_stall_tb__DOT__dut__DOT__pc)))))) {
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.load_use_stall_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.load_use_stall_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.load_use_stall_tb__DOT__dut__DOT__pc
                         , '#',32,((vlSelfRef.load_use_stall_tb__DOT__dut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__stall 
        = ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_rs2)) 
                 | ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__d_rs1)))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__wb_data
                    : vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.load_use_stall_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                == vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                < vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               ^ vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               | vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               & vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               - vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               + vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__flush 
        = ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             >= vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                      : ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                  : ((~ ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                        != vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
    vlSelfRef.load_use_stall_tb__DOT__dut__DOT__f_pc 
        = ((IData)(vlSelfRef.load_use_stall_tb__DOT__dut__DOT__flush)
            ? vlSelfRef.load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__res_o
            : vlSelfRef.load_use_stall_tb__DOT__dut__DOT__pc);
}

VL_ATTR_COLD bool Vload_use_stall_tb___024root___eval_phase__stl(Vload_use_stall_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___eval_phase__stl\n"); );
    Vload_use_stall_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__stl
        vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                          & vlSelfRef.__VstlTriggered[0U]) 
                                         | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vload_use_stall_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vload_use_stall_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vload_use_stall_tb___024root___stl_sequent__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    vlSelfRef.__Vm_traceActivity[3U] = 1U;
                    vlSelfRef.__Vm_traceActivity[4U] = 1U;
                    vlSelfRef.__Vm_traceActivity[5U] = 1U;
                    vlSelfRef.__Vm_traceActivity[6U] = 1U;
                    vlSelfRef.__Vm_traceActivity[7U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vload_use_stall_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vload_use_stall_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vload_use_stall_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge load_use_stall_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge load_use_stall_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge load_use_stall_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vload_use_stall_tb___024root___ctor_var_reset(Vload_use_stall_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_stall_tb___024root___ctor_var_reset\n"); );
    Vload_use_stall_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->load_use_stall_tb__DOT__held_d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9910203490007878899ull);
    vlSelf->load_use_stall_tb__DOT__held_d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17391963893144366487ull);
    vlSelf->load_use_stall_tb__DOT__held_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13099311844272657494ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12918685825973214727ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14090621041920614267ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11399077687077103437ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__f_insn__VforceRHS1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18026452609954187725ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__f_insn__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3471316323530145969ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12981397578207304269ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7023601231781328617ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3438964078327803648ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8002481169402914818ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2118939397971238631ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11592196961811919603ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15184856191601340908ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6789448681285407674ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11194686298538219327ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10210527284996990720ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8435116467342554995ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3126352149011962495ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1092005209450474512ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4263534667670355945ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8987030425965449457ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14412353376963106034ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15343815533646559528ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14575569093652995290ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 5231261686583243236ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 1159836341209022334ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 487874011218596262ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17685016256022593927ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16394038126832629694ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10723049760311034735ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3088964781072299114ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2454524900908839363ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9566299568766675407ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11621970239311526330ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2907283297266971576ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16160387320695364608ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17349029315973408633ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6866808667517792600ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10821215938571916299ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10306589169979779920ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3855222493350476455ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6952351387724081562ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5702903738213221872ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3268469848033152240ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13109378050722260039ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 914847777323800681ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4171280503304151901ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11536055811719594301ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2082798204981793553ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3114790134357275225ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6760726341685637243ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7849356576234969066ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1242661680642978688ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10959310552538236775ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 200405148705776623ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8108954746445226626ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5980680889322443142ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13966977395162921261ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16201397676081778605ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1245430287053032502ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17895374693567611357ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15141955079870701380ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15269008831306569134ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3367322793266652732ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10212115593761656746ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 339451260282692470ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->load_use_stall_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10371163607311149854ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->load_use_stall_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5467366768076876930ull);
    }
    vlSelf->load_use_stall_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14304368493865318962ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4028711087918199003ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7913541278310841432ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__e_alu1__DOT__res_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13720415389583709485ull);
    vlSelf->load_use_stall_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13505875993273870641ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->load_use_stall_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12307265153994275843ull);
    }
    vlSelf->load_use_stall_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1160100536547604335ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdlySet__load_use_stall_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__load_use_stall_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__load_use_stall_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__load_use_stall_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__load_use_stall_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__load_use_stall_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
