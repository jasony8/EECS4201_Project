// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_bypass_sources_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_BYPASS_SOURCES_TB___024UNIT_H_
#define VERILATED_VCORNER_BYPASS_SOURCES_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_bypass_sources_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_bypass_sources_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vcorner_bypass_sources_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_bypass_sources_tb___024unit();
    ~Vcorner_bypass_sources_tb___024unit();
    void ctor(Vcorner_bypass_sources_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vcorner_bypass_sources_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
