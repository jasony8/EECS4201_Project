// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMATRIX_TB__SYMS_H_
#define VERILATED_VMATRIX_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmatrix_tb.h"

// INCLUDE MODULE CLASSES
#include "Vmatrix_tb___024root.h"
#include "Vmatrix_tb___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vmatrix_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmatrix_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vmatrix_tb___024root           TOP;

    // CONSTRUCTORS
    Vmatrix_tb__Syms(VerilatedContext* contextp, const char* namep, Vmatrix_tb* modelp);
    ~Vmatrix_tb__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
