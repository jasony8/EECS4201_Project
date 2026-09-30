// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vlh1_tb.h for the primary calling header

#ifndef VERILATED_VLH1_TB___024UNIT_H_
#define VERILATED_VLH1_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vlh1_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vlh1_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vlh1_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vlh1_tb___024unit();
    ~Vlh1_tb___024unit();
    void ctor(Vlh1_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vlh1_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
