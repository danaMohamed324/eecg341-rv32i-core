// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf);
VL_ATTR_COLD void Vtb_core___024root____Vm_traceActivitySetAll(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_static(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_core___024root___eval_static__TOP(vlSelf);
    Vtb_core___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vtb_core___024root___eval_static__TOP(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_core__DOT__clk = 0U;
    vlSelfRef.tb_core__DOT__rst_n = 0U;
    vlSelfRef.tb_core__DOT__cycle_count = 0U;
    vlSelfRef.tb_core__DOT__instr_count = 0U;
    vlSelfRef.tb_core__DOT__cov_br_list[0U] = std::string{"beq"};
    vlSelfRef.tb_core__DOT__cov_br_list[1U] = std::string{"bne"};
    vlSelfRef.tb_core__DOT__cov_br_list[2U] = std::string{"blt"};
    vlSelfRef.tb_core__DOT__cov_br_list[3U] = std::string{"bge"};
    vlSelfRef.tb_core__DOT__cov_br_list[4U] = std::string{"bltu"};
    vlSelfRef.tb_core__DOT__cov_br_list[5U] = std::string{"bgeu"};
    vlSelfRef.tb_core__DOT__cov_prev_rd_hit = 0U;
    vlSelfRef.tb_core__DOT__cov_prev_rd_miss = 0U;
    vlSelfRef.tb_core__DOT__cov_prev_wr_hit = 0U;
    vlSelfRef.tb_core__DOT__cov_prev_wr_miss = 0U;
    vlSelfRef.tb_core__DOT__cov_prev_tlb_hit = 0U;
    vlSelfRef.tb_core__DOT__cov_prev_tlb_miss = 0U;
}

VL_ATTR_COLD void Vtb_core___024root___eval_final(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_settle(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core.sv", 14, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_core___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
    if ((2ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 1 is active: @([hybrid] tb_core.dut.mem_stage_inst.bk_req_valid)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf);
VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__1(Vtb_core___024root* vlSelf);
void Vtb_core___024root___act_sequent__TOP__1(Vtb_core___024root* vlSelf);

VL_ATTR_COLD void Vtb_core___024root___eval_stl(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_core___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_core___024root____Vm_traceActivitySetAll(vlSelf);
        Vtb_core___024root___stl_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_core___024root___act_sequent__TOP__1(vlSelf);
        Vtb_core___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf);

VL_ATTR_COLD bool Vtb_core___024root___eval_phase__stl(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_core___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_core___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([hybrid] tb_core.dut.mem_stage_inst.bk_req_valid)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_core.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_core.rst_n)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__nba(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([hybrid] tb_core.dut.mem_stage_inst.bk_req_valid)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_core.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_core.rst_n)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root____Vm_traceActivitySetAll(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
    vlSelfRef.__Vm_traceActivity[6U] = 1U;
}

VL_ATTR_COLD void Vtb_core___024root___ctor_var_reset(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_core__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__trace_fd = 0;
    vlSelf->tb_core__DOT__max_cycles = 0;
    vlSelf->tb_core__DOT__cycle_count = 0;
    vlSelf->tb_core__DOT__instr_count = 0;
    vlSelf->tb_core__DOT__cov.atDefault() = 0;
    vlSelf->tb_core__DOT__cov_prev_rd_hit = 0;
    vlSelf->tb_core__DOT__cov_prev_rd_miss = 0;
    vlSelf->tb_core__DOT__cov_prev_wr_hit = 0;
    vlSelf->tb_core__DOT__cov_prev_wr_miss = 0;
    vlSelf->tb_core__DOT__cov_prev_tlb_hit = 0;
    vlSelf->tb_core__DOT__cov_prev_tlb_miss = 0;
    vlSelf->tb_core__DOT__cov_cur_rd_hit = 0;
    vlSelf->tb_core__DOT__cov_cur_rd_miss = 0;
    vlSelf->tb_core__DOT__cov_cur_wr_hit = 0;
    vlSelf->tb_core__DOT__cov_cur_wr_miss = 0;
    vlSelf->tb_core__DOT__cov_cur_tlb_hit = 0;
    vlSelf->tb_core__DOT__cov_cur_tlb_miss = 0;
    vlSelf->tb_core__DOT__dut__DOT__if_instr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__stall_id = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bubble_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__jump_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_jump_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_jump_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__pred_taken_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__pred_target_if = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__bp_update_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__bp_update_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__if_stage_inst__stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_rs1_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_rs2_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_imm_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ifid_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__ex_mem_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_trap = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_target_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_is_branch = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_br_mispredict = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_redirect = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_redirect_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT__memwb_held_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__chk_flush_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__chk_trap_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__chk_extrap_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__chk_stall_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__chk_retire_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__chk_retire_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__chk_if_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__chk_ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__chk_idex_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__chk_exmem_alu_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__exmem_match_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__exmem_match_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_match_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__memwb_match_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__if_instr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__stall_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__stall_id = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bubble_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__mem_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_taken_ex = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_jump_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__pred_taken_if = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__pred_target_if = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bp_update_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bp_update_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__id_ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__wb_rd_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_store_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_mem_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_trap = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_target_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_is_branch = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_br_mispredict = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_redirect = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q = VL_RAND_RESET_I(5);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__mem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q = VL_RAND_RESET_I(22);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_held_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_flush_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_trap_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_extrap_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_stall_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_retire_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_match_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__exmem_match_b = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_match_a = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT____Vtogcov__memwb_match_b = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[__Vi0] = VL_RAND_RESET_I(24);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__hit = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__stall = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_u = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_ha01e25af__0 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_3 = VL_RAND_RESET_I(10);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_12 = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_14 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 31; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_hc911be05__0 = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__branch_cond = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__branch_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__refill_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__tlb_inst__lookup_done = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__walk_req = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__cache_inst__req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__access = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_en = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_size = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q = VL_RAND_RESET_I(8);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__lookup_done = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q = VL_RAND_RESET_I(8);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q = VL_RAND_RESET_I(3);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__had_miss_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn = VL_RAND_RESET_I(20);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid = VL_RAND_RESET_I(16);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data = VL_RAND_RESET_I(20);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__walk_req = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid = VL_RAND_RESET_I(16);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q = VL_RAND_RESET_I(4);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[__Vi0][__Vi1] = VL_RAND_RESET_I(32);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[__Vi0] = VL_RAND_RESET_I(24);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q = VL_RAND_RESET_I(16);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag = VL_RAND_RESET_I(24);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q = VL_RAND_RESET_I(16);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag = VL_RAND_RESET_I(24);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__hit = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__state_q = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__wcnt_q = VL_RAND_RESET_I(2);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__post_refill_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__we = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 = VL_RAND_RESET_I(14);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__idex_mem_read = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__exmem_reg_write = VL_RAND_RESET_I(1);
    vlSelf->tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__memwb_reg_write = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss = VL_RAND_RESET_I(32);
    vlSelf->__VdlyVal__tb_core__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__VdlySet__tb_core__DOT__clk__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid__0 = VL_RAND_RESET_I(1);
    vlSelf->__VstlDidInit = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid__1 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
