// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vperf_tb.h for the primary calling header

#include "Vperf_tb__pch.h"

void Vperf_tb___024root___ctor_var_reset(Vperf_tb___024root* vlSelf);

Vperf_tb___024root::Vperf_tb___024root(Vperf_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vperf_tb___024root___ctor_var_reset(this);
}

void Vperf_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vperf_tb___024root::~Vperf_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
