// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vstore_load_tb.h for the primary calling header

#ifndef VERILATED_VSTORE_LOAD_TB___024UNIT_H_
#define VERILATED_VSTORE_LOAD_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vstore_load_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vstore_load_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vstore_load_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vstore_load_tb___024unit();
    ~Vstore_load_tb___024unit();
    void ctor(Vstore_load_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vstore_load_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
