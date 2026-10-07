// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vload_use_multi_consumer_tb.h for the primary calling header

#include "Vload_use_multi_consumer_tb__pch.h"

void Vload_use_multi_consumer_tb___024root___ctor_var_reset(Vload_use_multi_consumer_tb___024root* vlSelf);

Vload_use_multi_consumer_tb___024root::Vload_use_multi_consumer_tb___024root(Vload_use_multi_consumer_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vload_use_multi_consumer_tb___024root___ctor_var_reset(this);
}

void Vload_use_multi_consumer_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vload_use_multi_consumer_tb___024root::~Vload_use_multi_consumer_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
