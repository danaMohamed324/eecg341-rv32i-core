// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vtask_tb_core__DOT__cov_def__18__n;
    std::string __Vtask_tb_core__DOT__cov_def__19__n;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x453d2573U;
    __Vtemp_1[1U] = 0x5f46494cU;
    __Vtemp_1[2U] = 0x434f56U;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                vlSelfRef.tb_core__DOT__cov_file))) {
        vlSelfRef.tb_core__DOT__cov_file = std::string{"coverage_bins.txt"};
    }
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs1_from_exmem"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_rs1_from_exmem"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs1_from_memwb"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_rs1_from_memwb"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs2_from_exmem"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_rs2_from_exmem"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs2_from_memwb"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_rs2_from_memwb"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_both_operands"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_both_operands"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_newest_wins_waw"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_newest_wins_waw"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.link_value_wb_bypass"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.link_value_wb_bypass"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_load_result"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_load_result"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_into_store_data"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_into_store_data"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_into_branch"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.fwd_into_branch"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.load_use_stall"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"hazard.load_use_stall"});
    __Vtask_tb_core__DOT__cov_def__18__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [0U]), 
                                                                             std::string{"_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__18__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__18__n);
    __Vtask_tb_core__DOT__cov_def__19__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [0U]), 
                                                                             std::string{"_not_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__19__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__19__n);
    __Vtask_tb_core__DOT__cov_def__18__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [1U]), 
                                                                             std::string{"_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__18__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__18__n);
    __Vtask_tb_core__DOT__cov_def__19__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [1U]), 
                                                                             std::string{"_not_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__19__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__19__n);
    __Vtask_tb_core__DOT__cov_def__18__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [2U]), 
                                                                             std::string{"_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__18__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__18__n);
    __Vtask_tb_core__DOT__cov_def__19__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [2U]), 
                                                                             std::string{"_not_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__19__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__19__n);
    __Vtask_tb_core__DOT__cov_def__18__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [3U]), 
                                                                             std::string{"_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__18__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__18__n);
    __Vtask_tb_core__DOT__cov_def__19__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [3U]), 
                                                                             std::string{"_not_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__19__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__19__n);
    __Vtask_tb_core__DOT__cov_def__18__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [4U]), 
                                                                             std::string{"_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__18__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__18__n);
    __Vtask_tb_core__DOT__cov_def__19__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [4U]), 
                                                                             std::string{"_not_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__19__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__19__n);
    __Vtask_tb_core__DOT__cov_def__18__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [5U]), 
                                                                             std::string{"_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__18__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__18__n);
    __Vtask_tb_core__DOT__cov_def__19__n = VL_CVT_PACK_STR_NN(
                                                              VL_CONCATN_NNN(
                                                                             VL_CONCATN_NNN(
                                                                                std::string{"branch."}, 
                                                                                vlSelfRef.tb_core__DOT__cov_br_list
                                                                                [5U]), 
                                                                             std::string{"_not_taken"}));
    vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_def__19__n) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(__Vtask_tb_core__DOT__cov_def__19__n);
    vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.pred_correct_taken"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"branch.pred_correct_taken"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.pred_correct_not_taken"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"branch.pred_correct_not_taken"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.mispredict_predicted_not_taken"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"branch.mispredict_predicted_not_taken"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.mispredict_predicted_taken"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"branch.mispredict_predicted_taken"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.backward_taken"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"branch.backward_taken"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.jal"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"branch.jal"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.jalr"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"branch.jalr"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.ecall"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.ecall"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.illegal_instruction"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.illegal_instruction"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_load"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.misaligned_load"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_store"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.misaligned_store"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_jump_target"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.misaligned_jump_target"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_branch_target"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.misaligned_branch_target"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.trap_flushes_pipeline"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.trap_flushes_pipeline"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.trap_during_load_use_bubble"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"exception.trap_during_load_use_bubble"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_load_hit"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.dcache_load_hit"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_load_miss"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.dcache_load_miss"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_store_hit"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.dcache_store_hit"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_store_miss"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.dcache_store_miss"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.tlb_hit"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.tlb_hit"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.tlb_miss_page_walk"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.tlb_miss_page_walk"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_cycle"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.stall_cycle"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_with_forwarding_pending"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.stall_with_forwarding_pending"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_with_branch_in_ex"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.stall_with_branch_in_ex"});
    vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_with_load_use_bubble"}) = 0U;
    vlSelfRef.tb_core__DOT__cov_names.push_back(std::string{"memory.stall_with_load_use_bubble"});
    vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x1000U, vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem[(0xfffU 
                                                                                & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i)] = 0x13U;
        ++(vlSymsp->__Vcoverage[1586]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i);
    }
    ++(vlSymsp->__Vcoverage[1587]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xaU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xbU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xcU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xdU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xeU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0xfU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x10U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x11U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x12U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x13U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x14U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x15U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x16U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x17U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x18U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x19U] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1aU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1bU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1cU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1dU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0x1eU] = 0U;
    ++(vlSymsp->__Vcoverage[1758]);
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i = 0x20U;
    ++(vlSymsp->__Vcoverage[1759]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0U] = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (1U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[1U] = 1U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (2U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[2U] = 2U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (4U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[3U] = 3U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (8U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[4U] = 4U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x10U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[5U] = 5U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x20U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[6U] = 6U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x40U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[7U] = 7U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x80U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[8U] = 8U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x100U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[9U] = 9U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x200U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0xaU] = 0xaU;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x400U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0xbU] = 0xbU;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x800U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0xcU] = 0xcU;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x1000U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0xdU] = 0xdU;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x2000U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0xeU] = 0xeU;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x4000U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0xfU] = 0xfU;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid 
        = (0x8000U | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid));
    ++(vlSymsp->__Vcoverage[2611]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__unnamedblk1__DOT__i = 0x10U;
    ++(vlSymsp->__Vcoverage[2612]);
    ++(vlSymsp->__Vcoverage[2627]);
    ++(vlSymsp->__Vcoverage[2628]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[(0x3fffU 
                                                                                & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        ++(vlSymsp->__Vcoverage[2808]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
    ++(vlSymsp->__Vcoverage[2809]);
    if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_u)) {
        ++(vlSymsp->__Vcoverage[1684]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_u 
            = (0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_u);
    }
    ++(vlSymsp->__Vcoverage[1873]);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
    vlSelfRef.__VstlTriggered.set(1U, ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid) 
                                       != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid__0 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.__VstlDidInit))))) {
        vlSelfRef.__VstlDidInit = 1U;
        vlSelfRef.__VstlTriggered.set(1U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2 = 0;
    // Body
    if (((IData)(vlSelfRef.tb_core__DOT__clk) ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__clk 
            = vlSelfRef.tb_core__DOT__clk;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__rst_n) ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[1]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__rst_n 
            = vlSelfRef.tb_core__DOT__rst_n;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q))) {
        ++(vlSymsp->__Vcoverage[203]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q))) {
        ++(vlSymsp->__Vcoverage[430]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[569]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[570]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q))) {
        ++(vlSymsp->__Vcoverage[873]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q))) {
        ++(vlSymsp->__Vcoverage[948]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_held_q))) {
        ++(vlSymsp->__Vcoverage[1131]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_held_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_flush_q))) {
        ++(vlSymsp->__Vcoverage[1136]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_flush_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_trap_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_trap_q))) {
        ++(vlSymsp->__Vcoverage[1137]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_trap_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_trap_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_extrap_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_extrap_q))) {
        ++(vlSymsp->__Vcoverage[1138]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_extrap_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_extrap_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_stall_q))) {
        ++(vlSymsp->__Vcoverage[1139]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_stall_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_q))) {
        ++(vlSymsp->__Vcoverage[1140]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__had_miss_q))) {
        ++(vlSymsp->__Vcoverage[2559]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__had_miss_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__state_q))) {
        ++(vlSymsp->__Vcoverage[2774]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__state_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__post_refill_q))) {
        ++(vlSymsp->__Vcoverage[2777]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__post_refill_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q;
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__wcnt_q)))) {
        ++(vlSymsp->__Vcoverage[2775]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__wcnt_q 
            = ((2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__wcnt_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__wcnt_q)))) {
        ++(vlSymsp->__Vcoverage[2776]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__wcnt_q 
            = ((1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__wcnt_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q)))) {
        ++(vlSymsp->__Vcoverage[2556]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q 
            = ((6U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q)))) {
        ++(vlSymsp->__Vcoverage[2557]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q 
            = ((5U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q)))) {
        ++(vlSymsp->__Vcoverage[2558]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q 
            = ((3U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ptr_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2219]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q 
            = ((0xeU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2220]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q 
            = ((0xdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2221]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q 
            = ((0xbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2222]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q 
            = ((7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__lat_cnt_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2618]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q 
            = ((0xeU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2619]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q 
            = ((0xdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2620]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q 
            = ((0xbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)))) {
        ++(vlSymsp->__Vcoverage[2621]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q 
            = ((7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__cnt_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[392]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1eU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[393]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1dU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[394]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x1bU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[395]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0x17U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)))) {
        ++(vlSymsp->__Vcoverage[396]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr 
            = ((0xfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_addr)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[527]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1eU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[528]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1dU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[529]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x1bU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[530]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0x17U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[531]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q 
            = ((0xfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_addr_q)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[532]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1eU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[533]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1dU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[534]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x1bU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[535]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0x17U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[536]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q 
            = ((0xfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_addr_q)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[537]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1eU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[538]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1dU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[539]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x1bU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[540]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0x17U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[541]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q 
            = ((0xfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rd_addr_q)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[906]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1eU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[907]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1dU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[908]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x1bU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[909]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0x17U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[910]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q 
            = ((0xfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_rd_addr_q)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2548]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0xfeU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2549]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0xfdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2550]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0xfbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2551]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0xf7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2552]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0xefU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((0x20U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2553]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0xdfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (0x20U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((0x40U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2554]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0xbfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (0x40U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((0x80U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2555]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q 
            = ((0x7fU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__valid_q)) 
               | (0x80U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2595]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xfffeU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2596]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xfffdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2597]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xfffbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2598]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xfff7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2599]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xffefU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x20U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2600]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xffdfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x20U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x40U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2601]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xffbfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x40U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x80U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2602]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xff7fU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x80U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x100U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2603]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xfeffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x100U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x200U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2604]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xfdffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x200U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x400U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2605]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xfbffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x400U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x800U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2606]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xf7ffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x800U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x1000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2607]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xefffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x1000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x2000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2608]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xdfffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x2000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x4000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2609]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0xbfffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x4000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((0x8000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)))) {
        ++(vlSymsp->__Vcoverage[2610]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid 
            = ((0x7fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__pte_valid)) 
               | (0x8000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2629]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xfffeU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2630]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xfffdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((4U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2631]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xfffbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (4U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((8U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2632]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xfff7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (8U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x10U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2633]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xffefU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x10U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x20U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2634]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xffdfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x20U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x40U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2635]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xffbfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x40U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x80U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                  ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2636]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xff7fU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x80U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x100U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2637]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xfeffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x100U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x200U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2638]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xfdffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x200U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x400U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2639]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xfbffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x400U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x800U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                   ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2640]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xf7ffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x800U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x1000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2641]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xefffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x1000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x2000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2642]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xdfffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x2000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x4000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2643]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0xbfffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x4000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x8000U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                    ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)))) {
        ++(vlSymsp->__Vcoverage[2644]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q 
            = ((0x7fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__valid_q)) 
               | (0x8000U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q)));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[542]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x1fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[543]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x2fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[544]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x37ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[545]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3dffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[546]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3bffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[547]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3effffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[548]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[549]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3f7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[550]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[551]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[552]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[553]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[554]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[555]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[556]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[557]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[558]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[559]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[560]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3fffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[561]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[562]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[563]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q 
            = ((0x3ffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_ctrl_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[809]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x1fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[810]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x2fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[811]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x37ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[812]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3dffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[813]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3bffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[814]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3effffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[815]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[816]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3f7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[817]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[818]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[819]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[820]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[821]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[822]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[823]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[824]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[825]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[826]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[827]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3fffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[828]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[829]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[830]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q 
            = ((0x3ffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_ctrl_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[949]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x1fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[950]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x2fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[951]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x37ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[952]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3dffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[953]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3bffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[954]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3effffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[955]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[956]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3f7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[957]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[958]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[959]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[960]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[961]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[962]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[963]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[964]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[965]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[966]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[967]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3fffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[968]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[969]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q))) {
        ++(vlSymsp->__Vcoverage[970]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q 
            = ((0x3ffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_ctrl_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[2]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[3]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[5]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[6]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[7]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[9]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[10]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[12]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[14]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[15]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[16]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[17]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[18]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[19]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[20]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[21]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[22]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[23]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[24]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[25]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[26]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[27]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[28]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[29]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[30]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[31]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc))) {
        ++(vlSymsp->__Vcoverage[32]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[33]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_pc) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[171]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[172]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[173]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[174]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[175]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[176]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[177]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[178]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[179]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[180]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[181]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[182]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[183]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[184]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[185]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[186]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[187]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[188]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[189]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[190]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[191]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[192]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[193]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[194]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[195]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[196]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[197]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[198]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[199]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[200]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc))) {
        ++(vlSymsp->__Vcoverage[201]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[202]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_pc) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[204]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[205]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[206]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[207]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[210]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[211]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[212]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[213]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[214]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[215]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[218]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[219]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[220]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[221]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[222]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[223]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[224]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[225]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[226]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[227]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[228]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[229]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[230]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[231]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[232]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[233]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[234]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[235]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pc_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[236]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[237]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[238]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[239]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[260]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[261]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[262]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[263]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[264]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[265]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q))) {
        ++(vlSymsp->__Vcoverage[266]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[267]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_instr_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[431]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[432]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[433]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[434]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[435]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[436]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[437]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[438]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[439]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[440]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[441]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[442]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[443]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[444]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[445]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[446]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[447]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[448]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[449]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[450]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[451]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[452]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[453]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[454]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[455]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[456]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[457]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[458]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[459]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[460]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q))) {
        ++(vlSymsp->__Vcoverage[461]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[462]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs1_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[463]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[464]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[465]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[466]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[467]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[468]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[469]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[470]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[471]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[472]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[473]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[474]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[475]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[476]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[477]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[478]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[479]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[480]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[481]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[482]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[483]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[484]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[485]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[486]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[487]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[488]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[489]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[490]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[491]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[492]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q))) {
        ++(vlSymsp->__Vcoverage[493]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[494]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_rs2_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[495]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[496]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[497]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[498]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[499]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[500]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[501]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[502]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[503]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[504]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[505]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[506]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[507]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[508]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[509]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[510]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[511]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[512]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[513]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[514]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[515]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[516]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[517]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[518]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[519]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[520]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[521]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[522]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[523]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[524]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q))) {
        ++(vlSymsp->__Vcoverage[525]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[526]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_imm_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[571]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[572]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[573]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[574]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[575]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[576]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[577]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[578]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[579]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[580]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[581]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[582]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[583]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[584]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[585]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[586]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[587]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[588]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[589]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[590]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[591]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[592]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[593]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[594]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[595]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[596]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[597]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[598]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[599]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[600]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[601]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[602]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_target_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[603]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[604]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[605]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[606]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[607]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[608]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[609]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[610]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[611]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[612]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[613]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[614]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[615]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[616]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[617]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[618]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[619]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[620]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[621]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[622]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[623]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[624]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[625]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[626]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[627]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[628]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[629]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[630]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[631]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[632]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q))) {
        ++(vlSymsp->__Vcoverage[633]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[634]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_target_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[713]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[714]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[715]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[716]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[717]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[718]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[719]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[720]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[721]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[722]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[723]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[724]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[725]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[726]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[727]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[728]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[729]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[730]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[731]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[732]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[733]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[734]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[735]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[736]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[737]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[738]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[739]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[740]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[741]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[742]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[743]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[744]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_alu_result_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[745]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[746]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[747]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[748]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[749]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[750]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[751]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[752]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[753]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[754]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[755]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[756]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[757]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[758]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[759]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[760]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[761]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[762]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[763]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[764]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[765]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[766]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[767]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[768]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[769]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[770]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[771]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[772]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[773]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[774]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q))) {
        ++(vlSymsp->__Vcoverage[775]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[776]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_pc4_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[874]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[875]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[876]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[877]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[878]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[879]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[880]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[881]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[882]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[883]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[884]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[885]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[886]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[887]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[888]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[889]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[890]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[891]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[892]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[893]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[894]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[895]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[896]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[897]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[898]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[899]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[900]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[901]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[902]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[903]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q))) {
        ++(vlSymsp->__Vcoverage[904]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[905]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_store_data_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[971]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[972]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[973]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[974]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[975]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[976]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[977]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[978]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[979]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[980]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[981]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[982]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[983]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[984]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[985]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[986]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[987]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[988]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[989]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[990]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[991]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[992]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[993]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[994]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[995]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[996]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[997]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[998]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[999]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1000]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q))) {
        ++(vlSymsp->__Vcoverage[1001]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1002]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_alu_result_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1003]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1004]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1005]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1006]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1007]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1008]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1009]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1010]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1011]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1012]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1013]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1014]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1015]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1016]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1017]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1018]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1019]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1020]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1021]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1022]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1023]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1024]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1025]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1026]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1027]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1028]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1029]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1030]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1031]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1032]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q))) {
        ++(vlSymsp->__Vcoverage[1033]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1034]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_mem_rdata_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1035]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1036]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1037]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1038]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1039]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1040]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1041]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1042]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1043]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1044]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1045]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1046]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1047]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1048]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1049]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1050]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1051]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1052]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1053]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1054]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1055]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1056]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1057]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1058]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1059]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1060]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1061]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1062]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1063]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1064]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1065]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1066]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_pc4_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1067]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1068]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1069]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1070]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1071]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1072]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1073]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1074]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1075]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1076]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1077]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1078]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1079]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1080]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1081]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1082]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1083]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1084]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1085]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1086]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1087]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1088]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1089]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1090]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1091]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1092]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1093]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1094]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1095]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1096]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q))) {
        ++(vlSymsp->__Vcoverage[1097]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1098]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_addr_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1099]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1100]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1101]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1102]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1103]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1104]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1105]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1106]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1107]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1108]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1109]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1110]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1111]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1112]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1113]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1114]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1115]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1116]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1117]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1118]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1119]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1120]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1121]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1122]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1123]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1124]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1125]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1126]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1127]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1128]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q))) {
        ++(vlSymsp->__Vcoverage[1129]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1130]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_store_data_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1141]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1142]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1143]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1144]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1145]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1146]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1147]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1148]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1149]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1150]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1151]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1152]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1153]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1154]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1155]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1156]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1157]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1158]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1159]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1160]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1161]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1162]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1163]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1164]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1165]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1166]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1167]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1168]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1169]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1170]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q))) {
        ++(vlSymsp->__Vcoverage[1171]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1172]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_pc4_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1173]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1174]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1175]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1176]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1177]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1178]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1179]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1180]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1181]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1182]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1183]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1184]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1185]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1186]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1187]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1188]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1189]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1190]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1191]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1192]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1193]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1194]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1195]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1196]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1197]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1198]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1199]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1200]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1201]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1202]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q))) {
        ++(vlSymsp->__Vcoverage[1203]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1204]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_if_pc_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1205]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1206]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1207]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1208]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1209]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1210]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1211]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1212]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1213]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1214]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1215]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1216]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1217]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1218]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1219]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1220]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1221]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1222]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1223]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1224]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1225]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1226]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1227]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1228]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1229]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1230]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1231]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1232]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1233]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1234]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q))) {
        ++(vlSymsp->__Vcoverage[1235]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1236]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_ifid_pc_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1237]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1238]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1239]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1240]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1241]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1242]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1243]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1244]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1245]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1246]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1247]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1248]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1249]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1250]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1251]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1252]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1253]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1254]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1255]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1256]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1257]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1258]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1259]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1260]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1261]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1262]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1263]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1264]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1265]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1266]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q))) {
        ++(vlSymsp->__Vcoverage[1267]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1268]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_idex_pc_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1269]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1270]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1271]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1272]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1273]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1274]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1275]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1276]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1277]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1278]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1279]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1280]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1281]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1282]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1283]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1284]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1285]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1286]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1287]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1288]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1289]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1290]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1291]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1292]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1293]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1294]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1295]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1296]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1297]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1298]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q))) {
        ++(vlSymsp->__Vcoverage[1299]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1300]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_exmem_alu_q) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1957]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1958]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1959]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1960]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1961]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1962]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1963]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1964]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1965]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1966]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1967]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1968]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1969]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1970]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1971]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1972]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1973]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1974]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1975]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1976]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1977]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1978]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1979]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1980]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1981]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1982]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1983]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1984]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1985]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1986]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit))) {
        ++(vlSymsp->__Vcoverage[1987]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1988]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_hit) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1989]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1990]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1991]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1992]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1993]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1994]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1995]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1996]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1997]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1998]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[1999]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2000]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2001]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2002]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2003]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2004]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2005]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2006]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2007]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2008]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2009]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2010]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2011]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2012]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2013]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2014]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2015]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2016]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2017]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2018]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss))) {
        ++(vlSymsp->__Vcoverage[2019]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2020]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_stat_miss) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2091]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2092]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2093]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2094]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2095]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2096]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2097]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2098]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2099]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2100]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2101]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2102]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2103]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2104]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2105]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2106]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2107]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2108]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2109]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2110]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2111]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2112]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2113]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2114]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2115]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2116]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2117]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2118]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2119]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2120]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit))) {
        ++(vlSymsp->__Vcoverage[2121]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2122]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_hit) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2123]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2124]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2125]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2126]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2127]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2128]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2129]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2130]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2131]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2132]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2133]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2134]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2135]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2136]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2137]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2138]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2139]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2140]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2141]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2142]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2143]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2144]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2145]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2146]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2147]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2148]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2149]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2150]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2151]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2152]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss))) {
        ++(vlSymsp->__Vcoverage[2153]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2154]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_rd_miss) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2155]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2156]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2157]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2158]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2159]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2160]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2161]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2162]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2163]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2164]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2165]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2166]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2167]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2168]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2169]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2170]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2171]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2172]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2173]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2174]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2175]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2176]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2177]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2178]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2179]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2180]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2181]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2182]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2183]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2184]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit))) {
        ++(vlSymsp->__Vcoverage[2185]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2186]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_hit) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2187]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2188]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2189]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2190]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2191]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2192]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2193]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2194]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2195]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2196]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2197]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2198]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2199]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2200]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2201]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2202]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2203]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2204]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2205]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2206]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2207]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2208]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2209]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2210]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2211]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2212]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2213]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2214]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2215]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2216]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss))) {
        ++(vlSymsp->__Vcoverage[2217]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2218]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_stat_wr_miss) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss));
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0U])) {
        ++(vlSymsp->__Vcoverage[1435]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [1U])) {
        ++(vlSymsp->__Vcoverage[1436]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[1U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [1U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [2U])) {
        ++(vlSymsp->__Vcoverage[1437]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[2U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [2U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [3U])) {
        ++(vlSymsp->__Vcoverage[1438]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[3U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [3U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [4U])) {
        ++(vlSymsp->__Vcoverage[1439]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[4U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [4U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [5U])) {
        ++(vlSymsp->__Vcoverage[1440]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[5U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [5U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [6U])) {
        ++(vlSymsp->__Vcoverage[1441]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[6U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [6U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [7U])) {
        ++(vlSymsp->__Vcoverage[1442]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[7U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [7U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [8U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [8U])) {
        ++(vlSymsp->__Vcoverage[1443]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[8U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [8U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [9U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [9U])) {
        ++(vlSymsp->__Vcoverage[1444]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[9U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [9U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0xaU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0xaU])) {
        ++(vlSymsp->__Vcoverage[1445]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0xaU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0xaU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0xbU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0xbU])) {
        ++(vlSymsp->__Vcoverage[1446]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0xbU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0xbU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0xcU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0xcU])) {
        ++(vlSymsp->__Vcoverage[1447]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0xcU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0xcU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0xdU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0xdU])) {
        ++(vlSymsp->__Vcoverage[1448]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0xdU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0xdU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0xeU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0xeU])) {
        ++(vlSymsp->__Vcoverage[1449]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0xeU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0xeU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0xfU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0xfU])) {
        ++(vlSymsp->__Vcoverage[1450]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0xfU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0xfU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x10U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x10U])) {
        ++(vlSymsp->__Vcoverage[1451]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x10U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x10U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x11U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x11U])) {
        ++(vlSymsp->__Vcoverage[1452]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x11U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x11U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x12U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x12U])) {
        ++(vlSymsp->__Vcoverage[1453]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x12U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x12U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x13U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x13U])) {
        ++(vlSymsp->__Vcoverage[1454]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x13U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x13U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x14U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x14U])) {
        ++(vlSymsp->__Vcoverage[1455]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x14U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x14U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x15U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x15U])) {
        ++(vlSymsp->__Vcoverage[1456]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x15U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x15U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x16U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x16U])) {
        ++(vlSymsp->__Vcoverage[1457]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x16U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x16U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x17U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x17U])) {
        ++(vlSymsp->__Vcoverage[1458]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x17U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x17U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x18U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x18U])) {
        ++(vlSymsp->__Vcoverage[1459]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x18U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x18U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x19U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x19U])) {
        ++(vlSymsp->__Vcoverage[1460]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x19U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x19U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x1aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x1aU])) {
        ++(vlSymsp->__Vcoverage[1461]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x1aU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x1aU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x1bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x1bU])) {
        ++(vlSymsp->__Vcoverage[1462]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x1bU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x1bU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x1cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x1cU])) {
        ++(vlSymsp->__Vcoverage[1463]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x1cU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x1cU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x1dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x1dU])) {
        ++(vlSymsp->__Vcoverage[1464]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x1dU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x1dU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x1eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x1eU])) {
        ++(vlSymsp->__Vcoverage[1465]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x1eU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x1eU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x1fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x1fU])) {
        ++(vlSymsp->__Vcoverage[1466]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x1fU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x1fU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x20U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x20U])) {
        ++(vlSymsp->__Vcoverage[1467]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x20U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x20U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x21U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x21U])) {
        ++(vlSymsp->__Vcoverage[1468]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x21U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x21U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x22U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x22U])) {
        ++(vlSymsp->__Vcoverage[1469]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x22U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x22U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x23U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x23U])) {
        ++(vlSymsp->__Vcoverage[1470]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x23U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x23U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x24U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x24U])) {
        ++(vlSymsp->__Vcoverage[1471]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x24U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x24U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x25U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x25U])) {
        ++(vlSymsp->__Vcoverage[1472]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x25U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x25U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x26U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x26U])) {
        ++(vlSymsp->__Vcoverage[1473]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x26U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x26U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x27U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x27U])) {
        ++(vlSymsp->__Vcoverage[1474]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x27U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x27U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x28U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x28U])) {
        ++(vlSymsp->__Vcoverage[1475]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x28U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x28U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x29U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x29U])) {
        ++(vlSymsp->__Vcoverage[1476]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x29U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x29U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x2aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x2aU])) {
        ++(vlSymsp->__Vcoverage[1477]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x2aU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x2aU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x2bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x2bU])) {
        ++(vlSymsp->__Vcoverage[1478]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x2bU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x2bU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x2cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x2cU])) {
        ++(vlSymsp->__Vcoverage[1479]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x2cU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x2cU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x2dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x2dU])) {
        ++(vlSymsp->__Vcoverage[1480]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x2dU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x2dU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x2eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x2eU])) {
        ++(vlSymsp->__Vcoverage[1481]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x2eU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x2eU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x2fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x2fU])) {
        ++(vlSymsp->__Vcoverage[1482]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x2fU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x2fU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x30U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x30U])) {
        ++(vlSymsp->__Vcoverage[1483]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x30U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x30U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x31U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x31U])) {
        ++(vlSymsp->__Vcoverage[1484]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x31U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x31U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x32U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x32U])) {
        ++(vlSymsp->__Vcoverage[1485]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x32U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x32U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x33U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x33U])) {
        ++(vlSymsp->__Vcoverage[1486]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x33U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x33U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x34U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x34U])) {
        ++(vlSymsp->__Vcoverage[1487]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x34U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x34U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x35U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x35U])) {
        ++(vlSymsp->__Vcoverage[1488]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x35U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x35U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x36U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x36U])) {
        ++(vlSymsp->__Vcoverage[1489]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x36U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x36U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x37U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x37U])) {
        ++(vlSymsp->__Vcoverage[1490]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x37U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x37U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x38U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x38U])) {
        ++(vlSymsp->__Vcoverage[1491]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x38U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x38U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x39U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x39U])) {
        ++(vlSymsp->__Vcoverage[1492]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x39U] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x39U];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x3aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x3aU])) {
        ++(vlSymsp->__Vcoverage[1493]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x3aU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x3aU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x3bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x3bU])) {
        ++(vlSymsp->__Vcoverage[1494]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x3bU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x3bU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x3cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x3cU])) {
        ++(vlSymsp->__Vcoverage[1495]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x3cU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x3cU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x3dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x3dU])) {
        ++(vlSymsp->__Vcoverage[1496]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x3dU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x3dU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x3eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x3eU])) {
        ++(vlSymsp->__Vcoverage[1497]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x3eU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x3eU];
    }
    if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
         [0x3fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid
         [0x3fU])) {
        ++(vlSymsp->__Vcoverage[1498]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__btb_valid[0x3fU] 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
            [0x3fU];
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0U]))) {
        ++(vlSymsp->__Vcoverage[1307]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [0U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0U]))) {
        ++(vlSymsp->__Vcoverage[1308]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [0U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [1U]))) {
        ++(vlSymsp->__Vcoverage[1309]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[1U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [1U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [1U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [1U]))) {
        ++(vlSymsp->__Vcoverage[1310]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[1U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [1U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [1U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [2U]))) {
        ++(vlSymsp->__Vcoverage[1311]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[2U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [2U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [2U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [2U]))) {
        ++(vlSymsp->__Vcoverage[1312]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[2U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [2U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [2U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [3U]))) {
        ++(vlSymsp->__Vcoverage[1313]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[3U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [3U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [3U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [3U]))) {
        ++(vlSymsp->__Vcoverage[1314]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[3U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [3U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [3U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [4U]))) {
        ++(vlSymsp->__Vcoverage[1315]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[4U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [4U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [4U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [4U]))) {
        ++(vlSymsp->__Vcoverage[1316]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[4U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [4U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [4U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [5U]))) {
        ++(vlSymsp->__Vcoverage[1317]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[5U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [5U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [5U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [5U]))) {
        ++(vlSymsp->__Vcoverage[1318]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[5U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [5U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [5U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [6U]))) {
        ++(vlSymsp->__Vcoverage[1319]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[6U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [6U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [6U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [6U]))) {
        ++(vlSymsp->__Vcoverage[1320]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[6U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [6U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [6U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [7U]))) {
        ++(vlSymsp->__Vcoverage[1321]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[7U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [7U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [7U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [7U]))) {
        ++(vlSymsp->__Vcoverage[1322]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[7U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [7U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [7U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [8U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [8U]))) {
        ++(vlSymsp->__Vcoverage[1323]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[8U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [8U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [8U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [8U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [8U]))) {
        ++(vlSymsp->__Vcoverage[1324]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[8U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [8U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [8U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [9U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [9U]))) {
        ++(vlSymsp->__Vcoverage[1325]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[9U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [9U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [9U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [9U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [9U]))) {
        ++(vlSymsp->__Vcoverage[1326]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[9U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [9U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                         [9U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xaU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[1327]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xaU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xaU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xaU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xaU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xaU]))) {
        ++(vlSymsp->__Vcoverage[1328]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xaU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xaU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xaU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xbU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[1329]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xbU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xbU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xbU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xbU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xbU]))) {
        ++(vlSymsp->__Vcoverage[1330]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xbU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xbU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xbU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xcU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[1331]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xcU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xcU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xcU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xcU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xcU]))) {
        ++(vlSymsp->__Vcoverage[1332]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xcU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xcU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xcU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xdU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[1333]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xdU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xdU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xdU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xdU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xdU]))) {
        ++(vlSymsp->__Vcoverage[1334]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xdU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xdU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xdU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xeU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[1335]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xeU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xeU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xeU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xeU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xeU]))) {
        ++(vlSymsp->__Vcoverage[1336]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xeU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xeU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xeU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xfU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[1337]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xfU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xfU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xfU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0xfU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0xfU]))) {
        ++(vlSymsp->__Vcoverage[1338]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0xfU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0xfU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                           [0xfU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x10U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[1339]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x10U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x10U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x10U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x10U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x10U]))) {
        ++(vlSymsp->__Vcoverage[1340]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x10U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x10U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x10U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x11U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[1341]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x11U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x11U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x11U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x11U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x11U]))) {
        ++(vlSymsp->__Vcoverage[1342]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x11U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x11U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x11U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x12U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[1343]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x12U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x12U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x12U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x12U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x12U]))) {
        ++(vlSymsp->__Vcoverage[1344]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x12U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x12U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x12U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x13U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[1345]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x13U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x13U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x13U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x13U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x13U]))) {
        ++(vlSymsp->__Vcoverage[1346]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x13U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x13U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x13U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x14U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[1347]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x14U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x14U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x14U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x14U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x14U]))) {
        ++(vlSymsp->__Vcoverage[1348]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x14U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x14U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x14U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x15U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[1349]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x15U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x15U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x15U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x15U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x15U]))) {
        ++(vlSymsp->__Vcoverage[1350]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x15U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x15U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x15U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x16U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[1351]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x16U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x16U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x16U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x16U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x16U]))) {
        ++(vlSymsp->__Vcoverage[1352]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x16U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x16U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x16U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x17U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[1353]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x17U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x17U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x17U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x17U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x17U]))) {
        ++(vlSymsp->__Vcoverage[1354]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x17U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x17U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x17U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x18U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[1355]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x18U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x18U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x18U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x18U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x18U]))) {
        ++(vlSymsp->__Vcoverage[1356]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x18U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x18U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x18U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x19U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[1357]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x19U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x19U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x19U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x19U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x19U]))) {
        ++(vlSymsp->__Vcoverage[1358]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x19U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x19U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x19U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[1359]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1aU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1aU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1aU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1aU]))) {
        ++(vlSymsp->__Vcoverage[1360]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1aU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1aU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1aU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[1361]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1bU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1bU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1bU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1bU]))) {
        ++(vlSymsp->__Vcoverage[1362]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1bU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1bU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1bU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[1363]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1cU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1cU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1cU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1cU]))) {
        ++(vlSymsp->__Vcoverage[1364]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1cU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1cU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1cU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[1365]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1dU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1dU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1dU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1dU]))) {
        ++(vlSymsp->__Vcoverage[1366]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1dU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1dU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1dU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[1367]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1eU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1eU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1eU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1eU]))) {
        ++(vlSymsp->__Vcoverage[1368]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1eU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1eU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1eU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[1369]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1fU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1fU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1fU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x1fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x1fU]))) {
        ++(vlSymsp->__Vcoverage[1370]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x1fU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x1fU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x1fU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x20U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[1371]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x20U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x20U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x20U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x20U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x20U]))) {
        ++(vlSymsp->__Vcoverage[1372]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x20U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x20U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x20U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x21U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[1373]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x21U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x21U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x21U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x21U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x21U]))) {
        ++(vlSymsp->__Vcoverage[1374]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x21U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x21U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x21U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x22U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[1375]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x22U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x22U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x22U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x22U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x22U]))) {
        ++(vlSymsp->__Vcoverage[1376]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x22U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x22U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x22U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x23U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[1377]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x23U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x23U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x23U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x23U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x23U]))) {
        ++(vlSymsp->__Vcoverage[1378]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x23U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x23U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x23U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x24U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[1379]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x24U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x24U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x24U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x24U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x24U]))) {
        ++(vlSymsp->__Vcoverage[1380]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x24U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x24U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x24U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x25U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[1381]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x25U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x25U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x25U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x25U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x25U]))) {
        ++(vlSymsp->__Vcoverage[1382]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x25U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x25U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x25U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x26U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[1383]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x26U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x26U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x26U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x26U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x26U]))) {
        ++(vlSymsp->__Vcoverage[1384]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x26U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x26U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x26U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x27U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[1385]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x27U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x27U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x27U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x27U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x27U]))) {
        ++(vlSymsp->__Vcoverage[1386]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x27U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x27U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x27U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x28U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[1387]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x28U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x28U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x28U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x28U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x28U]))) {
        ++(vlSymsp->__Vcoverage[1388]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x28U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x28U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x28U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x29U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[1389]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x29U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x29U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x29U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x29U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x29U]))) {
        ++(vlSymsp->__Vcoverage[1390]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x29U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x29U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x29U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[1391]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2aU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2aU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2aU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2aU]))) {
        ++(vlSymsp->__Vcoverage[1392]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2aU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2aU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2aU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[1393]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2bU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2bU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2bU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2bU]))) {
        ++(vlSymsp->__Vcoverage[1394]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2bU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2bU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2bU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[1395]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2cU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2cU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2cU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2cU]))) {
        ++(vlSymsp->__Vcoverage[1396]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2cU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2cU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2cU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[1397]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2dU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2dU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2dU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2dU]))) {
        ++(vlSymsp->__Vcoverage[1398]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2dU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2dU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2dU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[1399]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2eU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2eU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2eU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2eU]))) {
        ++(vlSymsp->__Vcoverage[1400]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2eU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2eU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2eU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[1401]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2fU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2fU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2fU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x2fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x2fU]))) {
        ++(vlSymsp->__Vcoverage[1402]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x2fU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x2fU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x2fU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x30U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[1403]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x30U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x30U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x30U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x30U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x30U]))) {
        ++(vlSymsp->__Vcoverage[1404]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x30U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x30U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x30U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x31U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[1405]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x31U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x31U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x31U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x31U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x31U]))) {
        ++(vlSymsp->__Vcoverage[1406]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x31U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x31U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x31U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x32U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[1407]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x32U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x32U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x32U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x32U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x32U]))) {
        ++(vlSymsp->__Vcoverage[1408]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x32U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x32U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x32U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x33U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[1409]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x33U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x33U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x33U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x33U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x33U]))) {
        ++(vlSymsp->__Vcoverage[1410]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x33U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x33U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x33U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x34U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[1411]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x34U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x34U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x34U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x34U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x34U]))) {
        ++(vlSymsp->__Vcoverage[1412]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x34U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x34U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x34U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x35U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[1413]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x35U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x35U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x35U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x35U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x35U]))) {
        ++(vlSymsp->__Vcoverage[1414]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x35U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x35U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x35U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x36U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[1415]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x36U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x36U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x36U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x36U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x36U]))) {
        ++(vlSymsp->__Vcoverage[1416]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x36U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x36U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x36U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x37U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[1417]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x37U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x37U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x37U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x37U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x37U]))) {
        ++(vlSymsp->__Vcoverage[1418]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x37U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x37U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x37U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x38U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[1419]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x38U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x38U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x38U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x38U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x38U]))) {
        ++(vlSymsp->__Vcoverage[1420]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x38U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x38U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x38U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x39U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[1421]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x39U] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x39U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x39U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x39U] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x39U]))) {
        ++(vlSymsp->__Vcoverage[1422]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x39U] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x39U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x39U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[1423]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3aU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3aU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3aU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3aU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3aU]))) {
        ++(vlSymsp->__Vcoverage[1424]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3aU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3aU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3aU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[1425]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3bU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3bU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3bU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3bU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3bU]))) {
        ++(vlSymsp->__Vcoverage[1426]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3bU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3bU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3bU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[1427]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3cU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3cU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3cU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3cU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3cU]))) {
        ++(vlSymsp->__Vcoverage[1428]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3cU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3cU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3cU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[1429]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3dU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3dU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3dU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3dU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3dU]))) {
        ++(vlSymsp->__Vcoverage[1430]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3dU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3dU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3dU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[1431]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3eU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3eU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3eU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3eU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3eU]))) {
        ++(vlSymsp->__Vcoverage[1432]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3eU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3eU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3eU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[1433]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3fU] 
            = ((2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3fU]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3fU]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
               [0x3fU] ^ vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
               [0x3fU]))) {
        ++(vlSymsp->__Vcoverage[1434]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht[0x3fU] 
            = ((1U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__bht
                [0x3fU]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                            [0x3fU]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2228]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2229]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2230]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2231]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2232]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2233]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2234]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2235]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2236]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2237]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2238]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2239]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2240]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2241]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2242]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2243]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2244]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2245]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2246]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2247]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[0U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [0U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [0U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2248]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2249]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2250]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2251]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2252]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2253]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2254]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2255]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2256]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2257]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2258]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2259]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2260]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2261]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2262]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2263]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2264]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2265]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2266]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2267]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[1U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [1U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [1U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2268]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2269]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2270]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2271]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2272]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2273]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2274]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2275]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2276]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2277]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2278]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2279]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2280]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2281]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2282]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2283]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2284]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2285]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2286]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2287]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[2U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [2U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [2U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2288]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2289]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2290]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2291]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2292]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2293]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2294]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2295]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2296]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2297]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2298]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2299]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2300]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2301]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2302]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2303]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2304]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2305]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2306]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2307]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[3U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [3U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [3U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2308]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2309]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2310]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2311]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2312]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2313]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2314]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2315]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2316]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2317]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2318]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2319]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2320]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2321]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2322]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2323]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2324]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2325]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2326]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2327]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[4U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [4U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [4U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2328]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2329]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2330]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2331]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2332]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2333]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2334]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2335]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2336]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2337]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2338]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2339]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2340]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2341]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2342]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2343]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2344]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2345]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2346]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2347]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[5U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [5U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [5U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2348]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2349]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2350]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2351]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2352]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2353]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2354]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2355]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2356]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2357]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2358]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2359]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2360]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2361]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2362]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2363]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2364]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2365]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2366]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2367]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[6U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [6U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [6U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2368]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2369]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2370]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2371]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2372]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2373]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2374]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2375]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2376]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2377]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2378]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2379]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2380]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2381]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2382]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2383]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2384]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2385]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2386]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2387]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q[7U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__vpn_q
                [7U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                         [7U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2388]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2389]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2390]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [0U]))) {
        ++(vlSymsp->__Vcoverage[2391]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2392]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2393]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2394]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[2395]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2396]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2397]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2398]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [0U]))) {
        ++(vlSymsp->__Vcoverage[2399]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2400]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2401]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2402]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [0U]))) {
        ++(vlSymsp->__Vcoverage[2403]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2404]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2405]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2406]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [0U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [0U]))) {
        ++(vlSymsp->__Vcoverage[2407]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[0U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [0U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [0U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2408]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2409]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2410]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [1U]))) {
        ++(vlSymsp->__Vcoverage[2411]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2412]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2413]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2414]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[2415]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2416]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2417]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2418]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [1U]))) {
        ++(vlSymsp->__Vcoverage[2419]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2420]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2421]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2422]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [1U]))) {
        ++(vlSymsp->__Vcoverage[2423]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2424]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2425]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2426]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [1U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [1U]))) {
        ++(vlSymsp->__Vcoverage[2427]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[1U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [1U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [1U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2428]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2429]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2430]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [2U]))) {
        ++(vlSymsp->__Vcoverage[2431]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2432]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2433]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2434]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[2435]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2436]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2437]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2438]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [2U]))) {
        ++(vlSymsp->__Vcoverage[2439]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2440]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2441]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2442]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [2U]))) {
        ++(vlSymsp->__Vcoverage[2443]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2444]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2445]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2446]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [2U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [2U]))) {
        ++(vlSymsp->__Vcoverage[2447]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[2U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [2U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [2U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2448]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2449]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2450]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [3U]))) {
        ++(vlSymsp->__Vcoverage[2451]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2452]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2453]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2454]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[2455]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2456]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2457]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2458]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [3U]))) {
        ++(vlSymsp->__Vcoverage[2459]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2460]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2461]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2462]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [3U]))) {
        ++(vlSymsp->__Vcoverage[2463]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2464]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2465]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2466]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [3U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [3U]))) {
        ++(vlSymsp->__Vcoverage[2467]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[3U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [3U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [3U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2468]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2469]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2470]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [4U]))) {
        ++(vlSymsp->__Vcoverage[2471]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2472]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2473]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2474]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[2475]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2476]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2477]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2478]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [4U]))) {
        ++(vlSymsp->__Vcoverage[2479]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2480]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2481]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2482]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [4U]))) {
        ++(vlSymsp->__Vcoverage[2483]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2484]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2485]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2486]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [4U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [4U]))) {
        ++(vlSymsp->__Vcoverage[2487]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[4U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [4U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [4U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2488]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2489]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2490]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [5U]))) {
        ++(vlSymsp->__Vcoverage[2491]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2492]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2493]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2494]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[2495]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2496]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2497]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2498]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [5U]))) {
        ++(vlSymsp->__Vcoverage[2499]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2500]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2501]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2502]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [5U]))) {
        ++(vlSymsp->__Vcoverage[2503]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2504]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2505]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2506]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [5U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [5U]))) {
        ++(vlSymsp->__Vcoverage[2507]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[5U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [5U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [5U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2508]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2509]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2510]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [6U]))) {
        ++(vlSymsp->__Vcoverage[2511]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2512]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2513]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2514]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[2515]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2516]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2517]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2518]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [6U]))) {
        ++(vlSymsp->__Vcoverage[2519]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2520]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2521]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2522]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [6U]))) {
        ++(vlSymsp->__Vcoverage[2523]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2524]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2525]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2526]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [6U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [6U]))) {
        ++(vlSymsp->__Vcoverage[2527]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[6U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [6U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [6U]));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2528]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2529]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2530]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
               [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
               [7U]))) {
        ++(vlSymsp->__Vcoverage[2531]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2532]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2533]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2534]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                  [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[2535]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2536]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2537]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2538]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                   [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                   [7U]))) {
        ++(vlSymsp->__Vcoverage[2539]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2540]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2541]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2542]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                    [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                    [7U]))) {
        ++(vlSymsp->__Vcoverage[2543]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2544]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2545]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2546]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                     [7U] ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                     [7U]))) {
        ++(vlSymsp->__Vcoverage[2547]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q[7U] 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__ppn_q
                [7U]) | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
                         [7U]));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
        = (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
           >> 0xcU);
    if ((0x10U > (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  >> 0xcU))) {
        if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid) 
                   >> (0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                               >> 0xcU))))) {
            vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn
                [(0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                          >> 0xcU))];
            ++(vlSymsp->__Vcoverage[2613]);
        } else {
            ++(vlSymsp->__Vcoverage[2614]);
        }
        ++(vlSymsp->__Vcoverage[2615]);
    } else {
        ++(vlSymsp->__Vcoverage[2616]);
    }
    ++(vlSymsp->__Vcoverage[2617]);
    vlSelfRef.tb_core__DOT__dut__DOT__if_instr = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    >> 2U))];
    vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
        = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    >> 2U))];
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_14 
        = ((4U == (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | (5U == (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2 
        = ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 0x16U)) | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)));
    vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q) 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                     >> 0x15U));
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
        = (((- (IData)((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U));
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
        = (((- (IData)((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | ((0xfe0U 
                                                 & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x14U)) 
                                                | (0x1fU 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 7U))));
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
        = ((((- (IData)((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0x1fU))) << 0x15U) | (0x100000U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xbU))) 
           | (((0xff000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q) 
               | (0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 9U))) | (0x7feU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x14U))));
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
        = (((- (IData)((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xdU) | (((0x1000U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x13U)) 
                                                 | (0x800U 
                                                    & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       << 4U))) 
                                                | ((0x7e0U 
                                                    & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 7U)))));
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_12 
        = ((0U == (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | (1U == (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))));
    vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__hit 
        = (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
           [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag
                                  [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                             >> 2U))] 
                                  == (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      >> 8U)));
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q
        [(0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  >> 4U))][(3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                  >> 2U))];
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (IData)((0U != (0x180000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q))));
    vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 6U));
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn = 0U;
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
         & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
            [0U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                     >> 0xcU)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [0U];
        ++(vlSymsp->__Vcoverage[2581]);
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
          >> 1U) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [1U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [1U];
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
          >> 2U) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [2U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [2U];
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
          >> 3U) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [3U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [3U];
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
          >> 4U) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [4U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [4U];
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
          >> 5U) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [5U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [5U];
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
          >> 6U) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [6U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [6U];
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
          >> 7U) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q
                    [7U] == (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                             >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2581]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q
            [7U];
    } else {
        ++(vlSymsp->__Vcoverage[2582]);
    }
    ++(vlSymsp->__Vcoverage[2583]);
    ++(vlSymsp->__Vcoverage[2584]);
    vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q);
    if ((1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                      >> 0xeU)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q;
        ++(vlSymsp->__Vcoverage[2892]);
    } else if ((2U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                             >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[2893]);
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q;
    } else {
        ++(vlSymsp->__Vcoverage[2894]);
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q;
    }
    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((2U == (3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                      >> 0xeU))) 
                                           << 1U) | 
                                          (1U == (3U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                     >> 0xeU))))))))) {
        if ((0U != (((2U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                   >> 0xeU))) << 1U) 
                    | (1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                    >> 0xeU)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF_NX("[%0t] %%Error: wb_stage.sv:13: Assertion failed in %Ntb_core.dut.wb_stage_inst: unique case, but multiple matches found for '2'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),2,(3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                      >> 0xeU)));
                VL_STOP_MT("rtl/wb_stage.sv", 13, "");
            }
        }
    }
    ++(vlSymsp->__Vcoverage[2895]);
    vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q) 
            | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q)) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1937]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1938]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1939]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1940]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1941]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1942]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1943]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1944]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1945]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1946]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1947]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1948]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1949]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1950]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1951]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1952]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1953]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1954]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1955]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn))) {
        ++(vlSymsp->__Vcoverage[1956]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_ppn) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[34]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[35]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[36]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[37]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[38]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[39]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[40]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__if_instr 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__if_instr) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_instr));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1545]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1546]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1547]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1548]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1549]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1550]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1551]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1552]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1553]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1554]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1555]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1556]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1557]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1558]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1559]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1560]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1561]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1562]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1563]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1564]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1565]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1566]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1567]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1568]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1569]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1570]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1571]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1572]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1573]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1574]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr))) {
        ++(vlSymsp->__Vcoverage[1575]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1576]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__instr) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_3 
        = (((((3U == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
              << 9U) | (((2U == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                         << 8U) | ((0x105U == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                                   << 7U))) | (((5U 
                                                 == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                                                << 6U) 
                                               | ((1U 
                                                   == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                                                  << 5U))) 
           | ((((4U == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                << 4U) | (((6U == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                           << 3U) | ((7U == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                                     << 2U))) | (((0x100U 
                                                   == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)) 
                                                  << 1U) 
                                                 | (0U 
                                                    == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2)))));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_we))) {
        ++(vlSymsp->__Vcoverage[429]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_we 
            = vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we;
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1588]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1589]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1590]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1591]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1592]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1593]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1594]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1595]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1596]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1597]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1598]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1599]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1600]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1601]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1602]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1603]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1604]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1605]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1606]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1607]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1608]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1609]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1610]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1611]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1612]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1613]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1614]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1615]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1616]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1617]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i))) {
        ++(vlSymsp->__Vcoverage[1618]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1619]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_i) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1620]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1621]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1622]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1623]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1624]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1625]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1626]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1627]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1628]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1629]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1630]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1631]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1632]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1633]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1634]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1635]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1636]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1637]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1638]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1639]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1640]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1641]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1642]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1643]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1644]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1645]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1646]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1647]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1648]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1649]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s))) {
        ++(vlSymsp->__Vcoverage[1650]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1651]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_s) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1685]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1686]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1687]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1688]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1689]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1690]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1691]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1692]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1693]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1694]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1695]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1696]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1697]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1698]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1699]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1700]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1701]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1702]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1703]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1704]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1705]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1706]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1707]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1708]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1709]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1710]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1711]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1712]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1713]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1714]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j))) {
        ++(vlSymsp->__Vcoverage[1715]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1716]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_j) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1652]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1653]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1654]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1655]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1656]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1657]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1658]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1659]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1660]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1661]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1662]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1663]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1664]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1665]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1666]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1667]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1668]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1669]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1670]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1671]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1672]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1673]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1674]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1675]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1676]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1677]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1678]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1679]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1680]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1681]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b))) {
        ++(vlSymsp->__Vcoverage[1682]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1683]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____Vtogcov__imm_b) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_ha01e25af__0 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_12) 
           | (2U == (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                           >> 0xcU))));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__hit) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__hit))) {
        ++(vlSymsp->__Vcoverage[1499]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT____Vtogcov__hit 
            = vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__hit;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__pred_taken_if 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__hit) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
              [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                         >> 2U))] >> 1U));
}
