// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpipeline_tb.h for the primary calling header

#include "Vpipeline_tb__pch.h"


Vpipeline_tb___024unit::Vpipeline_tb___024unit() = default;
Vpipeline_tb___024unit::~Vpipeline_tb___024unit() = default;

void Vpipeline_tb___024unit::ctor(Vpipeline_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vpipeline_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vpipeline_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
