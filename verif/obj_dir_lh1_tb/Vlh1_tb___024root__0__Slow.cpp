// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlh1_tb.h for the primary calling header

#include "Vlh1_tb__pch.h"

VL_ATTR_COLD void Vlh1_tb___024root___eval_static(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_static\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.lh1_tb__DOT__clk = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path = ""s;
        vlSelfRef.lh1_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    }
    {
        // Inlined CFunc: __Vm_traceActivitySetAll
        vlSelfRef.__Vm_traceActivity[0U] = 1U;
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__lh1_tb__DOT__clk__0 = 0U;
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vlh1_tb___024root___eval_final(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_final\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlh1_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vlh1_tb___024root___eval_phase__stl(Vlh1_tb___024root* vlSelf);

VL_ATTR_COLD void Vlh1_tb___024root___eval_settle(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_settle\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vlh1_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 11, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vlh1_tb___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vlh1_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlh1_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vlh1_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vlh1_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vlh1_tb___024root___stl_sequent__TOP__0(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___stl_sequent__TOP__0\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_rd = (0x0000001fU 
                                             & ((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                 >> 7U) 
                                                & (- (IData)(
                                                             ((0x23U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)) 
                                                              & (0x63U 
                                                                 != 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)))))));
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2 = (0x0000001fU 
                                              & ((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                  >> 0x00000014U) 
                                                 & (- (IData)(
                                                              ((0x23U 
                                                                == 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)) 
                                                               | ((0x63U 
                                                                   == 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)) 
                                                                  | (0x33U 
                                                                     == 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn))))))));
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode = (0x0000007fU 
                                                 & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn);
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_memren = (3U 
                                                 == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)));
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_memwren = (0x23U 
                                                  == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)));
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_rs1sel = 0U;
    if ((0x00000040U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
        if ((0x00000020U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
            if ((0x00000010U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
            } else if ((8U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 2U;
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0U;
                            vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                                = ((((0x00000ffeU & 
                                      ((- (IData)((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                   >> 0x1fU))) 
                                       << 1U)) | (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                  >> 0x1fU)) 
                                    << 0x00000014U) 
                                   | ((((0x000001feU 
                                         & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                            >> 0x0000000bU)) 
                                        | (1U & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                 >> 0x14U))) 
                                       << 0x0000000bU) 
                                      | (0x000007feU 
                                         & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                            >> 0x00000014U))));
                        } else {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                            vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                        }
                    } else {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
            } else if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 2U;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0U;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                            = (((- (IData)((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                            >> 0x1fU))) 
                                << 0x0000000cU) | (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                   >> 0x14U));
                    } else {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
            } else if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                if ((1U & (~ vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0x0000000dU) | ((((2U 
                                                  & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                     >> 0x0000001eU)) 
                                                 | (1U 
                                                    & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                       >> 7U))) 
                                                << 0x0000000bU) 
                                               | ((0x000007e0U 
                                                   & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                      >> 0x00000014U)) 
                                                  | (0x0000001eU 
                                                     & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                        >> 7U)))));
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
            }
            if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                          >> 4U)))) {
                if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                                vlSelfRef.lh1_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                                     >> 2U)))) {
                    if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_rs1sel = 0U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
            vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
            vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
        }
    } else {
        if ((0x00000020U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
            if ((0x00000010U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                if ((8U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                } else if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 3U;
                            vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                                = (0xfffff000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn);
                        } else {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                        }
                        if ((1U & (~ vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))))) {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        }
                    } else {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))
                            ? ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))
                                ? ((0x00004000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                    ? ((0x00002000U 
                                        & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                        ? ((0x00001000U 
                                            & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                            ? 2U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                 >> 0x00000019U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x00002000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                     ? ((0x00001000U 
                                         & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                         ? 9U : 8U)
                                     : ((0x00001000U 
                                         & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                   >> 0x00000019U))
                                                  ? 1U
                                                  : 0U))))
                                : 0x0fU) : 0x0fU);
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
                if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                              >> 3U)))) {
                    if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            } else {
                if ((8U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                } else if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                } else if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((1U & (~ vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))))) {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0U;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                            = (((- (IData)((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                            >> 0x1fU))) 
                                << 0x0000000cU) | (
                                                   (0x00000fe0U 
                                                    & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                       >> 0x00000014U)) 
                                                   | (0x0000001fU 
                                                      & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                         >> 7U))));
                    } else {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
                if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                                vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren = 0U;
                            }
                        }
                    }
                }
            }
        } else if ((0x00000010U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
            if ((8U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0U;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                            = (0xfffff000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn);
                    } else {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                        vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
            } else if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                if ((1U & (~ vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                }
                if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel 
                        = ((0x00004000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                            ? ((0x00002000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                ? ((0x00001000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                     >> 0x00000019U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                ? ((0x00001000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                                   ? 5U
                                                   : 0U)));
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0x0000000cU) | (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                               >> 0x14U));
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
            }
            if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                          >> 3U)))) {
                if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
        } else {
            if ((8U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
            } else if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 1U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0x0000000cU) | (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                               >> 0x14U));
                } else {
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                    vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
                vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel = 0x0fU;
                vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm = 0U;
            }
            if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                      >> 5U)))) {
            if ((0x00000010U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                if ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)) 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                        if ((2U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                            if ((1U & vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
                                vlSelfRef.lh1_tb__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
        = ((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_rs1sel)
            ? 0U : vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
           [(0x0000001fU & ((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                             >> 0x0000000fU) & (- (IData)(
                                                          ((0x6fU 
                                                            != 
                                                            (0x0000007fU 
                                                             & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)) 
                                                           & ((0x37U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)) 
                                                              & (0x17U 
                                                                 != 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn))))))))]);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
        = (((0x33U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))) 
            | (0x63U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))))
            ? vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
           [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2]
            : vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__breq 
        = ((0x63U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))) 
           && (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
               == vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__brlt 
        = ((0x63U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))) 
           && (((6U == (7U & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                              >> 0x0000000cU))) | (7U 
                                                   == 
                                                   (7U 
                                                    & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                       >> 0x0000000cU))))
                ? (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                   < vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                : (((vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                     >> 0x1fU) > (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                  >> 0x1fU)) | (((vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  >> 0x1fU) 
                                                 >= 
                                                 (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                                  >> 0x1fU)) 
                                                & ((0x7fffffffU 
                                                    & vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i) 
                                                   < 
                                                   (0x7fffffffU 
                                                    & vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken = 0U;
    if ((0x63U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) {
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken 
            = ((0x00004000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                ? ((0x00002000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                    ? ((0x00001000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                        ? (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                           >= vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                           < vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                    : ((0x00001000U & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                        ? VL_GTES_III(32, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                        : VL_LTS_III(32, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                : ((1U & (~ (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                             >> 0x0000000dU))) && (
                                                   (0x00001000U 
                                                    & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn)
                                                    ? 
                                                   (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                    != vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                    : 
                                                   (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                    == vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))));
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res = vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm;
    } else {
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res = ((8U 
                                                   & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                    ? 0U
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                     ? 0U
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                      ? 
                                                     ((vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                       < vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                       ? 1U
                                                       : 0U)
                                                      : 
                                                     (VL_LTS_III(32, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                       ? 1U
                                                       : 0U))))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                      ? 
                                                     VL_SHIFTRS_III(32,32,32, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                      : 
                                                     VL_SHIFTR_III(32,32,32, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                      ? 
                                                     VL_SHIFTL_III(32,32,32, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                      : 
                                                     (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                      ^ vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                      ? 
                                                     (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                      | vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                      : 
                                                     (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                      & vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel))
                                                      ? 
                                                     (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                      - vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                      : 
                                                     (vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                      + vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))));
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch = 
        (((0x6fU == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))) 
          | (0x67U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)))) 
         | ((0x63U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))) 
            & vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken))));
    vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
        = (vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res)) 
           - (IData)(0x01000000U));
    vlSelfRef.lh1_tb__DOT__dut__DOT__f_pc = ((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch)
                                              ? vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res))
                                              : 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if (vlSelfRef.lh1_tb__DOT__dut__DOT__c_memwren) {
        if ((0U == (7U & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                          >> 0x0000000cU)))) {
            vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                    [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2] 
                    << 0x00000018U) | ((0x00ff0000U 
                                        & (vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                                           [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2] 
                                           << 0x00000010U)) 
                                       | ((0x0000ff00U 
                                           & (vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                                              [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2] 
                                              << 8U)) 
                                          | (0x000000ffU 
                                             & vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                                             [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2]))));
            vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((1U == (7U & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                 >> 0x0000000cU)))) {
            vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                    [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2] 
                    << 0x00000010U) | (0x0000ffffU 
                                       & vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                                       [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2]));
            vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(3U) << (3U 
                                                  & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        } else if ((2U == (7U & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                 >> 0x0000000cU)))) {
            vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2];
            vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0x0000000fU & ((IData)(0x0fU) << 
                                  (3U & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)));
        }
    }
}

VL_ATTR_COLD bool Vlh1_tb___024root___eval_phase__stl(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_phase__stl\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vlh1_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vlh1_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vlh1_tb___024root___stl_sequent__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    vlSelfRef.__Vm_traceActivity[3U] = 1U;
                    vlSelfRef.__Vm_traceActivity[4U] = 1U;
                    vlSelfRef.__Vm_traceActivity[5U] = 1U;
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vlh1_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlh1_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vlh1_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge lh1_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vlh1_tb___024root___ctor_var_reset(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___ctor_var_reset\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->lh1_tb__DOT__dut__DOT__f_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17093970581929906426ull);
    vlSelf->lh1_tb__DOT__dut__DOT__f_insn = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 331050229540663923ull);
    vlSelf->lh1_tb__DOT__dut__DOT__pc_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16887846971227006241ull);
    vlSelf->lh1_tb__DOT__dut__DOT__stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7371722856897393259ull);
    vlSelf->lh1_tb__DOT__dut__DOT__flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 219674758023510629ull);
    vlSelf->lh1_tb__DOT__dut__DOT__jump_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6123798735012183513ull);
    vlSelf->lh1_tb__DOT__dut__DOT__d_opcode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 2659706217380186847ull);
    vlSelf->lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS4 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS3 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS2 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS1 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS0 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__d_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15685768027105406264ull);
    vlSelf->lh1_tb__DOT__dut__DOT__d_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5393818502925440238ull);
    vlSelf->lh1_tb__DOT__dut__DOT__igen_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10970318417492038250ull);
    vlSelf->lh1_tb__DOT__dut__DOT__c_regwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11701123160406671399ull);
    vlSelf->lh1_tb__DOT__dut__DOT__c_rs1sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2599362393798639141ull);
    vlSelf->lh1_tb__DOT__dut__DOT__c_rs2sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4712401670448441931ull);
    vlSelf->lh1_tb__DOT__dut__DOT__c_memren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4845236753833467459ull);
    vlSelf->lh1_tb__DOT__dut__DOT__c_memwren = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 402259852890635651ull);
    vlSelf->lh1_tb__DOT__dut__DOT__c_wbsel = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 152621370642346513ull);
    vlSelf->lh1_tb__DOT__dut__DOT__c_alusel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9149286181759368943ull);
    vlSelf->lh1_tb__DOT__dut__DOT__e_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9569847347822070258ull);
    vlSelf->lh1_tb__DOT__dut__DOT__e_res__VforceRHS4 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_res__VforceRHS3 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_res__VforceRHS2 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_res__VforceRHS1 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_res__VforceRHS0 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_brtaken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14732374252932478113ull);
    vlSelf->lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS4 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS3 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS2 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS1 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS0 = 0;
    vlSelf->lh1_tb__DOT__dut__DOT__m_data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8445111062162848886ull);
    vlSelf->lh1_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3605159296315375837ull);
    vlSelf->lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7215664149777385902ull);
    vlSelf->lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2423949446721491782ull);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12170086676644679943ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4784429407573905568ull);
    }
    vlSelf->lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8528507976521749284ull);
    vlSelf->lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15492423007590648263ull);
    vlSelf->lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12481679125960828863ull);
    vlSelf->lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9283900567383802906ull);
    vlSelf->lh1_tb__DOT__dut__DOT__e_alu1__DOT__breq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4692519804680884348ull);
    vlSelf->lh1_tb__DOT__dut__DOT__e_alu1__DOT__brlt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17371860861553403087ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->lh1_tb__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12010990782356850379ull);
    }
    vlSelf->lh1_tb__DOT__dut__DOT__fetch1__DOT__insn_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15764915902727462163ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__lh1_tb__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
