// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vlh2_tb.h for the primary calling header

#include "Vlh2_tb__pch.h"


Vlh2_tb___024unit::Vlh2_tb___024unit() = default;
Vlh2_tb___024unit::~Vlh2_tb___024unit() = default;

void Vlh2_tb___024unit::ctor(Vlh2_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vlh2_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vlh2_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
