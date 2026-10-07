// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vconsecutive_bypass_tb.h for the primary calling header

#include "Vconsecutive_bypass_tb__pch.h"


Vconsecutive_bypass_tb___024unit::Vconsecutive_bypass_tb___024unit() = default;
Vconsecutive_bypass_tb___024unit::~Vconsecutive_bypass_tb___024unit() = default;

void Vconsecutive_bypass_tb___024unit::ctor(Vconsecutive_bypass_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vconsecutive_bypass_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vconsecutive_bypass_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
