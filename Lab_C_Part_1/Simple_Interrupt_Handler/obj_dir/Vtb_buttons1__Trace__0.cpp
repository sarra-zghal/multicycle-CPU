// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_buttons1__Syms.h"


void Vtb_buttons1___024root__trace_chg_0_sub_0(Vtb_buttons1___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_buttons1___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root__trace_chg_0\n"); );
    // Init
    Vtb_buttons1___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_buttons1___024root*>(voidSelf);
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_buttons1___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_buttons1___024root__trace_chg_0_sub_0(Vtb_buttons1___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root__trace_chg_0_sub_0\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_buttons1__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_buttons1__DOT__en));
        bufp->chgBit(oldp+2,(vlSelfRef.tb_buttons1__DOT__we));
        bufp->chgIData(oldp+3,(vlSelfRef.tb_buttons1__DOT__addr),32);
        bufp->chgIData(oldp+4,(vlSelfRef.tb_buttons1__DOT__wdata),32);
        bufp->chgSData(oldp+5,(vlSelfRef.tb_buttons1__DOT__push),10);
        bufp->chgCData(oldp+6,(vlSelfRef.tb_buttons1__DOT__switch_in),8);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_buttons1__DOT__prev_data),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_buttons1__DOT__read_data),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+9,(vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r),32);
        bufp->chgBit(oldp+10,((0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src)));
        bufp->chgIData(oldp+11,(vlSelfRef.tb_buttons1__DOT__uut__DOT__val),32);
        bufp->chgIData(oldp+12,(vlSelfRef.tb_buttons1__DOT__uut__DOT__last_val),32);
        bufp->chgIData(oldp+13,(vlSelfRef.tb_buttons1__DOT__uut__DOT__src),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb_buttons1__DOT__uut__DOT__ptm),20);
        bufp->chgSData(oldp+15,(vlSelfRef.tb_buttons1__DOT__uut__DOT__stm),16);
    }
    bufp->chgBit(oldp+16,(vlSelfRef.tb_buttons1__DOT__clk));
}

void Vtb_buttons1___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root__trace_cleanup\n"); );
    // Init
    Vtb_buttons1___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_buttons1___024root*>(voidSelf);
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
