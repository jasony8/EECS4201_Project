// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpipeline_tb.h for the primary calling header

#ifndef VERILATED_VPIPELINE_TB___024UNIT_H_
#define VERILATED_VPIPELINE_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vpipeline_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpipeline_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vpipeline_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vpipeline_tb___024unit();
    ~Vpipeline_tb___024unit();
    void ctor(Vpipeline_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vpipeline_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
