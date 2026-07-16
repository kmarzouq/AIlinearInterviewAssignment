// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_overvolt.h for the primary calling header

#include "Vtb_overvolt__pch.h"
#include "Vtb_overvolt__Syms.h"
#include "Vtb_overvolt___024root.h"

void Vtb_overvolt___024root___ctor_var_reset(Vtb_overvolt___024root* vlSelf);

Vtb_overvolt___024root::Vtb_overvolt___024root(Vtb_overvolt__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_overvolt___024root___ctor_var_reset(this);
}

void Vtb_overvolt___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_overvolt___024root::~Vtb_overvolt___024root() {
}
