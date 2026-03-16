// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_buttons.h for the primary calling header

#include "Vtb_buttons__pch.h"
#include "Vtb_buttons__Syms.h"
#include "Vtb_buttons___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_buttons___024root___eval_initial__TOP__Vtiming__1(Vtb_buttons___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x735f7462U;
    __Vtemp_1[2U] = 0x74746f6eU;
    __Vtemp_1[3U] = 0x6275U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_buttons__DOT__en = 0U;
    vlSelfRef.tb_buttons__DOT__we = 0U;
    vlSelfRef.tb_buttons__DOT__addr = 0U;
    vlSelfRef.tb_buttons__DOT__wdata = 0U;
    vlSelfRef.tb_buttons__DOT__push = 0U;
    vlSelfRef.tb_buttons__DOT__sw = 0U;
    vlSelfRef.tb_buttons__DOT__rst_n = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons.v", 
                                         36);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons.v", 
                                         38);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("---- Default Mode Test ----\n",0);
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         42);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__push = (1U | (IData)(vlSelfRef.tb_buttons__DOT__push));
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_buttons.v", 
                                         44);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         45);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 1U;
    vlSelfRef.tb_buttons__DOT__we = 0U;
    vlSelfRef.tb_buttons__DOT__addr = 0x70000000U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         48);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Time %0t: VAL = 0x%x (push=0x%x)\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9,32,vlSelfRef.tb_buttons__DOT__uut__DOT__read_data_r,
                 10,(IData)(vlSelfRef.tb_buttons__DOT__push));
    vlSelfRef.tb_buttons__DOT__en = 0U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         52);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 1U;
    vlSelfRef.tb_buttons__DOT__we = 0U;
    vlSelfRef.tb_buttons__DOT__addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         54);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Time %0t: SRC = 0x%x, IRQ = %b\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9,32,vlSelfRef.tb_buttons__DOT__uut__DOT__read_data_r,
                 1,(0U != vlSelfRef.tb_buttons__DOT__uut__DOT__src));
    vlSelfRef.tb_buttons__DOT__en = 0U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         59);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 1U;
    vlSelfRef.tb_buttons__DOT__we = 1U;
    vlSelfRef.tb_buttons__DOT__addr = 0x70000004U;
    vlSelfRef.tb_buttons__DOT__wdata = 0U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         61);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 0U;
    vlSelfRef.tb_buttons__DOT__we = 0U;
    vlSelfRef.tb_buttons__DOT__wdata = 0U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         64);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 1U;
    vlSelfRef.tb_buttons__DOT__we = 0U;
    vlSelfRef.tb_buttons__DOT__addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         66);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Time %0t: SRC after clear = 0x%x, IRQ = %b\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9,32,vlSelfRef.tb_buttons__DOT__uut__DOT__read_data_r,
                 1,(0U != vlSelfRef.tb_buttons__DOT__uut__DOT__src));
    vlSelfRef.tb_buttons__DOT__en = 0U;
    VL_WRITEF_NX("---- Rising-Edge Mode Test ----\n",0);
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         72);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 1U;
    vlSelfRef.tb_buttons__DOT__we = 1U;
    vlSelfRef.tb_buttons__DOT__addr = 0x70000008U;
    vlSelfRef.tb_buttons__DOT__wdata = 1U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         74);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 0U;
    vlSelfRef.tb_buttons__DOT__we = 0U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         77);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__push = (0x3feU & (IData)(vlSelfRef.tb_buttons__DOT__push));
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         79);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__push = (1U | (IData)(vlSelfRef.tb_buttons__DOT__push));
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_buttons.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         82);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons__DOT__en = 1U;
    vlSelfRef.tb_buttons__DOT__we = 0U;
    vlSelfRef.tb_buttons__DOT__addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h7ac95af3__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons.clk)", 
                                                         "testbench/tb_buttons.v", 
                                                         85);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("Time %0t: SRC (after rising edge) = 0x%x, IRQ = %b\n",0,
                 64,VL_TIME_UNITED_Q(1000),-9,32,vlSelfRef.tb_buttons__DOT__uut__DOT__read_data_r,
                 1,(0U != vlSelfRef.tb_buttons__DOT__uut__DOT__src));
    vlSelfRef.tb_buttons__DOT__en = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons.v", 
                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("testbench/tb_buttons.v", 91, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_buttons___024root___dump_triggers__act(Vtb_buttons___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_buttons___024root___eval_triggers__act(Vtb_buttons___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_buttons__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_buttons__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_buttons__DOT__clk__0 
        = vlSelfRef.tb_buttons__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_buttons___024root___dump_triggers__act(vlSelf);
    }
#endif
}
