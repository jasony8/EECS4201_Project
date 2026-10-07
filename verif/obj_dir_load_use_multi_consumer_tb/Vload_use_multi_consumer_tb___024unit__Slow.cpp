// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vload_use_multi_consumer_tb.h for the primary calling header

#include "Vload_use_multi_consumer_tb__pch.h"


Vload_use_multi_consumer_tb___024unit::Vload_use_multi_consumer_tb___024unit() = default;
Vload_use_multi_consumer_tb___024unit::~Vload_use_multi_consumer_tb___024unit() = default;

void Vload_use_multi_consumer_tb___024unit::ctor(Vload_use_multi_consumer_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vload_use_multi_consumer_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vload_use_multi_consumer_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
