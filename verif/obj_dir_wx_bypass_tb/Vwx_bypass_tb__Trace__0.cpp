// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vwx_bypass_tb__Syms.h"


void Vwx_bypass_tb___024root__trace_chg_0_sub_0(Vwx_bypass_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vwx_bypass_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root__trace_chg_0\n"); );
    // Body
    Vwx_bypass_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vwx_bypass_tb___024root*>(voidSelf);
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vwx_bypass_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vwx_bypass_tb___024root__trace_chg_dtype____0(Vwx_bypass_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vwx_bypass_tb___024root__trace_chg_0_sub_0(Vwx_bypass_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root__trace_chg_0_sub_0\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__f_insn),32);
        bufp->chgIData(oldp+1,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__m_data_o),32);
        bufp->chgIData(oldp+2,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+3,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[1U] 
                       | vlSelfRef.__Vm_traceActivity[2U]) 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
        bufp->chgCData(oldp+4,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1))),5);
        bufp->chgCData(oldp+5,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2))),5);
        bufp->chgCData(oldp+6,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rd))),5);
        bufp->chgIData(oldp+7,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1data))),32);
        bufp->chgIData(oldp+8,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2data))),32);
        bufp->chgBit(oldp+9,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_memren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_memren))));
        bufp->chgBit(oldp+10,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_regwren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_regwren))));
        bufp->chgBit(oldp+11,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1sel__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1sel))));
        bufp->chgBit(oldp+12,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_immsel__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_immsel))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[3U] 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        bufp->chgIData(oldp+13,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__f_pc),32);
        bufp->chgBit(oldp+14,((1U & (~ (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__load_hazard)))));
        bufp->chgBit(oldp+15,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__load_hazard));
        bufp->chgBit(oldp+16,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__flush));
        bufp->chgIData(oldp+17,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A),32);
        bufp->chgIData(oldp+18,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B),32);
        bufp->chgIData(oldp+19,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mux_B),32);
        bufp->chgIData(oldp+20,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__e_alu1__DOT__res_o),32);
        bufp->chgCData(oldp+21,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel),2);
        bufp->chgCData(oldp+22,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel),2);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+23,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_pc),32);
        bufp->chgIData(oldp+24,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res),32);
        bufp->chgIData(oldp+25,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_imm),32);
        bufp->chgIData(oldp+26,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rs2data),32);
        bufp->chgCData(oldp+27,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_funct3),3);
        bufp->chgBit(oldp+28,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_memren));
        bufp->chgBit(oldp+29,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_memwren));
        bufp->chgCData(oldp+30,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_wbsel),2);
        bufp->chgIData(oldp+31,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_pc),32);
        bufp->chgIData(oldp+32,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_alu_res),32);
        bufp->chgIData(oldp+33,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_data),32);
        bufp->chgIData(oldp+34,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_imm),32);
        bufp->chgCData(oldp+35,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_wbsel),2);
        bufp->chgIData(oldp+36,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_bypass_data),32);
        bufp->chgIData(oldp+37,((0xfffffffcU & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res 
                                                - (IData)(0x01000000U)))),32);
        bufp->chgIData(oldp+38,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+39,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+40,((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res 
                                 - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+41,((3U & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res)),2);
        bufp->chgIData(oldp+42,(((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
        Vwx_bypass_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 43, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+75,(((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren) 
                               | ((3U == (0x0000007fU 
                                          & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                  | (0x23U == (0x0000007fU 
                                               & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))))));
        bufp->chgCData(oldp+76,((0x0000007fU & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)),7);
        bufp->chgCData(oldp+77,((0x0000001fU & ((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                                 >> 7U) 
                                                & (- (IData)(
                                                             ((0x23U 
                                                               != 
                                                               (0x0000007fU 
                                                                & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) 
                                                              & (0x63U 
                                                                 != 
                                                                 (0x0000007fU 
                                                                  & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)))))))),5);
        bufp->chgCData(oldp+78,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs1),5);
        bufp->chgCData(oldp+79,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs2),5);
        bufp->chgCData(oldp+80,((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                 >> 0x00000019U)),7);
        bufp->chgCData(oldp+81,((7U & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn 
                                       >> 0x0000000cU))),3);
        bufp->chgCData(oldp+82,((0x0000001fU & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_imm)),5);
        bufp->chgIData(oldp+83,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_imm),32);
        bufp->chgIData(oldp+84,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn),32);
        bufp->chgIData(oldp+85,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_pc),32);
        bufp->chgBit(oldp+86,(((0x6fU == (0x0000007fU 
                                          & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)) 
                               | (0x67U == (0x0000007fU 
                                            & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn)))));
        bufp->chgBit(oldp+87,((1U & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))));
        bufp->chgBit(oldp+88,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+89,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+90,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_rs2sel));
        bufp->chgBit(oldp+91,((3U == (0x0000007fU & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))));
        bufp->chgBit(oldp+92,((0x23U == (0x0000007fU 
                                         & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_insn))));
        bufp->chgCData(oldp+93,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+94,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__c_alusel),4);
        bufp->chgIData(oldp+95,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_insn),32);
        bufp->chgIData(oldp+96,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_pc),32);
        bufp->chgIData(oldp+97,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_imm),32);
        bufp->chgCData(oldp+98,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_shamt),5);
        bufp->chgCData(oldp+99,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_opcode),7);
        bufp->chgCData(oldp+100,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct7),7);
        bufp->chgCData(oldp+101,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3),3);
        bufp->chgBit(oldp+102,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_memwren));
        bufp->chgCData(oldp+103,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_wbsel),2);
        bufp->chgCData(oldp+104,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_alusel),4);
        bufp->chgBit(oldp+105,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2sel));
        bufp->chgBit(oldp+106,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_pcsel));
    }
    bufp->chgBit(oldp+107,(vlSelfRef.wx_bypass_tb__DOT__clk));
    bufp->chgIData(oldp+108,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data))),32);
    bufp->chgIData(oldp+109,((((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wd_open) 
                               & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd)) 
                                  == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs1)))
                               ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data))
                               : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs1])),32);
    bufp->chgIData(oldp+110,((((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wd_open) 
                               & (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd)) 
                                  == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs2)))
                               ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data))
                               : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs2])),32);
    bufp->chgIData(oldp+111,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs1]),32);
    bufp->chgIData(oldp+112,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.wx_bypass_tb__DOT__dut__DOT__d_rs2]),32);
    bufp->chgIData(oldp+113,(((1U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                               ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_bypass_data
                               : ((2U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs1_sel))
                                   ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data))
                                   : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs1data))))),32);
    bufp->chgIData(oldp+114,(((1U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
                               ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_bypass_data
                               : ((2U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass_rs2_sel))
                                   ? vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wb_data))
                                   : vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2data__VforceVec.read((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_rs2data))))),32);
    bufp->chgBit(oldp+115,(((0x63U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_opcode)) 
                            & ((4U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                ? ((2U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                    ? ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                        ? (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                                           >= vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0))
                                    : ((1U & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                        ? VL_GTES_III(32, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A, vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))
                                : ((~ ((IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3) 
                                       >> 1U)) & ((1U 
                                                   & (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3))
                                                   ? 
                                                  (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                                                   != vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B)
                                                   : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))))));
    bufp->chgCData(oldp+116,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_rd))),5);
    bufp->chgBit(oldp+117,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_regwren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__xm_regwren))));
    bufp->chgCData(oldp+118,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_rd))),5);
    bufp->chgBit(oldp+119,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_regwren__VforceVec.read((CData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__mw_regwren))));
    bufp->chgBit(oldp+120,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__wd_open));
    bufp->chgBit(oldp+121,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__xm_open));
    bufp->chgBit(oldp+122,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__bypass1__DOT__mw_open));
    bufp->chgBit(oldp+123,(((0x63U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_opcode)) 
                            & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
    bufp->chgBit(oldp+124,(((0x63U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_opcode)) 
                            & (((6U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3)) 
                                | (7U == (IData)(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__dx_funct3)))
                                ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)
                                : (((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                                     >> 0x0000001fU) 
                                    > (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B 
                                       >> 0x0000001fU)) 
                                   | (((vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A 
                                        >> 0x0000001fU) 
                                       >= (vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B 
                                           >> 0x0000001fU)) 
                                      & ((0x7fffffffU 
                                          & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_A) 
                                         < (0x7fffffffU 
                                            & vlSelfRef.wx_bypass_tb__DOT__dut__DOT__alu_B))))))));
    bufp->chgIData(oldp+125,(vlSelfRef.wx_bypass_tb__DOT__dut__DOT__fetch1__DOT__pc),32);
}

void Vwx_bypass_tb___024root__trace_chg_dtype____0(Vwx_bypass_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root__trace_chg_dtype____0\n"); );
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vwx_bypass_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwx_bypass_tb___024root__trace_cleanup\n"); );
    // Body
    Vwx_bypass_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vwx_bypass_tb___024root*>(voidSelf);
    Vwx_bypass_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
