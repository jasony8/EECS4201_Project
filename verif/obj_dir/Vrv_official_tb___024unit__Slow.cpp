// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrv_official_tb.h for the primary calling header

#include "Vrv_official_tb__pch.h"


Vrv_official_tb___024unit::Vrv_official_tb___024unit() = default;
Vrv_official_tb___024unit::~Vrv_official_tb___024unit() = default;

void Vrv_official_tb___024unit::ctor(Vrv_official_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vrv_official_tb___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vrv_official_tb___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
