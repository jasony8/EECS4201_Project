// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vpipeline_tb__Syms.h"


void Vpipeline_tb___024root__trace_chg_0_sub_0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vpipeline_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_chg_0\n"); );
    // Body
    Vpipeline_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpipeline_tb___024root*>(voidSelf);
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vpipeline_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vpipeline_tb___024root__trace_chg_dtype____0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vpipeline_tb___024root__trace_chg_0_sub_0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_chg_0_sub_0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgIData(oldp+0,(vlSelfRef.pipeline_tb__DOT__ecall_delay_cnt),32);
        bufp->chgDouble(oldp+1,(vlSelfRef.pipeline_tb__DOT__cpi));
        bufp->chgIData(oldp+3,(vlSelfRef.pipeline_tb__DOT__mx_rs1_events),32);
        bufp->chgIData(oldp+4,(vlSelfRef.pipeline_tb__DOT__mx_rs2_events),32);
        bufp->chgIData(oldp+5,(vlSelfRef.pipeline_tb__DOT__wx_rs1_events),32);
        bufp->chgIData(oldp+6,(vlSelfRef.pipeline_tb__DOT__wx_rs2_events),32);
        bufp->chgIData(oldp+7,(vlSelfRef.pipeline_tb__DOT__load_hazard_events),32);
        bufp->chgIData(oldp+8,(vlSelfRef.pipeline_tb__DOT__stall_events),32);
        bufp->chgIData(oldp+9,(vlSelfRef.pipeline_tb__DOT__flush_events),32);
        bufp->chgIData(oldp+10,(vlSelfRef.pipeline_tb__DOT__branch_events),32);
        bufp->chgIData(oldp+11,(vlSelfRef.pipeline_tb__DOT__branch_taken_events),32);
        bufp->chgIData(oldp+12,(vlSelfRef.pipeline_tb__DOT__load_events),32);
        bufp->chgIData(oldp+13,(vlSelfRef.pipeline_tb__DOT__store_events),32);
        bufp->chgIData(oldp+14,(vlSelfRef.pipeline_tb__DOT__wx_rs1_brcomp_events),32);
        bufp->chgIData(oldp+15,(vlSelfRef.pipeline_tb__DOT__wx_rs2_brcomp_events),32);
        bufp->chgIData(oldp+16,(vlSelfRef.pipeline_tb__DOT__wd_rs1_events),32);
        bufp->chgIData(oldp+17,(vlSelfRef.pipeline_tb__DOT__store_rs2_forward_events),32);
        bufp->chgIData(oldp+18,(vlSelfRef.pipeline_tb__DOT__store_data_events),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+19,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_pc),32);
        bufp->chgIData(oldp+20,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res),32);
        bufp->chgIData(oldp+21,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_imm),32);
        bufp->chgIData(oldp+22,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rs2data),32);
        bufp->chgCData(oldp+23,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_funct3),3);
        bufp->chgBit(oldp+24,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_regwren));
        bufp->chgBit(oldp+25,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memren));
        bufp->chgBit(oldp+26,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_memwren));
        bufp->chgCData(oldp+27,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_wbsel),2);
        bufp->chgIData(oldp+28,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_pc),32);
        bufp->chgIData(oldp+29,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_alu_res),32);
        bufp->chgIData(oldp+30,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_data),32);
        bufp->chgIData(oldp+31,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_imm),32);
        bufp->chgCData(oldp+32,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_wbsel),2);
        bufp->chgBit(oldp+33,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_regwren));
        bufp->chgIData(oldp+34,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_bypass_data),32);
        bufp->chgIData(oldp+35,((0xfffffffcU & (vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                                - (IData)(0x01000000U)))),32);
        bufp->chgIData(oldp+36,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+37,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+38,((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                 - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+39,((3U & vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res)),2);
        bufp->chgIData(oldp+40,(((vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+41,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_insn),32);
        bufp->chgIData(oldp+42,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_imm),32);
        bufp->chgCData(oldp+43,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_shamt),5);
        bufp->chgCData(oldp+44,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct7),7);
        bufp->chgCData(oldp+45,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3),3);
        bufp->chgIData(oldp+46,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1data),32);
        bufp->chgIData(oldp+47,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2data),32);
        bufp->chgCData(oldp+48,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_wbsel),2);
        bufp->chgCData(oldp+49,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_alusel),4);
        bufp->chgBit(oldp+50,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1sel));
        bufp->chgBit(oldp+51,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2sel));
        bufp->chgBit(oldp+52,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_immsel));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgIData(oldp+53,(vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i),32);
        bufp->chgCData(oldp+54,(vlSelfRef.pipeline_tb__DOT__dut__DOT__xm_rd),5);
        bufp->chgCData(oldp+55,(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd),5);
        bufp->chgBit(oldp+56,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open));
        bufp->chgBit(oldp+57,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__xm_open));
        Vpipeline_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 58, vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+90,(((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren) 
                               | ((3U == (0x0000007fU 
                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                  | (0x23U == (0x0000007fU 
                                               & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))))));
        bufp->chgBit(oldp+91,((1U & (~ (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall)))));
        bufp->chgBit(oldp+92,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__stall));
        bufp->chgCData(oldp+93,((0x0000007fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)),7);
        bufp->chgCData(oldp+94,((0x0000001fU & ((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                                 >> 7U) 
                                                & (- (IData)(
                                                             ((0x23U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                                              & (0x63U 
                                                                 != 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))))))),5);
        bufp->chgCData(oldp+95,(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o),5);
        bufp->chgCData(oldp+96,(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o),5);
        bufp->chgCData(oldp+97,((vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                 >> 0x00000019U)),7);
        bufp->chgCData(oldp+98,((7U & (vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+99,((0x0000001fU & vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__imm_o)),5);
        bufp->chgIData(oldp+100,(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__imm_o),32);
        bufp->chgIData(oldp+101,(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn),32);
        bufp->chgIData(oldp+102,(vlSelfRef.pipeline_tb__DOT__dut__DOT__d_pc),32);
        bufp->chgBit(oldp+103,(((0x6fU == (0x0000007fU 
                                           & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)) 
                                | (0x67U == (0x0000007fU 
                                             & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn)))));
        bufp->chgBit(oldp+104,((1U & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))));
        bufp->chgBit(oldp+105,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+106,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+107,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_rs2sel));
        bufp->chgBit(oldp+108,((3U == (0x0000007fU 
                                       & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))));
        bufp->chgBit(oldp+109,((0x23U == (0x0000007fU 
                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__d_insn))));
        bufp->chgCData(oldp+110,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+111,(vlSelfRef.pipeline_tb__DOT__dut__DOT__c_alusel),4);
        bufp->chgIData(oldp+112,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pc),32);
        bufp->chgCData(oldp+113,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode),7);
        bufp->chgCData(oldp+114,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs1),5);
        bufp->chgCData(oldp+115,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rs2),5);
        bufp->chgCData(oldp+116,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_rd),5);
        bufp->chgBit(oldp+117,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memren));
        bufp->chgBit(oldp+118,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_memwren));
        bufp->chgBit(oldp+119,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_regwren));
        bufp->chgBit(oldp+120,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_pcsel));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[7U]))) {
        bufp->chgBit(oldp+121,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__flush));
        bufp->chgIData(oldp+122,(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_reg1__DOT__dx_rs1data_i),32);
        bufp->chgIData(oldp+123,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs1_data),32);
        bufp->chgIData(oldp+124,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass_rs2_data),32);
        bufp->chgIData(oldp+125,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i),32);
        bufp->chgIData(oldp+126,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i),32);
        bufp->chgIData(oldp+127,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__res_o),32);
        bufp->chgBit(oldp+128,(vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__brtaken_o));
        bufp->chgCData(oldp+129,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs1_sel_o),2);
        bufp->chgCData(oldp+130,(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__rs2_sel_o),2);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[8U]))) {
        bufp->chgIData(oldp+131,(vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o),32);
        bufp->chgIData(oldp+132,(vlSelfRef.pipeline_tb__DOT__dut__DOT__f_insn),32);
        bufp->chgIData(oldp+133,(vlSelfRef.pipeline_tb__DOT__dut__DOT__m_data_o),32);
        bufp->chgIData(oldp+134,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+135,(vlSelfRef.pipeline_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+136,(((vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc_o 
                                   - (IData)(0x01000000U)) 
                                  >> 2U)),32);
    }
    bufp->chgBit(oldp+137,(vlSelfRef.pipeline_tb__DOT__clk));
    bufp->chgBit(oldp+138,(vlSelfRef.pipeline_tb__DOT__rst));
    bufp->chgIData(oldp+139,(vlSelfRef.pipeline_tb__DOT__counter),32);
    bufp->chgIData(oldp+140,(vlSelfRef.pipeline_tb__DOT__total_cycles),32);
    bufp->chgIData(oldp+141,(vlSelfRef.pipeline_tb__DOT__insn_exe),32);
    bufp->chgIData(oldp+142,(vlSelfRef.pipeline_tb__DOT__stalls),32);
    bufp->chgIData(oldp+143,(vlSelfRef.pipeline_tb__DOT__squashes),32);
    bufp->chgIData(oldp+144,(vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__next_pc_i),32);
    bufp->chgIData(oldp+145,(((((IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o)) 
                               & (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__bypass1__DOT__mw_open))
                               ? vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__datawb_i
                               : vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o])),32);
    bufp->chgIData(oldp+146,(vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs1_o]),32);
    bufp->chgIData(oldp+147,(vlSelfRef.pipeline_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.pipeline_tb__DOT__dut__DOT__decode1__DOT__rs2_o]),32);
    bufp->chgBit(oldp+148,(((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
                            & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
    bufp->chgBit(oldp+149,(((0x63U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_opcode)) 
                            & (((6U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)) 
                                | (7U == (IData)(vlSelfRef.pipeline_tb__DOT__dut__DOT__dx_funct3)))
                                ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)
                                : (((vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                     >> 0x0000001fU) 
                                    > (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                       >> 0x0000001fU)) 
                                   | (((vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i 
                                        >> 0x0000001fU) 
                                       >= (vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i 
                                           >> 0x0000001fU)) 
                                      & ((0x7fffffffU 
                                          & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs1_i) 
                                         < (0x7fffffffU 
                                            & vlSelfRef.pipeline_tb__DOT__dut__DOT__e_alu1__DOT__bc__DOT__rs2_i))))))));
    bufp->chgIData(oldp+150,(vlSelfRef.pipeline_tb__DOT__dut__DOT__fetch1__DOT__pc),32);
}

void Vpipeline_tb___024root__trace_chg_dtype____0(Vpipeline_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_chg_dtype____0\n"); );
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vpipeline_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpipeline_tb___024root__trace_cleanup\n"); );
    // Body
    Vpipeline_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpipeline_tb___024root*>(voidSelf);
    Vpipeline_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
}
