// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vrv_official_tb__Syms.h"


void Vrv_official_tb___024root__trace_chg_0_sub_0(Vrv_official_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vrv_official_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root__trace_chg_0\n"); );
    // Body
    Vrv_official_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vrv_official_tb___024root*>(voidSelf);
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vrv_official_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vrv_official_tb___024root__trace_chg_dtype____0(Vrv_official_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vrv_official_tb___024root__trace_chg_0_sub_0(Vrv_official_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root__trace_chg_0_sub_0\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[3U]),32);
        bufp->chgBit(oldp+1,(((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren) 
                              | ((3U == (0x0000007fU 
                                         & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                 | (0x23U == (0x0000007fU 
                                              & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))))));
        bufp->chgIData(oldp+2,(vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i),32);
        bufp->chgIData(oldp+3,(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__pc_i),32);
        bufp->chgIData(oldp+4,(vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn),32);
        bufp->chgBit(oldp+5,(vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__jump_branch_i));
        bufp->chgCData(oldp+6,((0x0000007fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)),7);
        bufp->chgCData(oldp+7,(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rd_o),5);
        bufp->chgCData(oldp+8,((0x0000001fU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                >> 0x0000000fU) 
                                               & (- (IData)(
                                                            ((0x6fU 
                                                              != 
                                                              (0x0000007fU 
                                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                                             & ((0x37U 
                                                                 != 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                                                & (0x17U 
                                                                   != 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))))))))),5);
        bufp->chgCData(oldp+9,(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o),5);
        bufp->chgCData(oldp+10,((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                 >> 0x00000019U)),7);
        bufp->chgCData(oldp+11,((7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+12,((0x0000001fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o)),5);
        bufp->chgIData(oldp+13,(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o),32);
        bufp->chgBit(oldp+14,(((0x6fU == (0x0000007fU 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                               | (0x67U == (0x0000007fU 
                                            & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))));
        bufp->chgBit(oldp+15,((0x33U != (0x0000007fU 
                                         & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+16,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren));
        bufp->chgBit(oldp+17,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs1sel));
        bufp->chgBit(oldp+18,((3U == (0x0000007fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+19,((0x23U == (0x0000007fU 
                                         & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))));
        bufp->chgCData(oldp+20,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+21,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel),4);
        bufp->chgIData(oldp+22,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i),32);
        bufp->chgIData(oldp+23,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i),32);
        bufp->chgIData(oldp+24,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                                [vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o),32);
        bufp->chgBit(oldp+26,(((0x63U == (0x0000007fU 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                               & ((0x00004000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                   ? ((0x00002000U 
                                       & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                       ? ((0x00001000U 
                                           & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                           ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                              >= vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                                       : ((0x00001000U 
                                           & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                           ? VL_GTES_III(32, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                                   : ((~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                          >> 0x0000000dU)) 
                                      & ((0x00001000U 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                          ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                             != vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                          : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))))));
        bufp->chgIData(oldp+27,(vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o),32);
        bufp->chgIData(oldp+28,(((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                                  ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                                      ? vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o
                                      : ((IData)(4U) 
                                         + vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__pc_i))
                                  : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                                      ? vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o
                                      : vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o))),32);
        bufp->chgIData(oldp+29,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                                [(0x0000001fU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                  >> 0x0000000fU) 
                                                 & (- (IData)(
                                                              ((0x6fU 
                                                                != 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                                               & ((0x37U 
                                                                   != 
                                                                   (0x0000007fU 
                                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                                                  & (0x17U 
                                                                     != 
                                                                     (0x0000007fU 
                                                                      & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))))))))]),32);
        bufp->chgBit(oldp+30,(((0x63U == (0x0000007fU 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                               & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
        bufp->chgBit(oldp+31,(((0x63U == (0x0000007fU 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                               & (((6U == (7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                 >> 0x0000000cU))) 
                                   | (7U == (7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x0000000cU))))
                                   ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)
                                   : (((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        >> 0x0000001fU) 
                                       > (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                          >> 0x0000001fU)) 
                                      | (((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                           >> 0x0000001fU) 
                                          >= (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                              >> 0x0000001fU)) 
                                         & ((0x7fffffffU 
                                             & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i) 
                                            < (0x7fffffffU 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))))));
        bufp->chgIData(oldp+32,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+33,((0xfffffffcU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o 
                                                - (IData)(0x01000000U)))),32);
        bufp->chgIData(oldp+34,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+35,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+36,((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o 
                                 - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+37,((3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o)),2);
        bufp->chgIData(oldp+38,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+39,(((vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__pc_i 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
        bufp->chgIData(oldp+40,(((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
        Vrv_official_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 41, vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x);
    }
    bufp->chgBit(oldp+73,(vlSelfRef.rv_official_tb__DOT__clk));
    bufp->chgBit(oldp+74,(vlSelfRef.rv_official_tb__DOT__rst));
    bufp->chgBit(oldp+75,(vlSelfRef.rv_official_tb__DOT__is_program));
    bufp->chgIData(oldp+76,(vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt),32);
    bufp->chgIData(oldp+77,(vlSelfRef.rv_official_tb__DOT__program_delay_cnt),32);
    bufp->chgIData(oldp+78,(vlSelfRef.rv_official_tb__DOT__counter),32);
    bufp->chgIData(oldp+79,(vlSelfRef.rv_official_tb__DOT__total_cycles),32);
    bufp->chgIData(oldp+80,(vlSelfRef.rv_official_tb__DOT__insn_exe),32);
    bufp->chgIData(oldp+81,(vlSelfRef.rv_official_tb__DOT__stalls),32);
    bufp->chgIData(oldp+82,(vlSelfRef.rv_official_tb__DOT__squashes),32);
    bufp->chgDouble(oldp+83,(vlSelfRef.rv_official_tb__DOT__cpi));
    bufp->chgIData(oldp+85,(vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc),32);
}

void Vrv_official_tb___024root__trace_chg_dtype____0(Vrv_official_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root__trace_chg_dtype____0\n"); );
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[31]),32);
    bufp->chgIData(oldp+1,(__VdtypeVar[30]),32);
    bufp->chgIData(oldp+2,(__VdtypeVar[29]),32);
    bufp->chgIData(oldp+3,(__VdtypeVar[28]),32);
    bufp->chgIData(oldp+4,(__VdtypeVar[27]),32);
    bufp->chgIData(oldp+5,(__VdtypeVar[26]),32);
    bufp->chgIData(oldp+6,(__VdtypeVar[25]),32);
    bufp->chgIData(oldp+7,(__VdtypeVar[24]),32);
    bufp->chgIData(oldp+8,(__VdtypeVar[23]),32);
    bufp->chgIData(oldp+9,(__VdtypeVar[22]),32);
    bufp->chgIData(oldp+10,(__VdtypeVar[21]),32);
    bufp->chgIData(oldp+11,(__VdtypeVar[20]),32);
    bufp->chgIData(oldp+12,(__VdtypeVar[19]),32);
    bufp->chgIData(oldp+13,(__VdtypeVar[18]),32);
    bufp->chgIData(oldp+14,(__VdtypeVar[17]),32);
    bufp->chgIData(oldp+15,(__VdtypeVar[16]),32);
    bufp->chgIData(oldp+16,(__VdtypeVar[15]),32);
    bufp->chgIData(oldp+17,(__VdtypeVar[14]),32);
    bufp->chgIData(oldp+18,(__VdtypeVar[13]),32);
    bufp->chgIData(oldp+19,(__VdtypeVar[12]),32);
    bufp->chgIData(oldp+20,(__VdtypeVar[11]),32);
    bufp->chgIData(oldp+21,(__VdtypeVar[10]),32);
    bufp->chgIData(oldp+22,(__VdtypeVar[9]),32);
    bufp->chgIData(oldp+23,(__VdtypeVar[8]),32);
    bufp->chgIData(oldp+24,(__VdtypeVar[7]),32);
    bufp->chgIData(oldp+25,(__VdtypeVar[6]),32);
    bufp->chgIData(oldp+26,(__VdtypeVar[5]),32);
    bufp->chgIData(oldp+27,(__VdtypeVar[4]),32);
    bufp->chgIData(oldp+28,(__VdtypeVar[3]),32);
    bufp->chgIData(oldp+29,(__VdtypeVar[2]),32);
    bufp->chgIData(oldp+30,(__VdtypeVar[1]),32);
    bufp->chgIData(oldp+31,(__VdtypeVar[0]),32);
}

void Vrv_official_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root__trace_cleanup\n"); );
    // Body
    Vrv_official_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vrv_official_tb___024root*>(voidSelf);
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
