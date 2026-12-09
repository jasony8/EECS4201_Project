// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSIMPLE_TB__SYMS_H_
#define VERILATED_VSIMPLE_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vsimple_tb.h"

// INCLUDE MODULE CLASSES
#include "Vsimple_tb___024root.h"
#include "Vsimple_tb___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vsimple_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vsimple_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vsimple_tb___024root           TOP;

    // CONSTRUCTORS
    Vsimple_tb__Syms(VerilatedContext* contextp, const char* namep, Vsimple_tb* modelp);
    ~Vsimple_tb__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
