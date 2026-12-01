// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpipeline_tb.h for the primary calling header

#include "Vpipeline_tb__pch.h"

void Vpipeline_tb___024root___ctor_var_reset(Vpipeline_tb___024root* vlSelf);

Vpipeline_tb___024root::Vpipeline_tb___024root(Vpipeline_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vpipeline_tb___024root___ctor_var_reset(this);
}

void Vpipeline_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vpipeline_tb___024root::~Vpipeline_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
