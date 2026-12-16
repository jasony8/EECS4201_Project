// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix12_tb.h for the primary calling header

#include "Vmatrix12_tb__pch.h"

void Vmatrix12_tb___024root___ctor_var_reset(Vmatrix12_tb___024root* vlSelf);

Vmatrix12_tb___024root::Vmatrix12_tb___024root(Vmatrix12_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmatrix12_tb___024root___ctor_var_reset(this);
}

void Vmatrix12_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmatrix12_tb___024root::~Vmatrix12_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
