// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsimple_tb.h for the primary calling header

#ifndef VERILATED_VSIMPLE_TB___024UNIT_H_
#define VERILATED_VSIMPLE_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vsimple_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsimple_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vsimple_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vsimple_tb___024unit();
    ~Vsimple_tb___024unit();
    void ctor(Vsimple_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vsimple_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
