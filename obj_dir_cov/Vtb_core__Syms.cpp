// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_core__pch.h"
#include "Vtb_core.h"
#include "Vtb_core___024root.h"

// FUNCTIONS
Vtb_core__Syms::~Vtb_core__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vtb_core__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vtb_core__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vtb_core__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vtb_core__Syms::Vtb_core__Syms(VerilatedContext* contextp, const char* namep, Vtb_core* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(1058);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_core.configure(this, name(), "tb_core", "tb_core", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut.configure(this, name(), "tb_core.dut", "dut", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a1_no_double_retire.configure(this, name(), "tb_core.dut.a1_no_double_retire", "a1_no_double_retire", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a2_exmem_bubble_inert.configure(this, name(), "tb_core.dut.a2_exmem_bubble_inert", "a2_exmem_bubble_inert", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a2_idex_bubble_inert.configure(this, name(), "tb_core.dut.a2_idex_bubble_inert", "a2_idex_bubble_inert", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a3_fwd_a_exmem.configure(this, name(), "tb_core.dut.a3_fwd_a_exmem", "a3_fwd_a_exmem", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a3_fwd_a_memwb.configure(this, name(), "tb_core.dut.a3_fwd_a_memwb", "a3_fwd_a_memwb", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a3_fwd_b_exmem.configure(this, name(), "tb_core.dut.a3_fwd_b_exmem", "a3_fwd_b_exmem", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a3_fwd_b_memwb.configure(this, name(), "tb_core.dut.a3_fwd_b_memwb", "a3_fwd_b_memwb", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a3_newest_wins_a.configure(this, name(), "tb_core.dut.a3_newest_wins_a", "a3_newest_wins_a", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a3_newest_wins_b.configure(this, name(), "tb_core.dut.a3_newest_wins_b", "a3_newest_wins_b", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a4_trap_redirect_bounded.configure(this, name(), "tb_core.dut.a4_trap_redirect_bounded", "a4_trap_redirect_bounded", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a5_trap_squashes_fault.configure(this, name(), "tb_core.dut.a5_trap_squashes_fault", "a5_trap_squashes_fault", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a6_redirect_flushes.configure(this, name(), "tb_core.dut.a6_redirect_flushes", "a6_redirect_flushes", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a7_stall_freezes.configure(this, name(), "tb_core.dut.a7_stall_freezes", "a7_stall_freezes", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a8_pc_aligned.configure(this, name(), "tb_core.dut.a8_pc_aligned", "a8_pc_aligned", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__a9_bubble_needs_load.configure(this, name(), "tb_core.dut.a9_bubble_needs_load", "a9_bubble_needs_load", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__ex_stage_inst.configure(this, name(), "tb_core.dut.ex_stage_inst", "ex_stage_inst", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__id_stage_inst.configure(this, name(), "tb_core.dut.id_stage_inst", "id_stage_inst", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst__cache_inst.configure(this, name(), "tb_core.dut.mem_stage_inst.cache_inst", "cache_inst", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__mem_stage_inst__dmem_inst.configure(this, name(), "tb_core.dut.mem_stage_inst.dmem_inst", "dmem_inst", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_core__dut__wb_stage_inst.configure(this, name(), "tb_core.dut.wb_stage_inst", "wb_stage_inst", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
