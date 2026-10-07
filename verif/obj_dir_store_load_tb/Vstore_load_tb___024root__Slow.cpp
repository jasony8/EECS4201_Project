// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstore_load_tb.h for the primary calling header

#include "Vstore_load_tb__pch.h"

void Vstore_load_tb___024root___ctor_var_reset(Vstore_load_tb___024root* vlSelf);

Vstore_load_tb___024root::Vstore_load_tb___024root(Vstore_load_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vstore_load_tb___024root___ctor_var_reset(this);
}

void Vstore_load_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vstore_load_tb___024root::~Vstore_load_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
