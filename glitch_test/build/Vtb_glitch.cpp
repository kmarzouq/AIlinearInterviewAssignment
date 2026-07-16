// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_glitch__pch.h"

//============================================================
// Constructors

Vtb_glitch::Vtb_glitch(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_glitch__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_glitch::Vtb_glitch(const char* _vcname__)
    : Vtb_glitch(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_glitch::~Vtb_glitch() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_glitch___024root___eval_debug_assertions(Vtb_glitch___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_glitch___024root___eval_static(Vtb_glitch___024root* vlSelf);
void Vtb_glitch___024root___eval_initial(Vtb_glitch___024root* vlSelf);
void Vtb_glitch___024root___eval_settle(Vtb_glitch___024root* vlSelf);
void Vtb_glitch___024root___eval(Vtb_glitch___024root* vlSelf);

void Vtb_glitch::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_glitch::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_glitch___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->clearTriggeredEvents();
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_glitch___024root___eval_static(&(vlSymsp->TOP));
        Vtb_glitch___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_glitch___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_glitch___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_glitch::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_glitch::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_glitch::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_glitch___024root___eval_final(Vtb_glitch___024root* vlSelf);

VL_ATTR_COLD void Vtb_glitch::final() {
    Vtb_glitch___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_glitch::hierName() const { return vlSymsp->name(); }
const char* Vtb_glitch::modelName() const { return "Vtb_glitch"; }
unsigned Vtb_glitch::threads() const { return 1; }
void Vtb_glitch::prepareClone() const { contextp()->prepareClone(); }
void Vtb_glitch::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_glitch::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_glitch::trace()' called on model that was Verilated without --trace option");
}
