// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
#include "Vtb.h"
#include "Vtb__Syms.h"
#include "verilated_dpi.h"


unsigned int Vtb::cpu_get_pc() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::cpu_get_pc\n"); );
    // Init
    IData/*31:0*/ cpu_get_pc__Vfuncrtn__Vcvt;
    cpu_get_pc__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_get_pc");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_cpu_get_pc_t __Vcb = (Vtb__Vcb_cpu_get_pc_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), cpu_get_pc__Vfuncrtn__Vcvt);
    unsigned int cpu_get_pc__Vfuncrtn;
    for (size_t cpu_get_pc__Vfuncrtn__Vidx = 0; cpu_get_pc__Vfuncrtn__Vidx < 1; ++cpu_get_pc__Vfuncrtn__Vidx) cpu_get_pc__Vfuncrtn = cpu_get_pc__Vfuncrtn__Vcvt;
    return cpu_get_pc__Vfuncrtn;
}

unsigned int Vtb::cpu_get_gpr(unsigned int idx) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::cpu_get_gpr\n"); );
    // Init
    IData/*31:0*/ idx__Vcvt;
    idx__Vcvt = 0;
    IData/*31:0*/ cpu_get_gpr__Vfuncrtn__Vcvt;
    cpu_get_gpr__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_get_gpr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_cpu_get_gpr_t __Vcb = (Vtb__Vcb_cpu_get_gpr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    idx__Vcvt = idx;
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), idx__Vcvt, cpu_get_gpr__Vfuncrtn__Vcvt);
    unsigned int cpu_get_gpr__Vfuncrtn;
    for (size_t cpu_get_gpr__Vfuncrtn__Vidx = 0; cpu_get_gpr__Vfuncrtn__Vidx < 1; ++cpu_get_gpr__Vfuncrtn__Vidx) cpu_get_gpr__Vfuncrtn = cpu_get_gpr__Vfuncrtn__Vcvt;
    return cpu_get_gpr__Vfuncrtn;
}

void Vtb::cpu_set_gpr(unsigned int idx, unsigned int val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::cpu_set_gpr\n"); );
    // Init
    IData/*31:0*/ idx__Vcvt;
    idx__Vcvt = 0;
    IData/*31:0*/ val__Vcvt;
    val__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_set_gpr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_cpu_set_gpr_t __Vcb = (Vtb__Vcb_cpu_set_gpr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    idx__Vcvt = idx;
    val__Vcvt = val;
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), idx__Vcvt, val__Vcvt);
}

unsigned int Vtb::cpu_get_csr(unsigned int idx) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::cpu_get_csr\n"); );
    // Init
    IData/*31:0*/ idx__Vcvt;
    idx__Vcvt = 0;
    IData/*31:0*/ cpu_get_csr__Vfuncrtn__Vcvt;
    cpu_get_csr__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_get_csr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_cpu_get_csr_t __Vcb = (Vtb__Vcb_cpu_get_csr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    idx__Vcvt = idx;
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), idx__Vcvt, cpu_get_csr__Vfuncrtn__Vcvt);
    unsigned int cpu_get_csr__Vfuncrtn;
    for (size_t cpu_get_csr__Vfuncrtn__Vidx = 0; cpu_get_csr__Vfuncrtn__Vidx < 1; ++cpu_get_csr__Vfuncrtn__Vidx) cpu_get_csr__Vfuncrtn = cpu_get_csr__Vfuncrtn__Vcvt;
    return cpu_get_csr__Vfuncrtn;
}

void Vtb::cpu_set_csr(unsigned int idx, unsigned int val) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::cpu_set_csr\n"); );
    // Init
    IData/*31:0*/ idx__Vcvt;
    idx__Vcvt = 0;
    IData/*31:0*/ val__Vcvt;
    val__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("cpu_set_csr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_cpu_set_csr_t __Vcb = (Vtb__Vcb_cpu_set_csr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    idx__Vcvt = idx;
    val__Vcvt = val;
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), idx__Vcvt, val__Vcvt);
}

void Vtb::mem_init(const char* file) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::mem_init\n"); );
    // Init
    static thread_local std::string file__Vcvt;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("mem_init");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_mem_init_t __Vcb = (Vtb__Vcb_mem_init_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    file__Vcvt = VL_CVT_N_CSTR(file);
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), file__Vcvt);
}

unsigned int Vtb::mem_rd(unsigned int address) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::mem_rd\n"); );
    // Init
    IData/*31:0*/ address__Vcvt;
    address__Vcvt = 0;
    IData/*31:0*/ mem_rd__Vfuncrtn__Vcvt;
    mem_rd__Vfuncrtn__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("mem_rd");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_mem_rd_t __Vcb = (Vtb__Vcb_mem_rd_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    address__Vcvt = address;
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), address__Vcvt, mem_rd__Vfuncrtn__Vcvt);
    unsigned int mem_rd__Vfuncrtn;
    for (size_t mem_rd__Vfuncrtn__Vidx = 0; mem_rd__Vfuncrtn__Vidx < 1; ++mem_rd__Vfuncrtn__Vidx) mem_rd__Vfuncrtn = mem_rd__Vfuncrtn__Vcvt;
    return mem_rd__Vfuncrtn;
}

void Vtb::mem_wr(unsigned int address, unsigned int data, unsigned int strb) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb___024root::mem_wr\n"); );
    // Init
    IData/*31:0*/ address__Vcvt;
    address__Vcvt = 0;
    IData/*31:0*/ data__Vcvt;
    data__Vcvt = 0;
    IData/*31:0*/ strb__Vcvt;
    strb__Vcvt = 0;
    // Body
    static int __Vfuncnum = -1;
    if (VL_UNLIKELY(__Vfuncnum == -1)) __Vfuncnum = Verilated::exportFuncNum("mem_wr");
    const VerilatedScope* __Vscopep = Verilated::dpiScope();
    Vtb__Vcb_mem_wr_t __Vcb = (Vtb__Vcb_mem_wr_t)(VerilatedScope::exportFind(__Vscopep, __Vfuncnum));
    address__Vcvt = address;
    data__Vcvt = data;
    strb__Vcvt = strb;
    (*__Vcb)((Vtb__Syms*)(__Vscopep->symsp()), address__Vcvt, data__Vcvt, strb__Vcvt);
}
