// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcorner_branch_compare_tb.h for the primary calling header

#ifndef VERILATED_VCORNER_BRANCH_COMPARE_TB___024UNIT_H_
#define VERILATED_VCORNER_BRANCH_COMPARE_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vcorner_branch_compare_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcorner_branch_compare_tb___024unit final {
  public:

    // INTERNAL VARIABLES
    Vcorner_branch_compare_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vcorner_branch_compare_tb___024unit();
    ~Vcorner_branch_compare_tb___024unit();
    void ctor(Vcorner_branch_compare_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vcorner_branch_compare_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
