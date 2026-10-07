// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vload_use_multi_consumer_tb.h for the primary calling header

#ifndef VERILATED_VLOAD_USE_MULTI_CONSUMER_TB___024UNIT_H_
#define VERILATED_VLOAD_USE_MULTI_CONSUMER_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_force.h"


class Vload_use_multi_consumer_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vload_use_multi_consumer_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vload_use_multi_consumer_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vload_use_multi_consumer_tb___024unit();
    ~Vload_use_multi_consumer_tb___024unit();
    void ctor(Vload_use_multi_consumer_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vload_use_multi_consumer_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
