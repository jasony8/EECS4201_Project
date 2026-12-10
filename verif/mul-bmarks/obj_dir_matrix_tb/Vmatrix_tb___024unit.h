// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmatrix_tb.h for the primary calling header

#ifndef VERILATED_VMATRIX_TB___024UNIT_H_
#define VERILATED_VMATRIX_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vmatrix_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmatrix_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vmatrix_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmatrix_tb___024unit();
    ~Vmatrix_tb___024unit();
    void ctor(Vmatrix_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vmatrix_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
