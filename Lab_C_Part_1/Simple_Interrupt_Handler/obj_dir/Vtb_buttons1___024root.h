// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_buttons1.h for the primary calling header

#ifndef VERILATED_VTB_BUTTONS1___024ROOT_H_
#define VERILATED_VTB_BUTTONS1___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_buttons1__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_buttons1___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_buttons1__DOT__clk;
    CData/*0:0*/ tb_buttons1__DOT__rst_n;
    CData/*0:0*/ tb_buttons1__DOT__en;
    CData/*0:0*/ tb_buttons1__DOT__we;
    CData/*7:0*/ tb_buttons1__DOT__switch_in;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_buttons1__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    SData/*9:0*/ tb_buttons1__DOT__push;
    SData/*15:0*/ tb_buttons1__DOT__uut__DOT__stm;
    IData/*31:0*/ tb_buttons1__DOT__addr;
    IData/*31:0*/ tb_buttons1__DOT__wdata;
    IData/*31:0*/ tb_buttons1__DOT__prev_data;
    IData/*31:0*/ tb_buttons1__DOT__i;
    IData/*31:0*/ tb_buttons1__DOT__read_data;
    IData/*31:0*/ tb_buttons1__DOT__uut__DOT__val;
    IData/*31:0*/ tb_buttons1__DOT__uut__DOT__last_val;
    IData/*31:0*/ tb_buttons1__DOT__uut__DOT__src;
    IData/*19:0*/ tb_buttons1__DOT__uut__DOT__ptm;
    IData/*31:0*/ tb_buttons1__DOT__uut__DOT__read_data_r;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h762f07da__0;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_buttons1__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_buttons1___024root(Vtb_buttons1__Syms* symsp, const char* v__name);
    ~Vtb_buttons1___024root();
    VL_UNCOPYABLE(Vtb_buttons1___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
