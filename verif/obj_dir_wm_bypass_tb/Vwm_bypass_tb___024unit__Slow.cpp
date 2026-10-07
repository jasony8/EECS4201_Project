// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwm_bypass_tb.h for the primary calling header

#include "Vwm_bypass_tb__pch.h"


Vwm_bypass_tb___024unit::Vwm_bypass_tb___024unit() = default;
Vwm_bypass_tb___024unit::~Vwm_bypass_tb___024unit() = default;

void Vwm_bypass_tb___024unit::ctor(Vwm_bypass_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vwm_bypass_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vwm_bypass_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
