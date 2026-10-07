// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmx_bypass_tb.h for the primary calling header

#include "Vmx_bypass_tb__pch.h"

void Vmx_bypass_tb___024root___ctor_var_reset(Vmx_bypass_tb___024root* vlSelf);

Vmx_bypass_tb___024root::Vmx_bypass_tb___024root(Vmx_bypass_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vmx_bypass_tb___024root___ctor_var_reset(this);
}

void Vmx_bypass_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vmx_bypass_tb___024root::~Vmx_bypass_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
