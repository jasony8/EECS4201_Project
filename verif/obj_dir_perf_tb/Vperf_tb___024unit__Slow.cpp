// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vperf_tb.h for the primary calling header

#include "Vperf_tb__pch.h"


Vperf_tb___024unit::Vperf_tb___024unit() = default;
Vperf_tb___024unit::~Vperf_tb___024unit() = default;

void Vperf_tb___024unit::ctor(Vperf_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vperf_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vperf_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
