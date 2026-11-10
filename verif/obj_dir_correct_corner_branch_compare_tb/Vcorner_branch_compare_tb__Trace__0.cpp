// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vcorner_branch_compare_tb__Syms.h"


void Vcorner_branch_compare_tb___024root__trace_chg_0_sub_0(Vcorner_branch_compare_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vcorner_branch_compare_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root__trace_chg_0\n"); );
    // Body
    Vcorner_branch_compare_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_branch_compare_tb___024root*>(voidSelf);
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vcorner_branch_compare_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vcorner_branch_compare_tb___024root__trace_chg_0_sub_0(Vcorner_branch_compare_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root__trace_chg_0_sub_0\n"); );
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.corner_branch_compare_tb__DOT__pc),32);
        bufp->chgIData(oldp+1,(vlSelfRef.corner_branch_compare_tb__DOT__rs1),32);
        bufp->chgIData(oldp+2,(vlSelfRef.corner_branch_compare_tb__DOT__rs2),32);
        bufp->chgIData(oldp+3,(vlSelfRef.corner_branch_compare_tb__DOT__imm),32);
        bufp->chgIData(oldp+4,(((0x63U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__opcode))
                                 ? (vlSelfRef.corner_branch_compare_tb__DOT__pc 
                                    + vlSelfRef.corner_branch_compare_tb__DOT__imm)
                                 : (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                    + vlSelfRef.corner_branch_compare_tb__DOT__rs2))),32);
        bufp->chgCData(oldp+5,(vlSelfRef.corner_branch_compare_tb__DOT__funct3),3);
        bufp->chgCData(oldp+6,(vlSelfRef.corner_branch_compare_tb__DOT__opcode),7);
    }
    bufp->chgBit(oldp+7,(((0x63U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__opcode)) 
                          & ((4U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                              ? ((2U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                                  ? ((1U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                                      ? (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                         >= vlSelfRef.corner_branch_compare_tb__DOT__rs2)
                                      : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                                  : ((1U & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                                      ? VL_GTES_III(32, vlSelfRef.corner_branch_compare_tb__DOT__rs1, vlSelfRef.corner_branch_compare_tb__DOT__rs2)
                                      : VL_LTS_III(32, vlSelfRef.corner_branch_compare_tb__DOT__rs1, vlSelfRef.corner_branch_compare_tb__DOT__rs2)))
                              : ((~ ((IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3) 
                                     >> 1U)) & ((1U 
                                                 & (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3))
                                                 ? 
                                                (vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                                 != vlSelfRef.corner_branch_compare_tb__DOT__rs2)
                                                 : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)))))));
    bufp->chgBit(oldp+8,(((0x63U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__opcode)) 
                          & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))));
    bufp->chgBit(oldp+9,(((0x63U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__opcode)) 
                          & (((6U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3)) 
                              | (7U == (IData)(vlSelfRef.corner_branch_compare_tb__DOT__funct3)))
                              ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)
                              : (((vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                   >> 0x0000001fU) 
                                  > (vlSelfRef.corner_branch_compare_tb__DOT__rs2 
                                     >> 0x0000001fU)) 
                                 | (((vlSelfRef.corner_branch_compare_tb__DOT__rs1 
                                      >> 0x0000001fU) 
                                     >= (vlSelfRef.corner_branch_compare_tb__DOT__rs2 
                                         >> 0x0000001fU)) 
                                    & ((0x7fffffffU 
                                        & vlSelfRef.corner_branch_compare_tb__DOT__rs1) 
                                       < (0x7fffffffU 
                                          & vlSelfRef.corner_branch_compare_tb__DOT__rs2))))))));
}

void Vcorner_branch_compare_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcorner_branch_compare_tb___024root__trace_cleanup\n"); );
    // Body
    Vcorner_branch_compare_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vcorner_branch_compare_tb___024root*>(voidSelf);
    Vcorner_branch_compare_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
