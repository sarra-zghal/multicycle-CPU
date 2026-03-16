// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_csr.h for the primary calling header

#include "Vtb_csr__pch.h"
#include "Vtb_csr__Syms.h"
#include "Vtb_csr___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_csr___024root___eval_initial__TOP__Vtiming__1(Vtb_csr___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__0__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__0__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__0__csr_data;
    __Vtask_tb_csr__DOT__read_csr__0__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__1__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__1__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__1__csr_data;
    __Vtask_tb_csr__DOT__read_csr__1__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__2__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__2__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__2__csr_data;
    __Vtask_tb_csr__DOT__write_csr__2__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__3__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__3__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__3__csr_data;
    __Vtask_tb_csr__DOT__read_csr__3__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__4__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__4__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__4__csr_data;
    __Vtask_tb_csr__DOT__write_csr__4__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__set_csr__5__csr_addr;
    __Vtask_tb_csr__DOT__set_csr__5__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__set_csr__5__csr_data;
    __Vtask_tb_csr__DOT__set_csr__5__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__6__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__6__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__6__csr_data;
    __Vtask_tb_csr__DOT__read_csr__6__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__7__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__7__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__7__csr_data;
    __Vtask_tb_csr__DOT__write_csr__7__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__clear_csr__8__csr_addr;
    __Vtask_tb_csr__DOT__clear_csr__8__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__clear_csr__8__csr_data;
    __Vtask_tb_csr__DOT__clear_csr__8__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__9__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__9__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__9__csr_data;
    __Vtask_tb_csr__DOT__read_csr__9__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__10__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__10__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__10__csr_data;
    __Vtask_tb_csr__DOT__write_csr__10__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__11__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__11__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__11__csr_data;
    __Vtask_tb_csr__DOT__read_csr__11__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__12__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__12__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__12__csr_data;
    __Vtask_tb_csr__DOT__write_csr__12__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__13__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__13__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__13__csr_data;
    __Vtask_tb_csr__DOT__write_csr__13__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__14__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__14__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__14__csr_data;
    __Vtask_tb_csr__DOT__read_csr__14__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__15__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__15__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__15__csr_data;
    __Vtask_tb_csr__DOT__read_csr__15__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__16__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__16__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__16__csr_data;
    __Vtask_tb_csr__DOT__read_csr__16__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__17__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__17__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__17__csr_data;
    __Vtask_tb_csr__DOT__read_csr__17__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__18__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__18__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__18__csr_data;
    __Vtask_tb_csr__DOT__write_csr__18__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__19__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__19__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__19__csr_data;
    __Vtask_tb_csr__DOT__read_csr__19__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__20__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__20__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__20__csr_data;
    __Vtask_tb_csr__DOT__write_csr__20__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__set_csr__21__csr_addr;
    __Vtask_tb_csr__DOT__set_csr__21__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__set_csr__21__csr_data;
    __Vtask_tb_csr__DOT__set_csr__21__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__22__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__22__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__22__csr_data;
    __Vtask_tb_csr__DOT__read_csr__22__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__23__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__23__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__23__csr_data;
    __Vtask_tb_csr__DOT__write_csr__23__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__24__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__24__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__24__csr_data;
    __Vtask_tb_csr__DOT__write_csr__24__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__25__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__25__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__25__csr_data;
    __Vtask_tb_csr__DOT__write_csr__25__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__26__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__26__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__26__csr_data;
    __Vtask_tb_csr__DOT__read_csr__26__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__27__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__27__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__27__csr_data;
    __Vtask_tb_csr__DOT__write_csr__27__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__28__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__28__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__28__csr_data;
    __Vtask_tb_csr__DOT__write_csr__28__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__write_csr__29__csr_addr;
    __Vtask_tb_csr__DOT__write_csr__29__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__write_csr__29__csr_data;
    __Vtask_tb_csr__DOT__write_csr__29__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__30__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__30__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__30__csr_data;
    __Vtask_tb_csr__DOT__read_csr__30__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__31__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__31__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__31__csr_data;
    __Vtask_tb_csr__DOT__read_csr__31__csr_data = 0;
    SData/*11:0*/ __Vtask_tb_csr__DOT__read_csr__32__csr_addr;
    __Vtask_tb_csr__DOT__read_csr__32__csr_addr = 0;
    IData/*31:0*/ __Vtask_tb_csr__DOT__read_csr__32__csr_data;
    __Vtask_tb_csr__DOT__read_csr__32__csr_data = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x5f637372U;
    __Vtemp_1[2U] = 0x7462U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelfRef.tb_csr__DOT__rst_n = 0U;
    vlSelfRef.tb_csr__DOT__addr = 0U;
    vlSelfRef.tb_csr__DOT__wdata = 0U;
    vlSelfRef.tb_csr__DOT__irq = 0U;
    vlSelfRef.tb_csr__DOT__pc = 0U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    vlSelfRef.tb_csr__DOT__interrupt = 0U;
    vlSelfRef.tb_csr__DOT__mret = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x4e20ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         79);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__rst_n = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         81);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("=== Starting CSR Controller Test ===\n\nTest 1: Verify reset values\n",0);
    __Vtask_tb_csr__DOT__read_csr__0__csr_addr = 0x300U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__0__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__0__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__0__csr_data;
    if ((0x1800U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  PASS: mstatus reset to 0x1800 (MPP=3)\n",0);
    } else {
        VL_WRITEF_NX("  FAIL: mstatus = 0x%x, expected 0x1800\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    __Vtask_tb_csr__DOT__read_csr__1__csr_addr = 0x304U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__1__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__1__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__1__csr_data;
    if ((0U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  PASS: mie reset to 0x0\n",0);
    } else {
        VL_WRITEF_NX("  FAIL: mie = 0x%x, expected 0x0\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    VL_WRITEF_NX("\nTest 2: Write operation to mtvec\n",0);
    __Vtask_tb_csr__DOT__write_csr__2__csr_data = 0x80000000U;
    __Vtask_tb_csr__DOT__write_csr__2__csr_addr = 0x305U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__2__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__2__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         106);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__3__csr_addr = 0x305U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__3__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__3__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__3__csr_data;
    if (((0x80000000U == vlSelfRef.tb_csr__DOT__read_data) 
         & (0x80000000U == vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r))) {
        VL_WRITEF_NX("  PASS: mtvec written and output = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mtvec = 0x%x, output = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data,
                     32,vlSelfRef.tb_csr__DOT__uut__DOT__mtvec_r);
    }
    VL_WRITEF_NX("\nTest 3: Set operation on mie\n",0);
    __Vtask_tb_csr__DOT__write_csr__4__csr_data = 0U;
    __Vtask_tb_csr__DOT__write_csr__4__csr_addr = 0x304U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__4__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__4__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         118);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__set_csr__5__csr_data = 0x800U;
    __Vtask_tb_csr__DOT__set_csr__5__csr_addr = 0x304U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         366);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__set_csr__5__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__set_csr__5__csr_data;
    vlSelfRef.tb_csr__DOT__write = 0U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         372);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         120);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__6__csr_addr = 0x304U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__6__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__6__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__6__csr_data;
    if ((0x800U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  PASS: mie set operation, result = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mie = 0x%x, expected 0x00000800\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    VL_WRITEF_NX("\nTest 4: Clear operation on mie\n",0);
    __Vtask_tb_csr__DOT__write_csr__7__csr_data = 0xfffU;
    __Vtask_tb_csr__DOT__write_csr__7__csr_addr = 0x304U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__7__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__7__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         132);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__clear_csr__8__csr_data = 0xffU;
    __Vtask_tb_csr__DOT__clear_csr__8__csr_addr = 0x304U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         382);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__clear_csr__8__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__clear_csr__8__csr_data;
    vlSelfRef.tb_csr__DOT__write = 0U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 1U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         388);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         134);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__9__csr_addr = 0x304U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__9__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__9__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__9__csr_data;
    if ((0x800U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  PASS: mie clear operation, result = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mie = 0x%x, expected 0x00000F00\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    VL_WRITEF_NX("\nTest 5: Interrupt request sets mip\n",0);
    __Vtask_tb_csr__DOT__write_csr__10__csr_data = 0U;
    __Vtask_tb_csr__DOT__write_csr__10__csr_addr = 0x344U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__10__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__10__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         146);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__irq = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         148);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__irq = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         150);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__11__csr_addr = 0x344U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__11__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__11__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__11__csr_data;
    if (((vlSelfRef.tb_csr__DOT__read_data >> 0xbU) 
         & (0U != vlSelfRef.tb_csr__DOT__uut__DOT__mip_r))) {
        VL_WRITEF_NX("  PASS: mip.MBIP set, ipending asserted, mip = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mip = 0x%x, ipending = %b\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data,
                     1,(0U != vlSelfRef.tb_csr__DOT__uut__DOT__mip_r));
    }
    VL_WRITEF_NX("\nTest 6: Interrupt processing\n",0);
    __Vtask_tb_csr__DOT__write_csr__12__csr_data = 0x1808U;
    __Vtask_tb_csr__DOT__write_csr__12__csr_addr = 0x300U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__12__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__12__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    __Vtask_tb_csr__DOT__write_csr__13__csr_data = 0x80000100U;
    __Vtask_tb_csr__DOT__write_csr__13__csr_addr = 0x305U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__13__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__13__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         164);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__pc = 0x1234U;
    vlSelfRef.tb_csr__DOT__interrupt = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         168);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__interrupt = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         170);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__14__csr_addr = 0x341U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__14__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__14__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__14__csr_data;
    if (((0x1234U == vlSelfRef.tb_csr__DOT__read_data) 
         & (0x1234U == vlSelfRef.tb_csr__DOT__uut__DOT__mepc_r))) {
        VL_WRITEF_NX("  PASS: mepc saved PC = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mepc = 0x%x, expected 0x00001234\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    __Vtask_tb_csr__DOT__read_csr__15__csr_addr = 0x342U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__15__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__15__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__15__csr_data;
    if ((0x80000800U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  PASS: mcause = 0x%x (interrupt + button)\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mcause = 0x%x, expected 0x80000800\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    __Vtask_tb_csr__DOT__read_csr__16__csr_addr = 0x300U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__16__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__16__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__16__csr_data;
    if ((IData)((0x80U == (0x88U & vlSelfRef.tb_csr__DOT__read_data)))) {
        VL_WRITEF_NX("  PASS: mstatus updated, MIE=0, MPIE=1, value = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mstatus = 0x%x, MIE=%b, MPIE=%b\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data,
                     1,(1U & (vlSelfRef.tb_csr__DOT__read_data 
                              >> 3U)),1,(1U & (vlSelfRef.tb_csr__DOT__read_data 
                                               >> 7U)));
    }
    VL_WRITEF_NX("\nTest 7: mret (return from interrupt)\n",0);
    vlSelfRef.tb_csr__DOT__mret = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         200);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__mret = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         202);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__17__csr_addr = 0x300U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__17__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__17__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__17__csr_data;
    if ((IData)((0x88U == (0x88U & vlSelfRef.tb_csr__DOT__read_data)))) {
        VL_WRITEF_NX("  PASS: mstatus after mret, MIE restored to 1, value = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: mstatus = 0x%x, MIE=%b (expected 1)\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data,
                     1,(1U & (vlSelfRef.tb_csr__DOT__read_data 
                              >> 3U)));
    }
    VL_WRITEF_NX("\nTest 8: Asynchronous read during write\n",0);
    __Vtask_tb_csr__DOT__write_csr__18__csr_data = 0xaaaaaaaaU;
    __Vtask_tb_csr__DOT__write_csr__18__csr_addr = 0x305U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__18__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__18__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         215);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = 0x305U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         220);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0xaaaaaaaaU == vlSelfRef.tb_csr__DOT__rdata)) {
        VL_WRITEF_NX("  PASS: Asynchronous read shows current value during write\n",0);
    } else {
        VL_WRITEF_NX("  FAIL: Read during write = 0x%x, expected 0xAAAAAAAA\n",0,
                     32,vlSelfRef.tb_csr__DOT__rdata);
    }
    co_await vlSelfRef.__VdlySched.delay(0x2328ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         226);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__wdata = 0x55555555U;
    vlSelfRef.tb_csr__DOT__write = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         229);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__19__csr_addr = 0x305U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__19__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__19__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__19__csr_data;
    if ((0x55555555U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  PASS: Write completed, new value = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: New value = 0x%x, expected 0x55555555\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    VL_WRITEF_NX("\nTest 9: Multiple bit operations\n",0);
    __Vtask_tb_csr__DOT__write_csr__20__csr_data = 0x100U;
    __Vtask_tb_csr__DOT__write_csr__20__csr_addr = 0x304U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__20__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__20__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         242);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__set_csr__21__csr_data = 0x800U;
    __Vtask_tb_csr__DOT__set_csr__21__csr_addr = 0x304U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         366);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__set_csr__21__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__set_csr__21__csr_data;
    vlSelfRef.tb_csr__DOT__write = 0U;
    vlSelfRef.tb_csr__DOT__set = 1U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         372);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         244);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__22__csr_addr = 0x304U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__22__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__22__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__22__csr_data;
    if ((0x900U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  PASS: Multiple bits set, value = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: Value = 0x%x, expected 0x00000900\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    VL_WRITEF_NX("\nTest 10: ipending output reflects mip state\n",0);
    __Vtask_tb_csr__DOT__write_csr__23__csr_data = 0U;
    __Vtask_tb_csr__DOT__write_csr__23__csr_addr = 0x344U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__23__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__23__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         256);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0U != vlSelfRef.tb_csr__DOT__uut__DOT__mip_r)) {
        VL_WRITEF_NX("  FAIL: ipending=%b, expected 0\n",0,
                     1,(0U != vlSelfRef.tb_csr__DOT__uut__DOT__mip_r));
    } else {
        VL_WRITEF_NX("  PASS: ipending=0 when mip=0\n",0);
    }
    __Vtask_tb_csr__DOT__write_csr__24__csr_data = 0x800U;
    __Vtask_tb_csr__DOT__write_csr__24__csr_addr = 0x344U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__24__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__24__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         264);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0U != vlSelfRef.tb_csr__DOT__uut__DOT__mip_r)) {
        VL_WRITEF_NX("  PASS: ipending=1 when mip has pending interrupt\n",0);
    } else {
        VL_WRITEF_NX("  FAIL: ipending=%b, expected 1\n",0,
                     1,(0U != vlSelfRef.tb_csr__DOT__uut__DOT__mip_r));
    }
    VL_WRITEF_NX("\nTest 11: Verify unused bits remain zero\n",0);
    __Vtask_tb_csr__DOT__write_csr__25__csr_data = 0xffffffffU;
    __Vtask_tb_csr__DOT__write_csr__25__csr_addr = 0x300U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__25__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__25__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         275);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__26__csr_addr = 0x300U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__26__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__26__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__26__csr_data;
    if ((0U == (0xffffe777U & vlSelfRef.tb_csr__DOT__read_data))) {
        VL_WRITEF_NX("  PASS: Unused bits in mstatus remain 0, value = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    } else {
        VL_WRITEF_NX("  FAIL: Unused bits set in mstatus = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    VL_WRITEF_NX("\nTest 12: Complete interrupt cycle\n",0);
    __Vtask_tb_csr__DOT__write_csr__27__csr_data = 0x1808U;
    __Vtask_tb_csr__DOT__write_csr__27__csr_addr = 0x300U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__27__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__27__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    __Vtask_tb_csr__DOT__write_csr__28__csr_data = 0x80000000U;
    __Vtask_tb_csr__DOT__write_csr__28__csr_addr = 0x305U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__28__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__28__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    __Vtask_tb_csr__DOT__write_csr__29__csr_data = 0x800U;
    __Vtask_tb_csr__DOT__write_csr__29__csr_addr = 0x304U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         350);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__write_csr__29__csr_addr;
    vlSelfRef.tb_csr__DOT__wdata = __Vtask_tb_csr__DOT__write_csr__29__csr_data;
    vlSelfRef.tb_csr__DOT__write = 1U;
    vlSelfRef.tb_csr__DOT__set = 0U;
    vlSelfRef.tb_csr__DOT__clear = 0U;
    co_await vlSelfRef.__VtrigSched_h5ee94715__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_csr.clk)", 
                                                         "testbench/tb_csr.v", 
                                                         356);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__write = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         291);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__irq = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         295);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__irq = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         297);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    if ((0U != vlSelfRef.tb_csr__DOT__uut__DOT__mip_r)) {
        VL_WRITEF_NX("  Step 1 PASS: Interrupt pending\n",0);
    } else {
        VL_WRITEF_NX("  Step 1 FAIL: Interrupt not pending\n",0);
    }
    vlSelfRef.tb_csr__DOT__pc = 0x4000U;
    vlSelfRef.tb_csr__DOT__interrupt = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         308);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__interrupt = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         310);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__30__csr_addr = 0x341U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__30__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__30__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__30__csr_data;
    if ((0x4000U == vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  Step 2 PASS: PC saved to mepc\n",0);
    } else {
        VL_WRITEF_NX("  Step 2 FAIL: mepc = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    __Vtask_tb_csr__DOT__read_csr__31__csr_addr = 0x300U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__31__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__31__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__31__csr_data;
    if ((IData)((0x80U == (0x88U & vlSelfRef.tb_csr__DOT__read_data)))) {
        VL_WRITEF_NX("  Step 3 PASS: Interrupts disabled, previous state saved\n",0);
    } else {
        VL_WRITEF_NX("  Step 3 FAIL: mstatus = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    vlSelfRef.tb_csr__DOT__mret = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         328);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_csr__DOT__mret = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x2710ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         330);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__32__csr_addr = 0x300U;
    vlSelfRef.tb_csr__DOT__addr = __Vtask_tb_csr__DOT__read_csr__32__csr_addr;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         399);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_csr__DOT__read_csr__32__csr_data = vlSelfRef.tb_csr__DOT__rdata;
    vlSelfRef.tb_csr__DOT__read_data = __Vtask_tb_csr__DOT__read_csr__32__csr_data;
    if ((8U & vlSelfRef.tb_csr__DOT__read_data)) {
        VL_WRITEF_NX("  Step 4 PASS: Interrupts re-enabled after mret\n",0);
    } else {
        VL_WRITEF_NX("  Step 4 FAIL: MIE not restored, mstatus = 0x%x\n",0,
                     32,vlSelfRef.tb_csr__DOT__read_data);
    }
    VL_WRITEF_NX("\n=== All tests completed ===\n",0);
    co_await vlSelfRef.__VdlySched.delay(0x186a0ULL, 
                                         nullptr, "testbench/tb_csr.v", 
                                         341);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("testbench/tb_csr.v", 342, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_csr___024root___dump_triggers__act(Vtb_csr___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_csr___024root___eval_triggers__act(Vtb_csr___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_csr__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_csr___024root___eval_triggers__act\n"); );
    auto &vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_csr__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_csr__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_csr__DOT__clk__0 
        = vlSelfRef.tb_csr__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_csr___024root___dump_triggers__act(vlSelf);
    }
#endif
}
