// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcorner_bypass_sources_tb.h for the primary calling header

#include "Vcorner_bypass_sources_tb__pch.h"


Vcorner_bypass_sources_tb___024unit::Vcorner_bypass_sources_tb___024unit() = default;
Vcorner_bypass_sources_tb___024unit::~Vcorner_bypass_sources_tb___024unit() = default;

void Vcorner_bypass_sources_tb___024unit::ctor(Vcorner_bypass_sources_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vcorner_bypass_sources_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vcorner_bypass_sources_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
