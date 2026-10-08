// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb.h for the primary calling header

#include "Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__pch.h"

void Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root___ctor_var_reset(Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root* vlSelf);

Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root::Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root(Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root___ctor_var_reset(this);
}

void Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root::~Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
