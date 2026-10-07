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
        bufp->chgIData(oldp+0,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_pc),32);
        bufp->chgIData(oldp+1,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res),32);
        bufp->chgIData(oldp+2,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_imm),32);
        bufp->chgIData(oldp+3,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rs2data),32);
        bufp->chgCData(oldp+4,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_funct3),3);
        bufp->chgBit(oldp+5,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_regwren));
        bufp->chgBit(oldp+6,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_memren));
        bufp->chgBit(oldp+7,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_memwren));
        bufp->chgCData(oldp+8,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_wbsel),2);
        bufp->chgIData(oldp+9,(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_pc),32);
        bufp->chgIData(oldp+10,(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_alu_res),32);
        bufp->chgIData(oldp+11,(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_data),32);
        bufp->chgIData(oldp+12,(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_imm),32);
        bufp->chgCData(oldp+13,(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_wbsel),2);
        bufp->chgBit(oldp+14,(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_regwren));
        bufp->chgIData(oldp+15,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_bypass_data),32);
        bufp->chgIData(oldp+16,((0xfffffffcU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res 
                                                - (IData)(0x01000000U)))),32);
        bufp->chgIData(oldp+17,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+18,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+19,((vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res 
                                 - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+20,((3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res)),2);
        bufp->chgIData(oldp+21,(((vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+22,(vlSelfRef.rv_official_tb__DOT__hut__DOT__d_pc),32);
        bufp->chgIData(oldp+23,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_insn),32);
        bufp->chgIData(oldp+24,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_pc),32);
        bufp->chgIData(oldp+25,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_imm),32);
        bufp->chgCData(oldp+26,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_shamt),5);
        bufp->chgCData(oldp+27,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_opcode),7);
        bufp->chgCData(oldp+28,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1),5);
        bufp->chgCData(oldp+29,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs2),5);
        bufp->chgCData(oldp+30,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct7),7);
        bufp->chgCData(oldp+31,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3),3);
        bufp->chgIData(oldp+32,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1data),32);
        bufp->chgIData(oldp+33,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs2data),32);
        bufp->chgBit(oldp+34,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_memren));
        bufp->chgBit(oldp+35,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_memwren));
        bufp->chgBit(oldp+36,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_regwren));
        bufp->chgCData(oldp+37,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_wbsel),2);
        bufp->chgCData(oldp+38,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_alusel),4);
        bufp->chgBit(oldp+39,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1sel));
        bufp->chgBit(oldp+40,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs2sel));
        bufp->chgBit(oldp+41,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_immsel));
        bufp->chgBit(oldp+42,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_pcsel));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+43,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[3U]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i),32);
        bufp->chgCData(oldp+45,(vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_rd),5);
        bufp->chgCData(oldp+46,(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_rd),5);
        bufp->chgBit(oldp+47,(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open));
        bufp->chgBit(oldp+48,(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__xm_open));
        Vrv_official_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 49, vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgBit(oldp+81,(((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren) 
                               | ((3U == (0x0000007fU 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) 
                                  | (0x23U == (0x0000007fU 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))))));
        bufp->chgBit(oldp+82,((1U & (~ (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__stall)))));
        bufp->chgBit(oldp+83,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__stall));
        bufp->chgCData(oldp+84,((0x0000007fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)),7);
        bufp->chgCData(oldp+85,((0x0000001fU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                                 >> 7U) 
                                                & (- (IData)(
                                                             ((0x23U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) 
                                                              & (0x63U 
                                                                 != 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)))))))),5);
        bufp->chgCData(oldp+86,(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o),5);
        bufp->chgCData(oldp+87,(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o),5);
        bufp->chgCData(oldp+88,((vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                 >> 0x00000019U)),7);
        bufp->chgCData(oldp+89,((7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+90,((0x0000001fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o)),5);
        bufp->chgIData(oldp+91,(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__imm_o),32);
        bufp->chgIData(oldp+92,(vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn),32);
        bufp->chgBit(oldp+93,(((0x6fU == (0x0000007fU 
                                          & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)) 
                               | (0x67U == (0x0000007fU 
                                            & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn)))));
        bufp->chgBit(oldp+94,((1U & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))));
        bufp->chgBit(oldp+95,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren));
        bufp->chgBit(oldp+96,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs1sel));
        bufp->chgBit(oldp+97,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_rs2sel));
        bufp->chgBit(oldp+98,((3U == (0x0000007fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))));
        bufp->chgBit(oldp+99,((0x23U == (0x0000007fU 
                                         & vlSelfRef.rv_official_tb__DOT__hut__DOT__d_insn))));
        bufp->chgCData(oldp+100,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+101,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel),4);
        bufp->chgCData(oldp+102,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rd),5);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+103,(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_reg1__DOT__flush));
        bufp->chgIData(oldp+104,(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass_rs2_data),32);
        bufp->chgIData(oldp+105,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i),32);
        bufp->chgIData(oldp+106,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i),32);
        bufp->chgIData(oldp+107,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__res_o),32);
        bufp->chgCData(oldp+108,(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o),2);
        bufp->chgCData(oldp+109,(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs2_sel_o),2);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[6U]))) {
        bufp->chgIData(oldp+110,(vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o),32);
        bufp->chgIData(oldp+111,(vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn),32);
        bufp->chgIData(oldp+112,(vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o),32);
        bufp->chgIData(oldp+113,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+114,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+115,(((vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc_o 
                                   - (IData)(0x01000000U)) 
                                  >> 2U)),32);
    }
    bufp->chgBit(oldp+116,(vlSelfRef.rv_official_tb__DOT__clk));
    bufp->chgBit(oldp+117,(vlSelfRef.rv_official_tb__DOT__rst));
    bufp->chgBit(oldp+118,(vlSelfRef.rv_official_tb__DOT__is_program));
    bufp->chgIData(oldp+119,(vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt),32);
    bufp->chgIData(oldp+120,(vlSelfRef.rv_official_tb__DOT__program_delay_cnt),32);
    bufp->chgIData(oldp+121,(vlSelfRef.rv_official_tb__DOT__counter),32);
    bufp->chgIData(oldp+122,(vlSelfRef.rv_official_tb__DOT__total_cycles),32);
    bufp->chgIData(oldp+123,(vlSelfRef.rv_official_tb__DOT__insn_exe),32);
    bufp->chgIData(oldp+124,(vlSelfRef.rv_official_tb__DOT__stalls),32);
    bufp->chgIData(oldp+125,(vlSelfRef.rv_official_tb__DOT__squashes),32);
    bufp->chgDouble(oldp+126,(vlSelfRef.rv_official_tb__DOT__cpi));
    bufp->chgIData(oldp+128,(vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__next_pc_i),32);
    bufp->chgIData(oldp+129,(((((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o)) 
                               & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                               ? vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                               : vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                              [vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o])),32);
    bufp->chgIData(oldp+130,(((((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o)) 
                               & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__mw_open))
                               ? vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                               : vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                              [vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o])),32);
    bufp->chgIData(oldp+131,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                             [vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs1_o]),32);
    bufp->chgIData(oldp+132,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                             [vlSelfRef.rv_official_tb__DOT__hut__DOT__decode1__DOT__rs2_o]),32);
    bufp->chgIData(oldp+133,(((1U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o))
                               ? vlSelfRef.rv_official_tb__DOT__hut__DOT__xm_bypass_data
                               : ((2U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__bypass1__DOT__rs1_sel_o))
                                   ? vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__datawb_i
                                   : vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_rs1data))),32);
    bufp->chgBit(oldp+134,(((0x63U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_opcode)) 
                            & ((4U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                                ? ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                                    ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                                        ? (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                           >= vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                                    : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                                        ? VL_GTES_III(32, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i, vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                                : ((~ ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3) 
                                       >> 1U)) & ((1U 
                                                   & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3))
                                                   ? 
                                                  (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                                   != vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__bc__DOT__rs2_i)
                                                   : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))))));
    bufp->chgBit(oldp+135,(((0x63U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_opcode)) 
                            & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
    bufp->chgBit(oldp+136,(((0x63U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_opcode)) 
                            & (((6U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3)) 
                                | (7U == (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__dx_funct3)))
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
    bufp->chgIData(oldp+137,(vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc),32);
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
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
