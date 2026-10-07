// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwm_bypass_tb.h for the primary calling header

#include "Vwm_bypass_tb__pch.h"

void Vwm_bypass_tb___024root___ctor_var_reset(Vwm_bypass_tb___024root* vlSelf);

Vwm_bypass_tb___024root::Vwm_bypass_tb___024root(Vwm_bypass_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vwm_bypass_tb___024root___ctor_var_reset(this);
}

void Vwm_bypass_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vwm_bypass_tb___024root::~Vwm_bypass_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
