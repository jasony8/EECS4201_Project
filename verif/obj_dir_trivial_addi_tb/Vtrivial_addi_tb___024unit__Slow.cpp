// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtrivial_addi_tb.h for the primary calling header

#include "Vtrivial_addi_tb__pch.h"


Vtrivial_addi_tb___024unit::Vtrivial_addi_tb___024unit() = default;
Vtrivial_addi_tb___024unit::~Vtrivial_addi_tb___024unit() = default;

void Vtrivial_addi_tb___024unit::ctor(Vtrivial_addi_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtrivial_addi_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtrivial_addi_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
