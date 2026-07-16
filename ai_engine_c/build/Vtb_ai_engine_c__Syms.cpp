// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c.h"
#include "Vtb_ai_engine_c___024root.h"

// FUNCTIONS
Vtb_ai_engine_c__Syms::~Vtb_ai_engine_c__Syms()
{
}

Vtb_ai_engine_c__Syms::Vtb_ai_engine_c__Syms(VerilatedContext* contextp, const char* namep, Vtb_ai_engine_c* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
