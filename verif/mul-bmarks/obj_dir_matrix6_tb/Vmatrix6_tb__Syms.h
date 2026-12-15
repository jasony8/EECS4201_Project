// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMATRIX6_TB__SYMS_H_
#define VERILATED_VMATRIX6_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmatrix6_tb.h"

// INCLUDE MODULE CLASSES
#include "Vmatrix6_tb___024root.h"
#include "Vmatrix6_tb___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vmatrix6_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmatrix6_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vmatrix6_tb___024root          TOP;

    // CONSTRUCTORS
    Vmatrix6_tb__Syms(VerilatedContext* contextp, const char* namep, Vmatrix6_tb* modelp);
    ~Vmatrix6_tb__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
