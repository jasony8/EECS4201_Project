// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlh1_tb.h for the primary calling header

#include "Vlh1_tb__pch.h"

VlCoroutine Vlh1_tb___024root___eval_initial__TOP__Vtiming__0(Vlh1_tb___024root* vlSelf);
VlCoroutine Vlh1_tb___024root___eval_initial__TOP__Vtiming__1(Vlh1_tb___024root* vlSelf);

void Vlh1_tb___024root___eval_initial(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_initial\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0;
        IData/*31:0*/ __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
        __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
        vlSelfRef.lh1_tb__DOT__dut__DOT__f_insn = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__m_data_o = 0U;
        vlSymsp->_vm_contextp__->dumpfile("lh1_tb.vcd"s);
        vlSymsp->_traceDumpOpen();
        __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0 
            = VL_VALUEPLUSARGS_INN(64, "MEM_PATH=%s"s, 
                                   vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path);
        if (VL_LIKELY((__Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT____VlemExpr_0))) {
            VL_READMEM_N(true, 32, 1000, 0, vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path
                         ,  &(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory)
                         , 0, ~0ULL);
        } else {
            VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %m: MEM_PATH not provided\n",3, 'M',vlSymsp->name(),"lh1_tb.dut.memory1.ram.unnamedblk1", 'T',-9
                         , '#',64,VL_TIME_UNITED_Q(1000));
            VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/code/main_memory.sv", 63, "", false);
        }
        __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00040000U, __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
            vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[(0x0003ffffU 
                                                                                & __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
                = (VL_GTS_III(32, 0x000003e8U, __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                    ? ((0x03e7U >= (0x000003ffU & __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                        ? vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory
                       [(0x000003ffU & __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                        : 0U) : 0U);
            __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
                = ((IData)(1U) + __Vinline_0__eval_initial__TOP_lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
        }
        VL_WRITEF_NX("MEMORY: Loaded program\n",0);
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS0 = 0x6fU;
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS1 = 0x67U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS2 = 0x63U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS3 = 0x63U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS4 = 0x33U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS0 = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS1 = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS2 = 1U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS3 = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS4 = 0U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS0 = 0x01000100U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS1 = 0x01000200U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS2 = 0x01000300U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS3 = 0x01000400U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.touch();
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS4 = 0x01000500U;
        vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.touch();
    }
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vlh1_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vlh1_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vlh1_tb___024root___eval_initial__TOP__Vtiming__0(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS0 = 0x6fU;
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.addForce(0U, 6U, 
                                                                  &(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS0), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS0 = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.addForce(0U, 0U, 
                                                                   &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS0), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS0 = 0x01000100U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.addForce(0U, 0x0000001fU, 
                                                               &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS0), 0U);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 
                                         32);
    if (VL_LIKELY((((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch) 
                    & (0x01000100U == vlSelfRef.lh1_tb__DOT__dut__DOT__f_pc))))) {
        VL_WRITEF_NX("PASS: Untaken Branch\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh1_tb.sv:37: Assertion failed in %m: FAIL: Untaken Branch\n",3, 'M',vlSymsp->name(),"lh1_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 37, "");
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode = vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode));
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.release(0U, 6U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken = vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.release(0U, 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res = vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.release(0U, 0x0000001fU);
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS1 = 0x67U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.addForce(0U, 6U, 
                                                                  &(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS1), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS1 = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.addForce(0U, 0U, 
                                                                   &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS1), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS1 = 0x01000200U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.addForce(0U, 0x0000001fU, 
                                                               &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS1), 0U);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 
                                         48);
    if (VL_LIKELY((((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch) 
                    & (0x01000200U == vlSelfRef.lh1_tb__DOT__dut__DOT__f_pc))))) {
        VL_WRITEF_NX("PASS: JALR\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh1_tb.sv:53: Assertion failed in %m: FAIL: JALR\n",3, 'M',vlSymsp->name(),"lh1_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 53, "");
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode = vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode));
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.release(0U, 6U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken = vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.release(0U, 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res = vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.release(0U, 0x0000001fU);
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS2 = 0x63U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.addForce(0U, 6U, 
                                                                  &(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS2), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS2 = 1U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.addForce(0U, 0U, 
                                                                   &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS2), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS2 = 0x01000300U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.addForce(0U, 0x0000001fU, 
                                                               &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS2), 0U);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 
                                         64);
    if (VL_LIKELY((((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch) 
                    & (0x01000300U == vlSelfRef.lh1_tb__DOT__dut__DOT__f_pc))))) {
        VL_WRITEF_NX("PASS: Branch Taken\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh1_tb.sv:69: Assertion failed in %m: FAIL: Branch Taken\n",3, 'M',vlSymsp->name(),"lh1_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 69, "");
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode = vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode));
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.release(0U, 6U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken = vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.release(0U, 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res = vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.release(0U, 0x0000001fU);
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS3 = 0x63U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.addForce(0U, 6U, 
                                                                  &(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS3), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS3 = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.addForce(0U, 0U, 
                                                                   &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS3), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS3 = 0x01000400U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.addForce(0U, 0x0000001fU, 
                                                               &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS3), 0U);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 
                                         80);
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode = vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode));
    if (VL_LIKELY((((~ (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch)) 
                    & (0U == vlSelfRef.lh1_tb__DOT__dut__DOT__f_pc))))) {
        VL_WRITEF_NX("PASS: Branch Not Taken\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh1_tb.sv:85: Assertion failed in %m: FAIL: Branch Not Taken\n",3, 'M',vlSymsp->name(),"lh1_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 85, "");
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.release(0U, 6U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken = vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.release(0U, 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res = vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.release(0U, 0x0000001fU);
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS4 = 0x33U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.addForce(0U, 6U, 
                                                                  &(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceRHS4), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS4 = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.addForce(0U, 0U, 
                                                                   &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceRHS4), 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS4 = 0x01000500U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.addForce(0U, 0x0000001fU, 
                                                               &(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceRHS4), 0U);
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 
                                         96);
    if (VL_LIKELY((((~ (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__jump_branch)) 
                    & (0U == vlSelfRef.lh1_tb__DOT__dut__DOT__f_pc))))) {
        VL_WRITEF_NX("PASS: R-TYPE instruction\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Error: lh1_tb.sv:101: Assertion failed in %m: FAIL: R-TYPE instruction\n",3, 'M',vlSymsp->name(),"lh1_tb", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 101, "");
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode = vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode));
    vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.release(0U, 6U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken = vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_brtaken__VforceVec.release(0U, 0U);
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res = vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.read((IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__e_res));
    vlSelfRef.lh1_tb__DOT__dut__DOT__e_res__VforceVec.release(0U, 0x0000001fU);
    VL_WRITEF_NX("LH1 Testbench completed\n",0);
    VL_FINISH_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 108, "");
    co_return;
}

VlCoroutine Vlh1_tb___024root___eval_initial__TOP__Vtiming__1(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                             nullptr, 
                                             "/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 
                                             17);
        vlSelfRef.lh1_tb__DOT__clk = (1U & (~ (IData)(vlSelfRef.lh1_tb__DOT__clk)));
    }
    co_return;
}

bool Vlh1_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___trigger_anySet__act\n"); );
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

void Vlh1_tb___024root___act_sequent__TOP__0(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___act_sequent__TOP__0\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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

void Vlh1_tb___024root___nba_sequent__TOP__0(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___nba_sequent__TOP__0\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    IData/*17:0*/ __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    IData/*17:0*/ __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    IData/*17:0*/ __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    IData/*17:0*/ __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    // Body
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    if (vlSelfRef.lh1_tb__DOT__dut__DOT__c_memwren) {
        if ((1U & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x000000ffU & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x0003ffffU & (vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
                                  >> 2U));
            __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x000000ffU & (vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 8U));
            __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x0003ffffU & (vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
                                  >> 2U));
            __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x000000ffU & (vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                                  >> 0x10U));
            __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x0003ffffU & (vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
                                  >> 2U));
            __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x0003ffffU & (vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__mem_con__DOT__address 
                                  >> 2U));
            __VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__fetch1__DOT__pc = 0x01000000U;
    if (__VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x00000010U));
    }
    if (__VdlySet__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0x00ffffffU & vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__lh1_tb__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x00000018U));
    }
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[0U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[1U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[3U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[4U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[5U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[6U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[7U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[8U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[9U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[10U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[11U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[12U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[13U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[14U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[15U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[16U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[17U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[18U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[19U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[20U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[21U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[22U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[23U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[24U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[25U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[26U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[27U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[28U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[29U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[30U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[31U] = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__register_file1__DOT__x[2U] = 0x01100000U;
}

void Vlh1_tb___024root___nba_sequent__TOP__1(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___nba_sequent__TOP__1\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_memren = (3U 
                                                 == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)));
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_wbsel = 0U;
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_regwren = 0U;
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
    vlSelfRef.lh1_tb__DOT__dut__DOT__c_memwren = (0x23U 
                                                  == vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode__VforceVec.read((CData)(vlSelfRef.lh1_tb__DOT__dut__DOT__d_opcode)));
}

void Vlh1_tb___024root___nba_comb__TOP__0(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___nba_comb__TOP__0\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.lh1_tb__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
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

void Vlh1_tb___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vlh1_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vlh1_tb___024root___eval_phase__act(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_phase__act\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.lh1_tb__DOT__clk) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__lh1_tb__DOT__clk__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__lh1_tb__DOT__clk__0 
            = vlSelfRef.lh1_tb__DOT__clk;
    }
    Vlh1_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vlh1_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vlh1_tb___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vlh1_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_act
            if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
                Vlh1_tb___024root___act_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[2U] = 1U;
            }
        }
    }
    return (__VactExecute);
}

bool Vlh1_tb___024root___eval_phase__inact(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_phase__inact\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 11, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vlh1_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vlh1_tb___024root___eval_phase__nba(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_phase__nba\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vlh1_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vlh1_tb___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[3U] = 1U;
            }
            if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vlh1_tb___024root___nba_sequent__TOP__1(vlSelf);
                vlSelfRef.__Vm_traceActivity[4U] = 1U;
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vlh1_tb___024root___nba_comb__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[5U] = 1U;
            }
        }
        Vlh1_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vlh1_tb___024root___eval(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vlh1_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 11, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 11, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vlh1_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("/eecs/home/kevind12/EECS4201-Project/verif/lh1_tb.sv", 11, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vlh1_tb___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vlh1_tb___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vlh1_tb___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vlh1_tb___024root___eval_debug_assertions(Vlh1_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vlh1_tb___024root___eval_debug_assertions\n"); );
    Vlh1_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
