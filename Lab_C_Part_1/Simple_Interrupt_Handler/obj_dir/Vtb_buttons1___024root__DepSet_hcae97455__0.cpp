// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_buttons1.h for the primary calling header

#include "Vtb_buttons1__pch.h"
#include "Vtb_buttons1__Syms.h"
#include "Vtb_buttons1___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_buttons1___024root___eval_initial__TOP__Vtiming__1(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__0__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__0__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__0__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__0__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__1__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__1__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__1__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__1__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__2__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__2__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__2__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__2__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__3__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__3__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__3__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__3__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__4__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__4__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__4__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__4__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__5__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__5__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__5__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__5__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__6__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__6__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__6__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__6__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__7__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__7__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__7__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__7__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__8__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__8__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__8__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__8__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__9__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__9__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__9__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__9__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__10__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__10__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__10__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__10__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__11__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__11__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__11__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__11__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__12__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__12__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__12__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__12__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__13__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__13__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__13__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__13__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__14__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__14__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__14__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__14__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__15__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__15__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__15__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__15__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__16__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__16__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__16__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__16__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__17__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__17__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__17__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__17__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__18__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__18__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__18__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__18__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__19__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__19__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__19__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__19__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__20__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__20__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__20__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__20__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__21__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__21__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__21__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__21__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__22__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__22__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__22__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__22__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__23__reg_addr;
    __Vtask_tb_buttons1__DOT__write_register__23__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__write_register__23__reg_data;
    __Vtask_tb_buttons1__DOT__write_register__23__reg_data = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__24__reg_addr;
    __Vtask_tb_buttons1__DOT__read_register__24__reg_addr = 0;
    IData/*31:0*/ __Vtask_tb_buttons1__DOT__read_register__24__reg_data;
    __Vtask_tb_buttons1__DOT__read_register__24__reg_data = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x6f6e7331U;
    __Vtemp_1[2U] = 0x62757474U;
    __Vtemp_1[3U] = 0x74625fU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_buttons1__DOT__rst_n = 0U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = 0U;
    vlSelfRef.tb_buttons1__DOT__wdata = 0U;
    vlSelfRef.tb_buttons1__DOT__push = 0U;
    vlSelfRef.tb_buttons1__DOT__switch_in = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         77);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         79);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("=== Starting Buttons Controller Test ===\n\nTest 1: Read VAL register\n",0);
    vlSelfRef.tb_buttons1__DOT__push = 3U;
    vlSelfRef.tb_buttons1__DOT__switch_in = 0xfU;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         88);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__0__reg_addr = 0x70000000U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__0__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__0__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__0__reg_data;
    if ((IData)((0xf0003U == (0xff03ffU & vlSelfRef.tb_buttons1__DOT__read_data)))) {
        VL_WRITEF_NX("  PASS: VAL register read correctly = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: VAL register = 0x%x, expected push=0x003, switch=0x0F\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    }
    VL_WRITEF_NX("\nTest 2: Configure PTM for rising edge detection on button 0\n",0);
    __Vtask_tb_buttons1__DOT__write_register__1__reg_data = 1U;
    __Vtask_tb_buttons1__DOT__write_register__1__reg_addr = 0x70000008U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__1__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__1__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         100);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__push = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__push = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         106);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__2__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__2__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__2__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__2__reg_data;
    if ((vlSelfRef.tb_buttons1__DOT__read_data & (0U 
                                                  != vlSelfRef.tb_buttons1__DOT__uut__DOT__src))) {
        VL_WRITEF_NX("  PASS: Rising edge interrupt detected, SRC = 0x%x, IRQ = %b\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data,
                     1,(0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src));
    } else {
        VL_WRITEF_NX("  FAIL: Rising edge not detected, SRC = 0x%x, IRQ = %b\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data,
                     1,(0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src));
    }
    VL_WRITEF_NX("\nTest 3: Clear interrupt by writing 0 to SRC\n",0);
    __Vtask_tb_buttons1__DOT__write_register__3__reg_data = 0xaaaaaaaaU;
    __Vtask_tb_buttons1__DOT__write_register__3__reg_addr = 0x70000008U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__3__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__3__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    __Vtask_tb_buttons1__DOT__write_register__4__reg_data = 0xaaaaaaaaU;
    __Vtask_tb_buttons1__DOT__write_register__4__reg_addr = 0x7000000cU;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__4__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__4__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    __Vtask_tb_buttons1__DOT__write_register__5__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__5__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__5__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__5__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         122);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__6__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__6__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__6__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__6__reg_data;
    if (((0U == vlSelfRef.tb_buttons1__DOT__read_data) 
         & (~ (IData)((0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src))))) {
        VL_WRITEF_NX("  PASS: Interrupt cleared, SRC = 0x%x, IRQ = %b\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data,
                     1,(0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src));
    } else {
        VL_WRITEF_NX("  FAIL: Interrupt not cleared, SRC = 0x%x, IRQ = %b\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data,
                     1,(0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src));
    }
    VL_WRITEF_NX("\nTest 4: Configure button 1 for falling edge detection\n",0);
    __Vtask_tb_buttons1__DOT__write_register__7__reg_data = 8U;
    __Vtask_tb_buttons1__DOT__write_register__7__reg_addr = 0x70000008U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__7__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__7__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__push = 2U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         135);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__push = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         137);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__8__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__8__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__8__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__8__reg_data;
    if (((vlSelfRef.tb_buttons1__DOT__read_data >> 1U) 
         & (0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src))) {
        VL_WRITEF_NX("  PASS: Falling edge interrupt detected, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: Falling edge not detected, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    }
    __Vtask_tb_buttons1__DOT__write_register__9__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__9__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__9__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__9__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         146);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("\nTest 5: Configure switch 0 for active high (default mode)\n",0);
    __Vtask_tb_buttons1__DOT__write_register__10__reg_data = 3U;
    __Vtask_tb_buttons1__DOT__write_register__10__reg_addr = 0x7000000cU;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__10__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__10__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__switch_in = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         153);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__11__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__11__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__11__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__11__reg_data;
    if (((vlSelfRef.tb_buttons1__DOT__read_data >> 0x10U) 
         & (0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src))) {
        VL_WRITEF_NX("  PASS: Active high interrupt detected, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: Active high not detected, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    }
    vlSelfRef.tb_buttons1__DOT__switch_in = 0U;
    __Vtask_tb_buttons1__DOT__write_register__12__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__12__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__12__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__12__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         163);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("\nTest 6: Configure switch 1 for active low mode\n",0);
    __Vtask_tb_buttons1__DOT__write_register__13__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__13__reg_addr = 0x7000000cU;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__13__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__13__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__switch_in = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         170);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__14__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__14__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__14__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__14__reg_data;
    if (((vlSelfRef.tb_buttons1__DOT__read_data >> 0x11U) 
         & (0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src))) {
        VL_WRITEF_NX("  PASS: Active low interrupt detected, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: Active low not detected, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    }
    __Vtask_tb_buttons1__DOT__write_register__15__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__15__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__15__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__15__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         179);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("\nTest 7: Multiple simultaneous interrupts\n",0);
    __Vtask_tb_buttons1__DOT__write_register__16__reg_data = 5U;
    __Vtask_tb_buttons1__DOT__write_register__16__reg_addr = 0x70000008U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__16__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__16__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__push = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         186);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__push = 3U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         188);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__17__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__17__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__17__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__17__reg_data;
    if (((3U == (3U & vlSelfRef.tb_buttons1__DOT__read_data)) 
         & (0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src))) {
        VL_WRITEF_NX("  PASS: Multiple interrupts detected, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: Multiple interrupts issue, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    }
    __Vtask_tb_buttons1__DOT__write_register__18__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__18__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__18__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__18__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         197);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("\nTest 8: Interrupt persistence until cleared\n",0);
    __Vtask_tb_buttons1__DOT__write_register__19__reg_data = 1U;
    __Vtask_tb_buttons1__DOT__write_register__19__reg_addr = 0x70000008U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__19__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__19__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__push = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         204);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__push = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         206);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__push = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         208);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__20__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__20__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__20__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__20__reg_data;
    if ((vlSelfRef.tb_buttons1__DOT__read_data & (0U 
                                                  != vlSelfRef.tb_buttons1__DOT__uut__DOT__src))) {
        VL_WRITEF_NX("  PASS: Interrupt persists after trigger, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: Interrupt not persisting, SRC = 0x%x\n",0,
                     32,vlSelfRef.tb_buttons1__DOT__read_data);
    }
    __Vtask_tb_buttons1__DOT__write_register__21__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__21__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__21__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__21__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         217);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("\nTest 9: Verify enable signal functionality\n",0);
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__prev_data = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__addr = 0x70000000U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         226);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if (((vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r 
          == vlSelfRef.tb_buttons1__DOT__prev_data) 
         | (0U == vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r))) {
        VL_WRITEF_NX("  PASS: No read when enable is low\n",0);
    } else {
        VL_WRITEF_NX("  FAIL: Unexpected read when enable is low\n",0);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         232);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("\nTest 10: Verify write enable signal\n",0);
    __Vtask_tb_buttons1__DOT__write_register__22__reg_data = 0U;
    __Vtask_tb_buttons1__DOT__write_register__22__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__22__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__22__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    __Vtask_tb_buttons1__DOT__write_register__23__reg_data = 1U;
    __Vtask_tb_buttons1__DOT__write_register__23__reg_addr = 0x70000008U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         268);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 1U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__write_register__23__reg_addr;
    vlSelfRef.tb_buttons1__DOT__wdata = __Vtask_tb_buttons1__DOT__write_register__23__reg_data;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         273);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__push = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         240);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__push = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         242);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__24__reg_addr = 0x70000004U;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         284);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = __Vtask_tb_buttons1__DOT__read_register__24__reg_addr;
    co_await vlSelfRef.__VtrigSched_h762f07da__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_buttons1.clk)", 
                                                         "testbench/tb_buttons1.v", 
                                                         288);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_buttons1__DOT__read_register__24__reg_data 
        = vlSelfRef.tb_buttons1__DOT__uut__DOT__read_data_r;
    vlSelfRef.tb_buttons1__DOT__en = 0U;
    vlSelfRef.tb_buttons1__DOT__read_data = __Vtask_tb_buttons1__DOT__read_register__24__reg_data;
    vlSelfRef.tb_buttons1__DOT__en = 1U;
    vlSelfRef.tb_buttons1__DOT__we = 0U;
    vlSelfRef.tb_buttons1__DOT__addr = 0x70000004U;
    vlSelfRef.tb_buttons1__DOT__wdata = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         249);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0U != vlSelfRef.tb_buttons1__DOT__uut__DOT__src)) {
        VL_WRITEF_NX("  PASS: Write blocked when we is low\n",0);
    } else {
        VL_WRITEF_NX("  FAIL: Write occurred when we should be disabled\n",0);
    }
    VL_WRITEF_NX("\n=== All tests completed ===\n",0);
    co_await vlSelfRef.__VdlySched.delay(0x186a0ULL, 
                                         nullptr, "testbench/tb_buttons1.v", 
                                         259);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("testbench/tb_buttons1.v", 260, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_buttons1___024root___dump_triggers__act(Vtb_buttons1___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_buttons1___024root___eval_triggers__act(Vtb_buttons1___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_buttons1__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_buttons1___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_buttons1__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_buttons1__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_buttons1__DOT__clk__0 
        = vlSelfRef.tb_buttons1__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_buttons1___024root___dump_triggers__act(vlSelf);
    }
#endif
}
