// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_ai_engine_c.h for the primary calling header

#include "Vtb_ai_engine_c__pch.h"
#include "Vtb_ai_engine_c__Syms.h"
#include "Vtb_ai_engine_c___024root.h"

void Vtb_ai_engine_c___024root___ctor_var_reset(Vtb_ai_engine_c___024root* vlSelf);

Vtb_ai_engine_c___024root::Vtb_ai_engine_c___024root(Vtb_ai_engine_c__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_ai_engine_c___024root___ctor_var_reset(this);
}

void Vtb_ai_engine_c___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_ai_engine_c___024root::~Vtb_ai_engine_c___024root() {
}
