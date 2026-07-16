// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_contention.h for the primary calling header

#include "Vtb_contention__pch.h"
#include "Vtb_contention__Syms.h"
#include "Vtb_contention___024root.h"

void Vtb_contention___024root___ctor_var_reset(Vtb_contention___024root* vlSelf);

Vtb_contention___024root::Vtb_contention___024root(Vtb_contention__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_contention___024root___ctor_var_reset(this);
}

void Vtb_contention___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_contention___024root::~Vtb_contention___024root() {
}
