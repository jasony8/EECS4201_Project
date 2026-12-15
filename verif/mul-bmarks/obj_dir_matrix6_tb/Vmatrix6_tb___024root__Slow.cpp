// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmatrix6_tb.h for the primary calling header

#include "Vmatrix6_tb__pch.h"

void Vmatrix6_tb___024root___ctor_var_reset(Vmatrix6_tb___024root* vlSelf);

Vmatrix6_tb___024root::Vmatrix6_tb___024root(Vmatrix6_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmatrix6_tb___024root___ctor_var_reset(this);
}

void Vmatrix6_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmatrix6_tb___024root::~Vmatrix6_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
