// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_ai_engine_c__pch.h"

//============================================================
// Constructors

Vtb_ai_engine_c::Vtb_ai_engine_c(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_ai_engine_c__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_ai_engine_c::Vtb_ai_engine_c(const char* _vcname__)
    : Vtb_ai_engine_c(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_ai_engine_c::~Vtb_ai_engine_c() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_ai_engine_c___024root___eval_debug_assertions(Vtb_ai_engine_c___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_ai_engine_c___024root___eval_static(Vtb_ai_engine_c___024root* vlSelf);
void Vtb_ai_engine_c___024root___eval_initial(Vtb_ai_engine_c___024root* vlSelf);
void Vtb_ai_engine_c___024root___eval_settle(Vtb_ai_engine_c___024root* vlSelf);
void Vtb_ai_engine_c___024root___eval(Vtb_ai_engine_c___024root* vlSelf);

void Vtb_ai_engine_c::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_ai_engine_c::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_ai_engine_c___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->clearTriggeredEvents();
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_ai_engine_c___024root___eval_static(&(vlSymsp->TOP));
        Vtb_ai_engine_c___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_ai_engine_c___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_ai_engine_c___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_ai_engine_c::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_ai_engine_c::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_ai_engine_c::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_ai_engine_c___024root___eval_final(Vtb_ai_engine_c___024root* vlSelf);

VL_ATTR_COLD void Vtb_ai_engine_c::final() {
    Vtb_ai_engine_c___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_ai_engine_c::hierName() const { return vlSymsp->name(); }
const char* Vtb_ai_engine_c::modelName() const { return "Vtb_ai_engine_c"; }
unsigned Vtb_ai_engine_c::threads() const { return 1; }
void Vtb_ai_engine_c::prepareClone() const { contextp()->prepareClone(); }
void Vtb_ai_engine_c::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_ai_engine_c::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_ai_engine_c::trace()' called on model that was Verilated without --trace option");
}
