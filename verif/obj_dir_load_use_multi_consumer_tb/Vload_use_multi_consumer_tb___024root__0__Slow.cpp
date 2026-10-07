// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vload_use_multi_consumer_tb.h for the primary calling header

#include "Vload_use_multi_consumer_tb__pch.h"

void Vload_use_multi_consumer_tb___024root___timing_ready(Vload_use_multi_consumer_tb___024root* vlSelf);

VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___eval_static(Vload_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___eval_static\n"); );
    Vload_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.load_use_multi_consumer_tb__DOT__clk = 0U;
        vlSelfRef.load_use_multi_consumer_tb__DOT__rst = 1U;
        vlSelfRef.load_use_multi_consumer_tb__DOT__stall_count = 0U;
        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__load_use_multi_consumer_tb__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__load_use_multi_consumer_tb__DOT__rst__0 = 1U;
    Vload_use_multi_consumer_tb___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___eval_final(Vload_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___eval_final\n"); );
    Vload_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vload_use_multi_consumer_tb___024root___eval_phase__stl(Vload_use_multi_consumer_tb___024root* vlSelf);

VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___eval_settle(Vload_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___eval_settle\n"); );
    Vload_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vload_use_multi_consumer_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/ailiyazj/repos/EECS4201_Project/verif/load_use_multi_consumer_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vload_use_multi_consumer_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vload_use_multi_consumer_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vload_use_multi_consumer_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vload_use_multi_consumer_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___stl_sequent__TOP__0(Vload_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___stl_sequent__TOP__0\n"); );
    Vload_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    // Body
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_rs2sel = 0U;
    if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                  >> 6U)))) {
        if ((0x00000020U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_rs2sel = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_memwren) {
        if ((0U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data))));
        } else if ((1U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data));
        } else if ((2U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))) {
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res)));
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data;
        }
    }
    __VdfgRegularize_h6e95ff9d_0_3 = ((((- (IData)(
                                                   (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                    >> 0x0000001fU))) 
                                        << 0x0000000cU) 
                                       | (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                          >> 0x00000014U)) 
                                      & (- (IData)(
                                                   (3U 
                                                    == 
                                                    (3U 
                                                     & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)))));
    __VdfgRegularize_h6e95ff9d_0_10 = (0xfffff000U 
                                       & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                          & (- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))));
    if ((0x00000040U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
        if ((0x00000020U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((8U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0U;
                        } else {
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                        ? 0U : 0x0fU);
            } else {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                          >> 4U)))) {
                if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
        }
        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
            = ((- (IData)((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                    >> 4U))))) & ((
                                                   (8U 
                                                    & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                    ? 
                                                   (((((0x00000ffeU 
                                                        & ((- (IData)(
                                                                      (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                       >> 0x0000001fU))) 
                                                           << 1U)) 
                                                       | (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                          >> 0x0000001fU)) 
                                                      << 0x00000014U) 
                                                     | ((((0x000001feU 
                                                           & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x0000000bU)) 
                                                          | (1U 
                                                             & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U))) 
                                                         << 0x0000000bU) 
                                                        | (0x000007feU 
                                                           & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                              >> 0x00000014U)))) 
                                                    & (- (IData)(
                                                                 (7U 
                                                                  == 
                                                                  (7U 
                                                                   & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)))))
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                     ? __VdfgRegularize_h6e95ff9d_0_3
                                                     : 
                                                    ((((- (IData)(
                                                                  (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000dU) 
                                                      | ((((2U 
                                                            & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                               >> 0x0000001eU)) 
                                                           | (1U 
                                                              & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                 >> 7U))) 
                                                          << 0x0000000bU) 
                                                         | ((0x000007e0U 
                                                             & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                >> 0x00000014U)) 
                                                            | (0x0000001eU 
                                                               & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                  >> 7U))))) 
                                                     & (- (IData)(
                                                                  (3U 
                                                                   == 
                                                                   (3U 
                                                                    & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))))) 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                                   >> 5U))))));
    } else {
        if ((0x00000020U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((0x00000010U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((8U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel 
                            = ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? 3U : 0U);
                        if ((1U & (~ vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    }
                } else {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00004000U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                }
                if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                    = ((- (IData)((IData)((4U == (0x0000000cU 
                                                  & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))) 
                       & __VdfgRegularize_h6e95ff9d_0_10);
            } else {
                if ((8U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                } else if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & (~ vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                        = ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU);
                } else {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
                if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                    = ((((- (IData)((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                     >> 0x0000001fU))) 
                         << 0x0000000cU) | ((0x00000fe0U 
                                             & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                >> 0x00000014U)) 
                                            | (0x0000001fU 
                                               & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U)))) 
                       & (- (IData)((IData)((3U == 
                                             (0x0000000fU 
                                              & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))));
            }
        } else if ((0x00000010U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
            if ((8U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                    = ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                        ? ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? 0U : 0x0fU) : 0x0fU);
            } else if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))) {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel 
                    = ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                        ? ((0x00004000U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                            ? ((0x00002000U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                ? ((0x00001000U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                                                   ? 5U
                                                   : 0U)))
                        : 0x0fU);
            } else {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                = (((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)
                     ? __VdfgRegularize_h6e95ff9d_0_10
                     : __VdfgRegularize_h6e95ff9d_0_3) 
                   & (- (IData)((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                          >> 3U))))));
        } else {
            if ((8U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            } else if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                }
            } else {
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            }
            if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_imm 
                = (__VdfgRegularize_h6e95ff9d_0_3 & 
                   ((- (IData)((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                         >> 3U))))) 
                    & (- (IData)((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                                           >> 2U)))))));
        }
        if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                if ((1U & (~ (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                        if ((2U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                            if ((1U & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) {
                                vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1 
        = (0x0000001fU & ((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                           >> 0x0000000fU) & (- (IData)(
                                                        ((0x6fU 
                                                          != 
                                                          (0x0000007fU 
                                                           & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                         & ((0x37U 
                                                             != 
                                                             (0x0000007fU 
                                                              & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                            & (0x17U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((0x33U 
                                                 == 
                                                 (0x0000007fU 
                                                  & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                | (0x63U 
                                                   == 
                                                   (0x0000007fU 
                                                    & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__pc 
        = (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__fetch1__DOT__pc 
           & (- (IData)((1U & (~ (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__rst))))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_bypass_data 
        = ((0U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel))
            ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res
            : ((3U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel))
                ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_imm
                : (((IData)(4U) + vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_pc) 
                   & (- (IData)((2U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel)))))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__wb_data 
        = ((2U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel))
            ? ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_imm
                : ((IData)(4U) + vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_pc))
            : ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel))
                ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_data
                : vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_alu_res));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__wd_open 
        = ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_regwren) 
           & (0U != (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd)));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass1__DOT__xm_open 
        = ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_regwren) 
           & (0U != (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd)));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2 
        = (0x0000001fU & ((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn 
                           >> 0x00000014U) & (- (IData)(
                                                        ((0x23U 
                                                          == 
                                                          (0x0000007fU 
                                                           & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_insn)) 
                                                         | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0U;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.load_use_multi_consumer_tb__DOT__rst) {
        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0U;
        vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o = 0U;
    } else {
        if (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_memren) {
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                (0x00000018U & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res 
                                                << 3U)));
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o 
                = ((4U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                    ? ((2U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                            ? (0x0000ffffU & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0x000000ffU & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((2U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                        ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3))
                            ? (((- (IData)((1U & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0x0fU)))) 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0x000000ffU 
                                          & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        if (VL_LIKELY((((0x01000000U <= vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__pc) 
                        & (0x01100000U > ((IData)(3U) 
                                          + vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__pc)))))) {
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__f_insn 
                = vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x0003ffffU & ((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                                  - (IData)(0x01000000U)) 
                                 >> 2U))];
        } else {
            vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = 0xdeadbeefU;
            VL_WRITEF_NX("IMEMORY: 00B read @0x%08h (mapped 0x%08h)\n",2
                         , '#',32,vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__pc
                         , '#',32,((vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__pc 
                                    - (IData)(0x01000000U)) 
                                   >> 2U));
        }
    }
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs1_sel 
        = ((((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1) 
             == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1) 
                                      == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_sel 
        = ((((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2) 
             == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd)) 
            & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass1__DOT__xm_open))
            ? 1U : (2U & (- (IData)((((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2) 
                                      == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd)) 
                                     & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__wd_open))))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__stall 
        = ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_memren) 
           & ((0U != (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd)) 
              & (((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd) 
                  == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2)) 
                 | ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd) 
                    == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1)))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1sel)
            ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc
            : ((1U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs1_sel))
                ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_bypass_data
                : ((2U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs1_sel))
                    ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__wb_data
                    : vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1data)));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_data 
        = ((1U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_sel))
            ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__xm_bypass_data
            : ((2U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_sel))
                ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__wb_data
                : vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2data));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_immsel)
            ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm
            : vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_data);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                == vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                < vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4 = VL_LTS_III(32, vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i);
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__res_o 
        = ((0x63U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode))
            ? (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc 
               + vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm)
            : ((8U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                ? ((- (IData)((1U & (~ ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel) 
                                        >> 1U))))) 
                   & (((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                        ? (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))))
                        : (1U & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4))))) 
                      & (- (IData)((1U & (~ ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel) 
                                             >> 2U)))))))
                : ((4U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                    ? ((2U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? VL_SHIFTRS_III(32,32,5, vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                             (0x0000001fU 
                                              & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               >> (0x0000001fU & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                        : ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               << (0x0000001fU & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                            : (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               ^ vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                    : ((2U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                        ? ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               | vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               & vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                        : ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel))
                            ? (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               - vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                            : (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                               + vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__flush 
        = ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_pcsel) 
           | ((0x63U == (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode)) 
              & ((4U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                  ? ((2U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                      ? ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                          ? (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                             >= vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                      : ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                          ? VL_GTES_III(32, vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                  : ((~ ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3) 
                         >> 1U)) & ((1U & (IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3))
                                     ? (vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                        != vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                     : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
    vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__f_pc 
        = ((IData)(vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__flush)
            ? vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__res_o
            : vlSelfRef.load_use_multi_consumer_tb__DOT__dut__DOT__pc);
}

VL_ATTR_COLD bool Vload_use_multi_consumer_tb___024root___eval_phase__stl(Vload_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___eval_phase__stl\n"); );
    Vload_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vload_use_multi_consumer_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vload_use_multi_consumer_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vload_use_multi_consumer_tb___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vload_use_multi_consumer_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vload_use_multi_consumer_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge load_use_multi_consumer_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge load_use_multi_consumer_tb.rst)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge load_use_multi_consumer_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vload_use_multi_consumer_tb___024root___ctor_var_reset(Vload_use_multi_consumer_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vload_use_multi_consumer_tb___024root___ctor_var_reset\n"); );
    Vload_use_multi_consumer_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->load_use_multi_consumer_tb__DOT__stalled_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11302038267919131158ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15558512217851595001ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14987728691281859402ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 939150747262028180ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2931849990263658007ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17371688944581420328ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__f_insn__VforceRHS0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6877222101301278634ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14138646932361232995ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 176300488060801262ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__wb_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2360750994044329157ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1042070060339303635ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__d_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 820606689618159292ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 600142229917422143ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__d_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8688608262143522282ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__d_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1467076503100932245ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__d_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10551169059999512025ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17048359152404712526ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1240231985248951338ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17088231430510510418ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3168383940657880743ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17705247912143704532ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14973105393430941428ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 719672367467254383ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10712726946714244513ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 456415733284401693ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 14458443056387361620ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16730989902215754351ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9791255622187248088ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17742472563035745898ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct7 = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 15746135878202996354ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15753042901059697094ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13488103685273890543ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1075018137633269208ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12743426740269657399ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5419961003125983484ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10750072712054138455ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6728551296132154610ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16245438784503001391ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10080969358957821527ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15288631994329237550ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_immsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13467356047549920027ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__dx_pcsel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3595177439953103778ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17523650778170474558ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14470766044558838924ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3772125071887602884ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_rs2data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9925015271608798044ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8487325707076196236ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4992197552595941347ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11983374891191796402ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6340300765977194720ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8662671693865180316ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2756524043146354202ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 704358498977615390ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__mw_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8852988065571120579ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__mw_alu_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3232369342666915489ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__mw_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7383687158679536817ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__mw_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15728317403234327607ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__mw_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4782381702537533036ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__mw_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11920840959576283406ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__mw_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8597769235412421134ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs1_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7664717791053509299ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__bypass_rs2_sel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12891145998481765772ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__xm_bypass_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5422389453343908944ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__wd_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14291929682028208638ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8551256719036989700ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15207264911515333907ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8481639348072262831ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11253737079321234853ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16485216740968668281ull);
    }
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3370609143697340617ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16993509442358436812ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9163052131038032922ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__e_alu1__DOT__res_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 226143253181381289ull);
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__bypass1__DOT__xm_open = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8215869047683078650ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7037272659509911646ull);
    }
    vlSelf->load_use_multi_consumer_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2437657473016740090ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdlySet__load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    vlSelf->__VdlyVal__load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlyDim0__load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    vlSelf->__VdlySet__load_use_multi_consumer_tb__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__load_use_multi_consumer_tb__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__load_use_multi_consumer_tb__DOT__rst__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
