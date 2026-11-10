// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtrivial_addi_tb.h for the primary calling header

#include "Vtrivial_addi_tb__pch.h"

void Vtrivial_addi_tb___024root___ctor_var_reset(Vtrivial_addi_tb___024root* vlSelf);

Vtrivial_addi_tb___024root::Vtrivial_addi_tb___024root(Vtrivial_addi_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vtrivial_addi_tb___024root___ctor_var_reset(this);
}

void Vtrivial_addi_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtrivial_addi_tb___024root::~Vtrivial_addi_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
