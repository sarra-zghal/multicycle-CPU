// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb__pch.h"
#include "Vtb.h"
#include "Vtb___024root.h"

void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_csr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ &cpu_get_csr__Vfuncrtn);
void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_gpr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ &cpu_get_gpr__Vfuncrtn);
void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_pc_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ &cpu_get_pc__Vfuncrtn);
void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ val);
void Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_gpr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ idx, IData/*31:0*/ val);
void Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP(Vtb__Syms* __restrict vlSymsp, std::string file);
void Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ &mem_rd__Vfuncrtn);
void Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP(Vtb__Syms* __restrict vlSymsp, IData/*31:0*/ address, IData/*31:0*/ data, IData/*31:0*/ strb);

// FUNCTIONS
Vtb__Syms::~Vtb__Syms()
{
}

Vtb__Syms::Vtb__Syms(VerilatedContext* contextp, const char* namep, Vtb* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_threadPoolp{static_cast<VlThreadPool*>(contextp->threadPoolp())}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(2001);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-9);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb__u_cpu.configure(this, name(), "tb.u_cpu", "u_cpu", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb__u_mem.configure(this, name(), "tb.u_mem", "u_mem", -9, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_tb__u_cpu.exportInsert(__Vfinal, "cpu_get_csr", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_csr_TOP));
        __Vscope_tb__u_cpu.exportInsert(__Vfinal, "cpu_get_gpr", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_gpr_TOP));
        __Vscope_tb__u_cpu.exportInsert(__Vfinal, "cpu_get_pc", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_get_pc_TOP));
        __Vscope_tb__u_cpu.exportInsert(__Vfinal, "cpu_set_csr", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_csr_TOP));
        __Vscope_tb__u_cpu.exportInsert(__Vfinal, "cpu_set_gpr", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_cpu__DOT__cpu_set_gpr_TOP));
        __Vscope_tb__u_mem.exportInsert(__Vfinal, "mem_init", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_init_TOP));
        __Vscope_tb__u_mem.exportInsert(__Vfinal, "mem_rd", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_rd_TOP));
        __Vscope_tb__u_mem.exportInsert(__Vfinal, "mem_wr", (void*)(&Vtb___024root____Vdpiexp_tb__DOT__u_mem__DOT__mem_wr_TOP));
    }
}
