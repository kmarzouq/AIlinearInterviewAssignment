// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_AFE__SYMS_H_
#define VERILATED_VTB_AFE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_afe.h"

// INCLUDE MODULE CLASSES
#include "Vtb_afe___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_afe__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_afe* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_afe___024root              TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_afe;

    // CONSTRUCTORS
    Vtb_afe__Syms(VerilatedContext* contextp, const char* namep, Vtb_afe* modelp);
    ~Vtb_afe__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
