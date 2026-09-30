// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vlh2_tb.h for the primary calling header

#ifndef VERILATED_VLH2_TB___024UNIT_H_
#define VERILATED_VLH2_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vlh2_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vlh2_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vlh2_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vlh2_tb___024unit();
    ~Vlh2_tb___024unit();
    void ctor(Vlh2_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vlh2_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
