// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_alu_overflow_underflow_tb.h for the primary calling header

#include "Vcorner_alu_overflow_underflow_tb__pch.h"

void Vcorner_alu_overflow_underflow_tb___024root___ctor_var_reset(Vcorner_alu_overflow_underflow_tb___024root* vlSelf);

Vcorner_alu_overflow_underflow_tb___024root::Vcorner_alu_overflow_underflow_tb___024root(Vcorner_alu_overflow_underflow_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vcorner_alu_overflow_underflow_tb___024root___ctor_var_reset(this);
}

void Vcorner_alu_overflow_underflow_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vcorner_alu_overflow_underflow_tb___024root::~Vcorner_alu_overflow_underflow_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
