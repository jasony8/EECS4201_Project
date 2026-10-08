// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb.h for the primary calling header

#include "Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__pch.h"


Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024unit::Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024unit() = default;
Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024unit::~Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024unit() = default;

void Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024unit::ctor(Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vnontrivial_sequence_consecutive_bypass_tbwx_bypass_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
