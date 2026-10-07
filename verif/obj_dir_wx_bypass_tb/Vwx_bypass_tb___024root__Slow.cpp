// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwx_bypass_tb.h for the primary calling header

#include "Vwx_bypass_tb__pch.h"

void Vwx_bypass_tb___024root___ctor_var_reset(Vwx_bypass_tb___024root* vlSelf);

Vwx_bypass_tb___024root::Vwx_bypass_tb___024root(Vwx_bypass_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vwx_bypass_tb___024root___ctor_var_reset(this);
}

void Vwx_bypass_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vwx_bypass_tb___024root::~Vwx_bypass_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
