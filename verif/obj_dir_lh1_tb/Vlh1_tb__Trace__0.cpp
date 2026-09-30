// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vlh1_tb__Syms.h"


void Vlh1_tb___024root__trace_chg_0_sub_0(Vlh1_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vlh1_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root__trace_chg_0\n"); );
    // Body
    Vlh1_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlh1_tb___024root*>(voidSelf);
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vlh1_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vlh1_tb___024root__trace_chg_dtype____0(Vlh1_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar);

void Vlh1_tb___024root__trace_chg_0_sub_0(Vlh1_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root__trace_chg_0_sub_0\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        bufp->chgCData(oldp+0,(vlSelfRef.lh1_tb__DOT__dut__DOT__d_rd),5);
        bufp->chgCData(oldp+1,(vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2),5);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+2,(vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn),32);
        bufp->chgCData(oldp+3,((0x0000001fU & ((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                                >> 0x0000000fU) 
                                               & (- (IData)(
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
                                                                    & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn))))))))),5);
        bufp->chgCData(oldp+4,((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                >> 0x00000019U)),7);
        bufp->chgCData(oldp+5,((7U & (vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                      >> 0x0000000cU))),3);
        bufp->chgIData(oldp+6,(vlSelfRef.lh1_tb__DOT__dut__DOT__m_data_o),32);
        bufp->chgIData(oldp+7,(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+8,(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[4U])))) {
        bufp->chgBit(oldp+9,(((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren) 
                              | ((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_memren) 
                                 | (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_memwren)))));
        bufp->chgCData(oldp+10,((0x0000001fU & vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm)),5);
        bufp->chgIData(oldp+11,(vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm),32);
        bufp->chgBit(oldp+12,(vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+13,(vlSelfRef.lh1_tb__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+14,(vlSelfRef.lh1_tb__DOT__dut__DOT__c_memren));
        bufp->chgBit(oldp+15,(vlSelfRef.lh1_tb__DOT__dut__DOT__c_memwren));
        bufp->chgCData(oldp+16,(vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+17,(vlSelfRef.lh1_tb__DOT__dut__DOT__c_alusel),4);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
        bufp->chgIData(oldp+18,(vlSelfRef.lh1_tb__DOT__dut__DOT__f_pc),32);
        bufp->chgBit(oldp+19,(vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch));
        bufp->chgIData(oldp+20,(vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs1_i),32);
        bufp->chgIData(oldp+21,(vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__rs2_i),32);
        bufp->chgBit(oldp+22,(vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__breq));
        bufp->chgBit(oldp+23,(vlSelfRef.lh1_tb__DOT__dut__DOT__e_alu1__DOT__brlt));
        bufp->chgIData(oldp+24,((0xfffffffcU & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)),32);
        bufp->chgIData(oldp+25,(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+26,(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+27,(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address),32);
        bufp->chgCData(oldp+28,((3U & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address)),2);
        bufp->chgIData(oldp+29,((vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
                                 >> 2U)),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+30,(vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                                [vlSelfRef.lh1_tb__DOT__dut__DOT__d_rs2]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.lh1_tb__DOT__dut__DOT__fetch1__DOT__pc),32);
        Vlh1_tb___024root__trace_chg_dtype____0(vlSelf, bufp, 32, vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x);
    }
    bufp->chgBit(oldp+64,(vlSelfRef.lh1_tb__DOT__clk));
    bufp->chgCData(oldp+65,(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))),7);
    bufp->chgBit(oldp+66,(((0x6fU == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))) 
                           | (0x67U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))))));
    bufp->chgBit(oldp+67,((1U & (~ ((0x33U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))) 
                                    | (0x63U == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode))))))));
    bufp->chgIData(oldp+68,(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res))),32);
    bufp->chgBit(oldp+69,(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken))));
    bufp->chgIData(oldp+70,(((2U & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel))
                              ? ((1U & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel))
                                  ? vlSelfRef.lh1_tb__DOT__dut__DOT__igen_imm
                                  : 4U) : ((1U & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel))
                                            ? vlSelfRef.lh1_tb__DOT__dut__DOT__m_data_o
                                            : vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res))))),32);
    bufp->chgIData(oldp+71,(vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x
                            [(0x0000001fU & ((vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn 
                                              >> 0x0000000fU) 
                                             & (- (IData)(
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
                                                                  & vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn))))))))]),32);
}

void Vlh1_tb___024root__trace_chg_dtype____0(Vlh1_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*31:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root__trace_chg_dtype____0\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

void Vlh1_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root__trace_cleanup\n"); );
    // Body
    Vlh1_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vlh1_tb___024root*>(voidSelf);
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
