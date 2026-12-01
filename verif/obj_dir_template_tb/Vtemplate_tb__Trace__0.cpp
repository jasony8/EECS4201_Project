// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtemplate_tb__Syms.h"


void Vtemplate_tb___024root__trace_chg_0_sub_0(Vtemplate_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtemplate_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root__trace_chg_0\n"); );
    // Body
    Vtemplate_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtemplate_tb___024root*>(voidSelf);
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtemplate_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtemplate_tb___024root__trace_chg_dtype____0(Vtemplate_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vtemplate_tb___024root__trace_chg_0_sub_0(Vtemplate_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root__trace_chg_0_sub_0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.template_tb__DOT__rs1),32);
        bufp->chgIData(oldp+1,(vlSelfRef.template_tb__DOT__rs2),32);
        bufp->chgIData(oldp+2,(((8U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                 ? ((- (IData)((1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.template_tb__DOT__alusel) 
                                                    >> 1U))))) 
                                    & (((1U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                         ? (1U & (- (IData)(
                                                            (vlSelfRef.template_tb__DOT__rs1 
                                                             < vlSelfRef.template_tb__DOT__rs2))))
                                         : (1U & (- (IData)(
                                                            VL_LTS_III(32, vlSelfRef.template_tb__DOT__rs1, vlSelfRef.template_tb__DOT__rs2))))) 
                                       & (- (IData)(
                                                    (1U 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.template_tb__DOT__alusel) 
                                                         >> 2U)))))))
                                 : ((4U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                     ? ((2U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                         ? ((1U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                             ? VL_SHIFTRS_III(32,32,5, vlSelfRef.template_tb__DOT__rs1, 
                                                              (0x0000001fU 
                                                               & vlSelfRef.template_tb__DOT__rs2))
                                             : (vlSelfRef.template_tb__DOT__rs1 
                                                >> 
                                                (0x0000001fU 
                                                 & vlSelfRef.template_tb__DOT__rs2)))
                                         : ((1U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                             ? (vlSelfRef.template_tb__DOT__rs1 
                                                << 
                                                (0x0000001fU 
                                                 & vlSelfRef.template_tb__DOT__rs2))
                                             : (vlSelfRef.template_tb__DOT__rs1 
                                                ^ vlSelfRef.template_tb__DOT__rs2)))
                                     : ((2U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                         ? ((1U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                             ? (vlSelfRef.template_tb__DOT__rs1 
                                                | vlSelfRef.template_tb__DOT__rs2)
                                             : (vlSelfRef.template_tb__DOT__rs1 
                                                & vlSelfRef.template_tb__DOT__rs2))
                                         : ((1U & (IData)(vlSelfRef.template_tb__DOT__alusel))
                                             ? (vlSelfRef.template_tb__DOT__rs1 
                                                - vlSelfRef.template_tb__DOT__rs2)
                                             : (vlSelfRef.template_tb__DOT__rs1 
                                                + vlSelfRef.template_tb__DOT__rs2)))))),32);
        bufp->chgCData(oldp+3,(vlSelfRef.template_tb__DOT__alusel),4);
        bufp->chgBit(oldp+4,(vlSelfRef.template_tb__DOT__alu_done));
        bufp->chgBit(oldp+5,(vlSelfRef.template_tb__DOT__dut__DOT__mul_done));
        bufp->chgBit(oldp+6,(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy_o));
        bufp->chgIData(oldp+7,((((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                  ? (IData)((vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                             >> 0x00000020U))
                                  : ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul))
                                      ? (IData)((vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q 
                                                 >> 0x00000020U))
                                      : (IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q))) 
                                & (- (IData)((1U & 
                                              (~ ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul) 
                                                  >> 2U))))))),32);
        bufp->chgIData(oldp+8,(vlSelfRef.template_tb__DOT__dut__DOT__xm_pc),32);
        bufp->chgIData(oldp+9,(vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res),32);
        bufp->chgIData(oldp+10,(vlSelfRef.template_tb__DOT__dut__DOT__xm_imm),32);
        bufp->chgIData(oldp+11,(vlSelfRef.template_tb__DOT__dut__DOT__xm_rs2data),32);
        bufp->chgCData(oldp+12,(vlSelfRef.template_tb__DOT__dut__DOT__xm_funct3),3);
        bufp->chgBit(oldp+13,(vlSelfRef.template_tb__DOT__dut__DOT__xm_regwren));
        bufp->chgBit(oldp+14,(vlSelfRef.template_tb__DOT__dut__DOT__xm_memren));
        bufp->chgBit(oldp+15,(vlSelfRef.template_tb__DOT__dut__DOT__xm_memwren));
        bufp->chgCData(oldp+16,(vlSelfRef.template_tb__DOT__dut__DOT__xm_wbsel),2);
        bufp->chgIData(oldp+17,(vlSelfRef.template_tb__DOT__dut__DOT__mw_pc),32);
        bufp->chgIData(oldp+18,(vlSelfRef.template_tb__DOT__dut__DOT__mw_alu_res),32);
        bufp->chgIData(oldp+19,(vlSelfRef.template_tb__DOT__dut__DOT__mw_data),32);
        bufp->chgIData(oldp+20,(vlSelfRef.template_tb__DOT__dut__DOT__mw_imm),32);
        bufp->chgCData(oldp+21,(vlSelfRef.template_tb__DOT__dut__DOT__mw_wbsel),2);
        bufp->chgBit(oldp+22,(vlSelfRef.template_tb__DOT__dut__DOT__mw_regwren));
        bufp->chgIData(oldp+23,(vlSelfRef.template_tb__DOT__dut__DOT__xm_bypass_data),32);
        bufp->chgIData(oldp+24,((0xfffffffcU & (vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                                - (IData)(0x01000000U)))),32);
        bufp->chgIData(oldp+25,(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+26,(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+27,((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                 - (IData)(0x01000000U))),32);
        bufp->chgCData(oldp+28,((3U & vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res)),2);
        bufp->chgIData(oldp+29,(((vlSelfRef.template_tb__DOT__dut__DOT__xm_alu_res 
                                  - (IData)(0x01000000U)) 
                                 >> 2U)),32);
        bufp->chgQData(oldp+30,(VL_MULS_QQQ(64, VL_EXTENDS_QQ(64,33, vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q), 
                                            VL_EXTENDS_QQ(64,33, vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q))),64);
        bufp->chgQData(oldp+32,(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__product_q),64);
        bufp->chgQData(oldp+34,(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs1_q),33);
        bufp->chgQData(oldp+36,(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__rs2_q),33);
        bufp->chgCData(oldp+38,(vlSelfRef.template_tb__DOT__dut__DOT__multiplication1__DOT__op_mul),3);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgIData(oldp+39,(vlSelfRef.template_tb__DOT__dut__DOT__d_pc),32);
        bufp->chgIData(oldp+40,(vlSelfRef.template_tb__DOT__dut__DOT__dx_insn),32);
        bufp->chgIData(oldp+41,(vlSelfRef.template_tb__DOT__dut__DOT__dx_pc),32);
        bufp->chgIData(oldp+42,(vlSelfRef.template_tb__DOT__dut__DOT__dx_imm),32);
        bufp->chgCData(oldp+43,(vlSelfRef.template_tb__DOT__dut__DOT__dx_shamt),5);
        bufp->chgCData(oldp+44,(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode),7);
        bufp->chgCData(oldp+45,(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1),5);
        bufp->chgCData(oldp+46,(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2),5);
        bufp->chgCData(oldp+47,(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct7),7);
        bufp->chgCData(oldp+48,(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3),3);
        bufp->chgBit(oldp+49,(vlSelfRef.template_tb__DOT__dut__DOT__dx_mul_en));
        bufp->chgIData(oldp+50,(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1data),32);
        bufp->chgIData(oldp+51,(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2data),32);
        bufp->chgBit(oldp+52,(vlSelfRef.template_tb__DOT__dut__DOT__dx_memren));
        bufp->chgBit(oldp+53,(vlSelfRef.template_tb__DOT__dut__DOT__dx_memwren));
        bufp->chgBit(oldp+54,(vlSelfRef.template_tb__DOT__dut__DOT__dx_regwren));
        bufp->chgCData(oldp+55,(vlSelfRef.template_tb__DOT__dut__DOT__dx_wbsel),2);
        bufp->chgCData(oldp+56,(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel),4);
        bufp->chgBit(oldp+57,(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs1sel));
        bufp->chgBit(oldp+58,(vlSelfRef.template_tb__DOT__dut__DOT__dx_rs2sel));
        bufp->chgBit(oldp+59,(vlSelfRef.template_tb__DOT__dut__DOT__dx_immsel));
        bufp->chgBit(oldp+60,(vlSelfRef.template_tb__DOT__dut__DOT__dx_pcsel));
        bufp->chgBit(oldp+61,(vlSelfRef.template_tb__DOT__dut__DOT__dx_is_muldiv));
        bufp->chgBit(oldp+62,((1U & (0x002fU >> ((IData)(1U) 
                                                 + 
                                                 ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                                  << 1U))))));
        bufp->chgBit(oldp+63,((1U & (0x002fU >> ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                                 << 1U)))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgBit(oldp+64,(((0x63U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode)) 
                               & ((4U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                   ? ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                       ? ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                           ? (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                              >= vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))
                                       : ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                           ? VL_GTES_III(32, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                                   : ((~ ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                          >> 1U)) & 
                                      ((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3))
                                        ? (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                           != vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                        : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6)))))));
        bufp->chgIData(oldp+65,(((0x63U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode))
                                  ? (vlSelfRef.template_tb__DOT__dut__DOT__dx_pc 
                                     + vlSelfRef.template_tb__DOT__dut__DOT__dx_imm)
                                  : ((8U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                      ? ((- (IData)(
                                                    (1U 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel) 
                                                         >> 1U))))) 
                                         & (((1U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                              ? (1U 
                                                 & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1))))
                                              : (1U 
                                                 & (- (IData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))) 
                                            & (- (IData)(
                                                         (1U 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel) 
                                                              >> 2U)))))))
                                      : ((4U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                          ? ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                              ? ((1U 
                                                  & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                  ? 
                                                 VL_SHIFTRS_III(32,32,5, vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i, 
                                                                (0x0000001fU 
                                                                 & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                                  : 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  >> 
                                                  (0x0000001fU 
                                                   & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                                              : ((1U 
                                                  & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                  ? 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  << 
                                                  (0x0000001fU 
                                                   & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                                  : 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  ^ vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)))
                                          : ((2U & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                              ? ((1U 
                                                  & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                  ? 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  | vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                  : 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))
                                              : ((1U 
                                                  & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_alusel))
                                                  ? 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  - vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i)
                                                  : 
                                                 (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                                  + vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))))),32);
        bufp->chgBit(oldp+66,(((0x63U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode)) 
                               & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))));
        bufp->chgBit(oldp+67,(((0x63U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_opcode)) 
                               & (((6U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3)) 
                                   | (7U == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3)))
                                   ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_1)
                                   : (((vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                        >> 0x0000001fU) 
                                       > (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                          >> 0x0000001fU)) 
                                      | (((vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i 
                                           >> 0x0000001fU) 
                                          >= (vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i 
                                              >> 0x0000001fU)) 
                                         & ((0x7fffffffU 
                                             & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i) 
                                            < (0x7fffffffU 
                                               & vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i))))))));
        bufp->chgQData(oldp+68,((((QData)((IData)((
                                                   (vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_data 
                                                    >> 0x0000001fU) 
                                                   & (0x002fU 
                                                      >> 
                                                      ((IData)(1U) 
                                                       + 
                                                       ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                                        << 1U)))))) 
                                  << 0x00000020U) | (QData)((IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_data)))),33);
        bufp->chgQData(oldp+70,((((QData)((IData)((
                                                   (vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data 
                                                    >> 0x0000001fU) 
                                                   & (0x002fU 
                                                      >> 
                                                      ((IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_funct3) 
                                                       << 1U))))) 
                                  << 0x00000020U) | (QData)((IData)(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data)))),33);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+72,(vlSelfRef.template_tb__DOT__dut__DOT__wb_data),32);
        bufp->chgCData(oldp+73,(vlSelfRef.template_tb__DOT__dut__DOT__xm_rd),5);
        bufp->chgCData(oldp+74,(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd),5);
        bufp->chgBit(oldp+75,(vlSelfRef.template_tb__DOT__dut__DOT__wd_open));
        bufp->chgBit(oldp+76,(vlSelfRef.template_tb__DOT__dut__DOT__bypass1__DOT__xm_open));
        Vtemplate_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 77, vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+109,(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_data),32);
        bufp->chgIData(oldp+110,(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_data),32);
        bufp->chgIData(oldp+111,(vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i),32);
        bufp->chgIData(oldp+112,(vlSelfRef.template_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i),32);
        bufp->chgIData(oldp+113,(vlSelfRef.template_tb__DOT__dut__DOT__e_res),32);
        bufp->chgBit(oldp+114,(vlSelfRef.template_tb__DOT__dut__DOT__mul_start));
        bufp->chgCData(oldp+115,(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs1_sel),2);
        bufp->chgCData(oldp+116,(vlSelfRef.template_tb__DOT__dut__DOT__bypass_rs2_sel),2);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+117,(((IData)(vlSelfRef.template_tb__DOT__dut__DOT__c_regwren) 
                                | ((3U == (0x0000007fU 
                                           & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                   | (0x23U == (0x0000007fU 
                                                & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))))));
        bufp->chgBit(oldp+118,(vlSelfRef.template_tb__DOT__dut__DOT__load_hazard));
        bufp->chgBit(oldp+119,(vlSelfRef.template_tb__DOT__dut__DOT__c_mul_en));
        bufp->chgCData(oldp+120,((0x0000007fU & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)),7);
        bufp->chgCData(oldp+121,((0x0000001fU & ((vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                                  >> 7U) 
                                                 & (- (IData)(
                                                              ((0x23U 
                                                                != 
                                                                (0x0000007fU 
                                                                 & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                                               & (0x63U 
                                                                  != 
                                                                  (0x0000007fU 
                                                                   & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)))))))),5);
        bufp->chgCData(oldp+122,(vlSelfRef.template_tb__DOT__dut__DOT__d_rs1),5);
        bufp->chgCData(oldp+123,(vlSelfRef.template_tb__DOT__dut__DOT__d_rs2),5);
        bufp->chgCData(oldp+124,((vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                  >> 0x00000019U)),7);
        bufp->chgCData(oldp+125,((7U & (vlSelfRef.template_tb__DOT__dut__DOT__d_insn 
                                        >> 0x0000000cU))),3);
        bufp->chgCData(oldp+126,((0x0000001fU & vlSelfRef.template_tb__DOT__dut__DOT__d_imm)),5);
        bufp->chgIData(oldp+127,(vlSelfRef.template_tb__DOT__dut__DOT__d_imm),32);
        bufp->chgIData(oldp+128,(vlSelfRef.template_tb__DOT__dut__DOT__d_insn),32);
        bufp->chgCData(oldp+129,(vlSelfRef.template_tb__DOT__dut__DOT__dx_rd),5);
        bufp->chgBit(oldp+130,(((0x6fU == (0x0000007fU 
                                           & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)) 
                                | (0x67U == (0x0000007fU 
                                             & vlSelfRef.template_tb__DOT__dut__DOT__d_insn)))));
        bufp->chgBit(oldp+131,((1U & (~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8)))));
        bufp->chgBit(oldp+132,(vlSelfRef.template_tb__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+133,(vlSelfRef.template_tb__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+134,(vlSelfRef.template_tb__DOT__dut__DOT__c_rs2sel));
        bufp->chgBit(oldp+135,((3U == (0x0000007fU 
                                       & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))));
        bufp->chgBit(oldp+136,((0x23U == (0x0000007fU 
                                          & vlSelfRef.template_tb__DOT__dut__DOT__d_insn))));
        bufp->chgCData(oldp+137,(vlSelfRef.template_tb__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+138,(vlSelfRef.template_tb__DOT__dut__DOT__c_alusel),4);
        bufp->chgCData(oldp+139,(vlSelfRef.template_tb__DOT__dut__DOT__control1__DOT__mul_op_o),3);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+140,((1U & (~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__stall)))));
        bufp->chgBit(oldp+141,(vlSelfRef.template_tb__DOT__dut__DOT__flush));
        bufp->chgBit(oldp+142,(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy));
        bufp->chgBit(oldp+143,(vlSelfRef.template_tb__DOT__dut__DOT__dx_bubble));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[7U]))) {
        bufp->chgIData(oldp+144,(vlSelfRef.template_tb__DOT__dut__DOT__m_data_o),32);
        bufp->chgIData(oldp+145,(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+146,(vlSelfRef.template_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
    }
    bufp->chgBit(oldp+147,(vlSelfRef.template_tb__DOT__clk));
    bufp->chgBit(oldp+148,(vlSelfRef.template_tb__DOT__rst));
    bufp->chgIData(oldp+149,(vlSelfRef.template_tb__DOT__test_counter),32);
    bufp->chgIData(oldp+150,(vlSelfRef.template_tb__DOT__counter),32);
    bufp->chgIData(oldp+151,(vlSelfRef.template_tb__DOT__dut__DOT__f_pc),32);
    bufp->chgIData(oldp+152,(vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc))),32);
    bufp->chgIData(oldp+153,(vlSelfRef.template_tb__DOT__dut__DOT__f_insn__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__f_insn))),32);
    bufp->chgBit(oldp+154,(vlSelfRef.template_tb__DOT__dut__DOT__flush__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__flush))));
    bufp->chgIData(oldp+155,(((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs1)) 
                               & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__wd_open))
                               ? vlSelfRef.template_tb__DOT__dut__DOT__wb_data
                               : vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.template_tb__DOT__dut__DOT__d_rs1])),32);
    bufp->chgIData(oldp+156,(((((IData)(vlSelfRef.template_tb__DOT__dut__DOT__mw_rd) 
                                == (IData)(vlSelfRef.template_tb__DOT__dut__DOT__d_rs2)) 
                               & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__wd_open))
                               ? vlSelfRef.template_tb__DOT__dut__DOT__wb_data
                               : vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.template_tb__DOT__dut__DOT__d_rs2])),32);
    bufp->chgIData(oldp+157,(vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.template_tb__DOT__dut__DOT__d_rs1]),32);
    bufp->chgIData(oldp+158,(vlSelfRef.template_tb__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.template_tb__DOT__dut__DOT__d_rs2]),32);
    bufp->chgBit(oldp+159,(vlSelfRef.template_tb__DOT__dut__DOT__stall__VforceVec.read((CData)(vlSelfRef.template_tb__DOT__dut__DOT__stall))));
    bufp->chgIData(oldp+160,(vlSelfRef.template_tb__DOT__dut__DOT__fetch1__DOT__pc),32);
    bufp->chgIData(oldp+161,(((vlSelfRef.template_tb__DOT__dut__DOT__pc__VforceVec.read((IData)(vlSelfRef.template_tb__DOT__dut__DOT__pc)) 
                               - (IData)(0x01000000U)) 
                              >> 2U)),32);
    bufp->chgBit(oldp+162,(((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
                            & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_regwren))));
    bufp->chgBit(oldp+163,(((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
                            & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memren))));
    bufp->chgBit(oldp+164,(((~ (IData)(vlSelfRef.template_tb__DOT__dut__DOT__mul_busy)) 
                            & (IData)(vlSelfRef.template_tb__DOT__dut__DOT__dx_memwren))));
}

void Vtemplate_tb___024root__trace_chg_dtype____0(Vtemplate_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root__trace_chg_dtype____0\n"); );
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vtemplate_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtemplate_tb___024root__trace_cleanup\n"); );
    // Body
    Vtemplate_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtemplate_tb___024root*>(voidSelf);
    Vtemplate_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
}
