// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdiv_tb.h for the primary calling header

#include "Vdiv_tb__pch.h"

void Vdiv_tb___024root___ctor_var_reset(Vdiv_tb___024root* vlSelf);

Vdiv_tb___024root::Vdiv_tb___024root(Vdiv_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vdiv_tb___024root___ctor_var_reset(this);
}

void Vdiv_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vdiv_tb___024root::~Vdiv_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
