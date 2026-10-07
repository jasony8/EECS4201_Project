// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vconsecutive_bypass_tb.h for the primary calling header

#include "Vconsecutive_bypass_tb__pch.h"

void Vconsecutive_bypass_tb___024root___ctor_var_reset(Vconsecutive_bypass_tb___024root* vlSelf);

Vconsecutive_bypass_tb___024root::Vconsecutive_bypass_tb___024root(Vconsecutive_bypass_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vconsecutive_bypass_tb___024root___ctor_var_reset(this);
}

void Vconsecutive_bypass_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vconsecutive_bypass_tb___024root::~Vconsecutive_bypass_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
