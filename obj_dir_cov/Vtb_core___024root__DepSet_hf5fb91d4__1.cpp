// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vtask_tb_core__DOT__cov_hit__56__n;
    std::string __Vfunc_tb_core__DOT__br_name__57__Vfuncout;
    CData/*2:0*/ __Vfunc_tb_core__DOT__br_name__57__f3;
    __Vfunc_tb_core__DOT__br_name__57__f3 = 0;
    IData/*31:0*/ __VdlyVal__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __VdlySet__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    SData/*13:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    SData/*13:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    SData/*13:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    SData/*13:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 = 0;
    SData/*13:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 = 0;
    SData/*13:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 = 0;
    CData/*7:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 = 0;
    SData/*13:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 = 0;
    IData/*31:0*/ __Vtemp_1;
    IData/*31:0*/ __Vtemp_2;
    IData/*31:0*/ __Vtemp_3;
    IData/*31:0*/ __Vtemp_4;
    IData/*31:0*/ __Vtemp_5;
    IData/*31:0*/ __Vtemp_6;
    IData/*31:0*/ __Vtemp_7;
    IData/*31:0*/ __Vtemp_8;
    IData/*31:0*/ __Vtemp_9;
    IData/*31:0*/ __Vtemp_10;
    IData/*31:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_14;
    IData/*31:0*/ __Vtemp_15;
    IData/*31:0*/ __Vtemp_16;
    IData/*31:0*/ __Vtemp_17;
    IData/*31:0*/ __Vtemp_18;
    IData/*31:0*/ __Vtemp_19;
    IData/*31:0*/ __Vtemp_20;
    IData/*31:0*/ __Vtemp_21;
    IData/*31:0*/ __Vtemp_22;
    IData/*31:0*/ __Vtemp_23;
    IData/*31:0*/ __Vtemp_24;
    IData/*31:0*/ __Vtemp_25;
    IData/*31:0*/ __Vtemp_26;
    IData/*31:0*/ __Vtemp_27;
    IData/*31:0*/ __Vtemp_28;
    IData/*31:0*/ __Vtemp_29;
    IData/*31:0*/ __Vtemp_30;
    IData/*31:0*/ __Vtemp_31;
    IData/*31:0*/ __Vtemp_32;
    IData/*31:0*/ __Vtemp_33;
    IData/*31:0*/ __Vtemp_34;
    IData/*31:0*/ __Vtemp_35;
    IData/*31:0*/ __Vtemp_36;
    IData/*31:0*/ __Vtemp_37;
    IData/*31:0*/ __Vtemp_38;
    IData/*31:0*/ __Vtemp_39;
    IData/*31:0*/ __Vtemp_40;
    // Body
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0U;
    if (((IData)(vlSelfRef.tb_core__DOT__rst_n) ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[1]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__rst_n 
            = vlSelfRef.tb_core__DOT__rst_n;
    }
    if (VL_LTS_III(32, 0U, vlSelfRef.tb_core__DOT__cycle_count)) {
        if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
             & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall)))) {
            if ((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel))) {
                __Vtemp_1 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_rs1_from_exmem"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs1_from_exmem"}) 
                    = __Vtemp_1;
            }
            if ((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel))) {
                __Vtemp_2 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_rs1_from_memwb"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs1_from_memwb"}) 
                    = __Vtemp_2;
            }
            if ((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel))) {
                __Vtemp_3 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_rs2_from_exmem"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs2_from_exmem"}) 
                    = __Vtemp_3;
            }
            if ((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel))) {
                __Vtemp_4 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_rs2_from_memwb"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_rs2_from_memwb"}) 
                    = __Vtemp_4;
            }
            if (((0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                 & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)))) {
                __Vtemp_5 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_both_operands"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_both_operands"}) 
                    = __Vtemp_5;
            }
            if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_a) 
                  & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_a)) 
                 | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_b) 
                    & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_b)))) {
                __Vtemp_6 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_newest_wins_waw"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_newest_wins_waw"}) 
                    = __Vtemp_6;
            }
            if ((IData)(((0x4000U == (0xc000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q)) 
                         & ((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                            | (2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)))))) {
                __Vtemp_7 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_load_result"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_load_result"}) 
                    = __Vtemp_7;
            }
            if (((vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 0x13U) & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)))) {
                __Vtemp_8 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_into_store_data"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_into_store_data"}) 
                    = __Vtemp_8;
            }
            if (((vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 6U) & ((0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                            | (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel))))) {
                __Vtemp_9 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                             .at(std::string{"hazard.fwd_into_branch"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.fwd_into_branch"}) 
                    = __Vtemp_9;
            }
        }
        if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex) 
             & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall)))) {
            __Vtemp_10 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"hazard.load_use_stall"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.load_use_stall"}) 
                = __Vtemp_10;
        }
        if ((((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q) 
                & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we)) 
               & (0x8000U == (0xc000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q))) 
              & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
             & (((0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                           >> 0xfU)) == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)) 
                | ((0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                             >> 0x14U)) == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q))))) {
            __Vtemp_11 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"hazard.link_value_wb_bypass"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"hazard.link_value_wb_bypass"}) 
                = __Vtemp_11;
        }
        if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch) 
             & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall)))) {
            __Vtemp_14[0U] = 0x616b656eU;
            if (vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken) {
                __Vtemp_14[1U] = 0x5f74U;
                __Vtemp_14[2U] = 0U;
            } else {
                __Vtemp_14[1U] = 0x6f745f74U;
                __Vtemp_14[2U] = 0x5f6eU;
            }
            __Vtask_tb_core__DOT__cov_hit__56__n = 
                VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(VL_CONCATN_NNN(
                                                                 std::string{"branch."}, 
                                                                 ([&]() {
                                __Vfunc_tb_core__DOT__br_name__57__f3 
                                    = (7U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                             >> 3U));
                                {
                                    if ((4U & (IData)(__Vfunc_tb_core__DOT__br_name__57__f3))) {
                                        if ((2U & (IData)(__Vfunc_tb_core__DOT__br_name__57__f3))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__br_name__57__f3))) {
                                                __Vfunc_tb_core__DOT__br_name__57__Vfuncout = 
                                                    std::string{"bgeu"};
                                                goto __Vlabel5;
                                            } else {
                                                __Vfunc_tb_core__DOT__br_name__57__Vfuncout = 
                                                    std::string{"bltu"};
                                                goto __Vlabel5;
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__br_name__57__f3))) {
                                            __Vfunc_tb_core__DOT__br_name__57__Vfuncout = 
                                                std::string{"bge"};
                                            goto __Vlabel5;
                                        } else {
                                            __Vfunc_tb_core__DOT__br_name__57__Vfuncout = 
                                                std::string{"blt"};
                                            goto __Vlabel5;
                                        }
                                    } else if ((2U 
                                                & (IData)(__Vfunc_tb_core__DOT__br_name__57__f3))) {
                                        __Vfunc_tb_core__DOT__br_name__57__Vfuncout = 
                                            std::string{"bgeu"};
                                        goto __Vlabel5;
                                    } else if ((1U 
                                                & (IData)(__Vfunc_tb_core__DOT__br_name__57__f3))) {
                                        __Vfunc_tb_core__DOT__br_name__57__Vfuncout = 
                                            std::string{"bne"};
                                        goto __Vlabel5;
                                    } else {
                                        __Vfunc_tb_core__DOT__br_name__57__Vfuncout = 
                                            std::string{"beq"};
                                        goto __Vlabel5;
                                    }
                                    __Vlabel5: ;
                                }
                            }(), __Vfunc_tb_core__DOT__br_name__57__Vfuncout)), 
                                                  VL_CVT_PACK_STR_NW(3, __Vtemp_14)));
            __Vtemp_15 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(__Vtask_tb_core__DOT__cov_hit__56__n));
            vlSelfRef.tb_core__DOT__cov.at(__Vtask_tb_core__DOT__cov_hit__56__n) 
                = __Vtemp_15;
            if (((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict)) 
                 & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken))) {
                __Vtemp_16 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"branch.pred_correct_taken"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.pred_correct_taken"}) 
                    = __Vtemp_16;
            }
            if ((1U & ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict)) 
                       & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken))))) {
                __Vtemp_17 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"branch.pred_correct_not_taken"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.pred_correct_not_taken"}) 
                    = __Vtemp_17;
            }
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict) 
                 & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken))) {
                __Vtemp_18 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"branch.mispredict_predicted_not_taken"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.mispredict_predicted_not_taken"}) 
                    = __Vtemp_18;
            }
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict) 
                 & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken)))) {
                __Vtemp_19 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"branch.mispredict_predicted_taken"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.mispredict_predicted_taken"}) 
                    = __Vtemp_19;
            }
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken) 
                 & (vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                    >> 0x1fU))) {
                __Vtemp_20 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"branch.backward_taken"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.backward_taken"}) 
                    = __Vtemp_20;
            }
        }
        if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
              & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall))) 
             & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                >> 7U))) {
            if ((0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                __Vtemp_21 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"branch.jal"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.jal"}) 
                    = __Vtemp_21;
            } else {
                __Vtemp_22 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"branch.jalr"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"branch.jalr"}) 
                    = __Vtemp_22;
            }
        }
        if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) 
             & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap))) {
            __Vtemp_23 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"exception.trap_flushes_pipeline"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.trap_flushes_pipeline"}) 
                = __Vtemp_23;
            if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                __Vtemp_24 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"exception.ecall"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.ecall"}) 
                    = __Vtemp_24;
            }
            if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                __Vtemp_25 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"exception.illegal_instruction"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.illegal_instruction"}) 
                    = __Vtemp_25;
            }
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned) 
                 & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                    >> 0x14U))) {
                __Vtemp_26 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"exception.misaligned_load"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_load"}) 
                    = __Vtemp_26;
            }
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned) 
                 & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                    >> 0x13U))) {
                __Vtemp_27 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"exception.misaligned_store"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_store"}) 
                    = __Vtemp_27;
            }
            if (vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex) {
                __Vtemp_28 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"exception.trap_during_load_use_bubble"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.trap_during_load_use_bubble"}) 
                    = __Vtemp_28;
            }
        }
        if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) 
              & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_target_misaligned)) 
             & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap)))) {
            if ((0x80U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                __Vtemp_29 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"exception.misaligned_jump_target"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_jump_target"}) 
                    = __Vtemp_29;
            }
            if ((0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                __Vtemp_30 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"exception.misaligned_branch_target"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"exception.misaligned_branch_target"}) 
                    = __Vtemp_30;
            }
        }
        vlSelfRef.tb_core__DOT__cov_cur_rd_hit = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit;
        vlSelfRef.tb_core__DOT__cov_cur_rd_miss = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss;
        vlSelfRef.tb_core__DOT__cov_cur_wr_hit = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit;
        vlSelfRef.tb_core__DOT__cov_cur_wr_miss = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss;
        vlSelfRef.tb_core__DOT__cov_cur_tlb_hit = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit;
        vlSelfRef.tb_core__DOT__cov_cur_tlb_miss = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss;
        if (VL_GTS_III(32, vlSelfRef.tb_core__DOT__cov_cur_rd_hit, vlSelfRef.tb_core__DOT__cov_prev_rd_hit)) {
            __Vtemp_31 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"memory.dcache_load_hit"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_load_hit"}) 
                = __Vtemp_31;
        }
        if (VL_GTS_III(32, vlSelfRef.tb_core__DOT__cov_cur_rd_miss, vlSelfRef.tb_core__DOT__cov_prev_rd_miss)) {
            __Vtemp_32 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"memory.dcache_load_miss"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_load_miss"}) 
                = __Vtemp_32;
        }
        if (VL_GTS_III(32, vlSelfRef.tb_core__DOT__cov_cur_wr_hit, vlSelfRef.tb_core__DOT__cov_prev_wr_hit)) {
            __Vtemp_33 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"memory.dcache_store_hit"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_store_hit"}) 
                = __Vtemp_33;
        }
        if (VL_GTS_III(32, vlSelfRef.tb_core__DOT__cov_cur_wr_miss, vlSelfRef.tb_core__DOT__cov_prev_wr_miss)) {
            __Vtemp_34 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"memory.dcache_store_miss"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.dcache_store_miss"}) 
                = __Vtemp_34;
        }
        if (VL_GTS_III(32, vlSelfRef.tb_core__DOT__cov_cur_tlb_hit, vlSelfRef.tb_core__DOT__cov_prev_tlb_hit)) {
            __Vtemp_35 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"memory.tlb_hit"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.tlb_hit"}) 
                = __Vtemp_35;
        }
        if (VL_GTS_III(32, vlSelfRef.tb_core__DOT__cov_cur_tlb_miss, vlSelfRef.tb_core__DOT__cov_prev_tlb_miss)) {
            __Vtemp_36 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"memory.tlb_miss_page_walk"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.tlb_miss_page_walk"}) 
                = __Vtemp_36;
        }
        vlSelfRef.tb_core__DOT__cov_prev_rd_hit = vlSelfRef.tb_core__DOT__cov_cur_rd_hit;
        vlSelfRef.tb_core__DOT__cov_prev_rd_miss = vlSelfRef.tb_core__DOT__cov_cur_rd_miss;
        vlSelfRef.tb_core__DOT__cov_prev_wr_hit = vlSelfRef.tb_core__DOT__cov_cur_wr_hit;
        vlSelfRef.tb_core__DOT__cov_prev_wr_miss = vlSelfRef.tb_core__DOT__cov_cur_wr_miss;
        vlSelfRef.tb_core__DOT__cov_prev_tlb_hit = vlSelfRef.tb_core__DOT__cov_cur_tlb_hit;
        vlSelfRef.tb_core__DOT__cov_prev_tlb_miss = vlSelfRef.tb_core__DOT__cov_cur_tlb_miss;
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) {
            __Vtemp_37 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                          .at(std::string{"memory.stall_cycle"}));
            vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_cycle"}) 
                = __Vtemp_37;
            if (((0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                 | (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)))) {
                __Vtemp_38 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"memory.stall_with_forwarding_pending"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_with_forwarding_pending"}) 
                    = __Vtemp_38;
            }
            if (vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch) {
                __Vtemp_39 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"memory.stall_with_branch_in_ex"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_with_branch_in_ex"}) 
                    = __Vtemp_39;
            }
            if (vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex) {
                __Vtemp_40 = ((IData)(1U) + vlSelfRef.tb_core__DOT__cov
                              .at(std::string{"memory.stall_with_load_use_bubble"}));
                vlSelfRef.tb_core__DOT__cov.at(std::string{"memory.stall_with_load_use_bubble"}) 
                    = __Vtemp_40;
            }
        }
    }
    if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__we) {
        if ((0U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size))) {
            ++(vlSymsp->__Vcoverage[2886]);
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 
                = (0xffU & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q);
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 
                = (0x3fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr);
            __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 1U;
        } else if ((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size))) {
            ++(vlSymsp->__Vcoverage[2887]);
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0xffU & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q);
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0x3fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr);
            __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 1U;
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0xffU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0x3fffU & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
        } else {
            ++(vlSymsp->__Vcoverage[2888]);
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0xffU & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q);
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0x3fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr);
            __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 1U;
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0xffU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0x3fffU & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0xffU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 0x10U));
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0x3fffU & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                   >> 0x18U);
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (0x3fffU & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
        }
        if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((1U 
                                                == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)) 
                                               << 1U) 
                                              | (0U 
                                                 == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)))))))) {
            if ((0U != (((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)) 
                         << 1U) | (0U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF_NX("[%0t] %%Error: dmem.sv:54: Assertion failed in %Ntb_core.dut.mem_stage_inst.dmem_inst: unique case, but multiple matches found for '2'h%x'\n",0,
                                 64,VL_TIME_UNITED_Q(1000),
                                 -9,vlSymsp->name(),
                                 2,(IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size));
                    VL_STOP_MT("rtl/dmem.sv", 54, "");
                }
            }
        }
        ++(vlSymsp->__Vcoverage[2889]);
    } else {
        ++(vlSymsp->__Vcoverage[2890]);
    }
    ++(vlSymsp->__Vcoverage[2891]);
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we) 
         & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_hc911be05__0 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q;
        ++(vlSymsp->__Vcoverage[1767]);
        if ((0x1eU >= (0x1fU & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                - (IData)(1U))))) {
            __VdlyVal__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_hc911be05__0;
            __VdlyDim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = (0x1fU & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                            - (IData)(1U)));
            __VdlySet__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 1U;
        }
    } else {
        ++(vlSymsp->__Vcoverage[1768]);
    }
    ++(vlSymsp->__Vcoverage[1769]);
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__VdlyDim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__2(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__tb_core__DOT__clk__v0) {
        vlSelfRef.__VdlySet__tb_core__DOT__clk__v0 = 0U;
        vlSelfRef.tb_core__DOT__clk = vlSelfRef.__VdlyVal__tb_core__DOT__clk__v0;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__clk) ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__clk 
            = vlSelfRef.tb_core__DOT__clk;
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_comb__TOP__0(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid) 
           & (1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q)));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_ready))) {
        ++(vlSymsp->__Vcoverage[2090]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_ready 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready;
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__3(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_1;
    tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_1 = 0;
    CData/*0:0*/ tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_2;
    tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_2 = 0;
    SData/*9:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2 = 0;
    IData/*19:0*/ __VdfgRegularize_hd87f99a1_0_1;
    __VdfgRegularize_hd87f99a1_0_1 = 0;
    // Body
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
        = vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
        = vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
        = vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
        = vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
        = vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
        = vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss;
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
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) {
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q 
                = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q) 
                   | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q));
            ++(vlSymsp->__Vcoverage[1132]);
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q = 0U;
        } else {
            ++(vlSymsp->__Vcoverage[1133]);
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q;
            vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q;
        }
    } else {
        ++(vlSymsp->__Vcoverage[1134]);
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[1135]);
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_held_q))) {
        ++(vlSymsp->__Vcoverage[1131]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_held_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q))) {
        ++(vlSymsp->__Vcoverage[948]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q;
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
    vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q) 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                     >> 0x15U));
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
    vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q) 
            | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q)) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) {
            ++(vlSymsp->__Vcoverage[913]);
        } else if (vlSelfRef.tb_core__DOT__dut__DOT__ex_trap) {
            ++(vlSymsp->__Vcoverage[911]);
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q = 0U;
        } else {
            ++(vlSymsp->__Vcoverage[912]);
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd;
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q 
                = ((IData)(4U) + vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q);
            vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q;
        }
    } else {
        ++(vlSymsp->__Vcoverage[914]);
        vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[915]);
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_we))) {
        ++(vlSymsp->__Vcoverage[429]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_we 
            = vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we;
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[397]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[398]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[399]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[400]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[401]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[402]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[403]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[404]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[405]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[406]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[407]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[408]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[409]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[410]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[411]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[412]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[413]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[414]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[415]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[416]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[417]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[418]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[419]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[420]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[421]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[422]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[423]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[424]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[425]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[426]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data))) {
        ++(vlSymsp->__Vcoverage[427]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[428]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__wb_rd_data) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__memwb_reg_write))) {
        ++(vlSymsp->__Vcoverage[2898]);
        vlSelfRef.tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__memwb_reg_write 
            = vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write;
    }
    tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_2 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
           & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q))) {
        ++(vlSymsp->__Vcoverage[873]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q;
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
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q
        [(0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                  >> 4U))][(3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                  >> 2U))];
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
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (IData)((0U != (0x180000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q))));
    vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q);
    vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) {
            ++(vlSymsp->__Vcoverage[566]);
        } else if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) 
                    | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex))) {
            ++(vlSymsp->__Vcoverage[564]);
            vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q = 0U;
        } else {
            ++(vlSymsp->__Vcoverage[565]);
            if (vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q) {
                vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q = 1U;
                vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                    = vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl;
            } else {
                vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q = 0U;
                vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q = 0U;
            }
            vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__id_imm;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q 
                = (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 0xfU));
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q 
                = (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 0x14U));
            vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q 
                = (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 7U));
        }
    } else {
        ++(vlSymsp->__Vcoverage[567]);
        vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[568]);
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
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2670]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2671]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2672]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2673]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2674]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2675]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2676]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2677]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2678]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2679]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2680]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2681]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2682]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2683]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2684]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2685]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2686]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2687]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2688]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2689]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2690]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2691]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2692]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2693]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2694]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2695]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2696]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2697]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2698]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2699]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word))) {
        ++(vlSymsp->__Vcoverage[2700]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2701]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__line_word) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word;
    if ((0U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
            = (((~ ((IData)(0xffU) << (0x18U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                << 3U)))) 
                & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged) 
               | (0xffffffffULL & ((0xffU & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q) 
                                   << (0x18U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                << 3U)))));
        ++(vlSymsp->__Vcoverage[2770]);
    } else if ((1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                             >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[2771]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
            = (((~ ((IData)(0xffffU) << (0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                  << 3U)))) 
                & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged) 
               | (0xffffffffULL & ((0xffffU & vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q) 
                                   << (0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                << 3U)))));
    } else {
        ++(vlSymsp->__Vcoverage[2772]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q;
    }
    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((1U == (3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                      >> 0x11U))) 
                                           << 1U) | 
                                          (0U == (3U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                     >> 0x11U))))))))) {
        if ((0U != (((1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x11U))) << 1U) 
                    | (0U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                    >> 0x11U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF_NX("[%0t] %%Error: cache.sv:109: Assertion failed in %Ntb_core.dut.mem_stage_inst.cache_inst: unique case, but multiple matches found for '2'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),2,(3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                      >> 0x11U)));
                VL_STOP_MT("rtl/cache.sv", 109, "");
            }
        }
    }
    ++(vlSymsp->__Vcoverage[2773]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
        = (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word 
           >> (0x18U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        << 3U)));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2561]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2562]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2563]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2564]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2565]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xfffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2566]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xfffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2567]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xfffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2568]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xfff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2569]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2570]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2571]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2572]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2573]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xfefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2574]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xfdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2575]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xfbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2576]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xf7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2577]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2578]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2579]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0xbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn))) {
        ++(vlSymsp->__Vcoverage[2580]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn 
            = ((0x7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match_ppn) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match))) {
        ++(vlSymsp->__Vcoverage[2560]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__match 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match;
    }
    __VdfgRegularize_hd87f99a1_0_1 = (0xfffffU & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match)
                                                   ? vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn
                                                   : 
                                                  (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                   >> 0xcU)));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__access))) {
        ++(vlSymsp->__Vcoverage[1902]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__access 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access) 
           & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[777]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[778]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[779]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[780]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[781]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[782]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[783]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[784]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[785]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[786]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[787]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[788]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[789]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[790]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[791]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[792]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[793]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[794]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[795]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[796]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[797]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[798]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[799]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[800]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[801]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[802]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[803]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[804]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[805]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[806]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data))) {
        ++(vlSymsp->__Vcoverage[807]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[808]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_fwd_data) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__exmem_reg_write))) {
        ++(vlSymsp->__Vcoverage[2897]);
        vlSelfRef.tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__exmem_reg_write 
            = vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write;
    }
    tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_1 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
           & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q)));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2738]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2739]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2740]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2741]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2742]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2743]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2744]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2745]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2746]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2747]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2748]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2749]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2750]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2751]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2752]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2753]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2754]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2755]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2756]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2757]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2758]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2759]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2760]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2761]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2762]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2763]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2764]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2765]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2766]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2767]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged))) {
        ++(vlSymsp->__Vcoverage[2768]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2769]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__merged) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2702]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2703]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2704]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2705]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2706]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2707]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2708]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2709]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2710]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2711]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2712]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2713]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2714]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2715]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2716]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2717]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2718]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2719]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2720]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2721]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2722]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2723]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2724]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2725]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2726]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2727]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2728]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2729]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2730]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2731]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted))) {
        ++(vlSymsp->__Vcoverage[2732]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2733]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__shifted) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted));
    }
    if ((0U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x11U)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
            = ((0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q)
                ? (0xffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted)
                : (((- (IData)((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                                      >> 7U)))) << 8U) 
                   | (0xffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted)));
        ++(vlSymsp->__Vcoverage[2734]);
    } else if ((1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                             >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[2735]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
            = ((0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q)
                ? (0xffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted)
                : (((- (IData)((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted 
                                      >> 0xfU)))) << 0x10U) 
                   | (0xffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted)));
    } else {
        ++(vlSymsp->__Vcoverage[2736]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word;
    }
    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((1U == (3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                      >> 0x11U))) 
                                           << 1U) | 
                                          (0U == (3U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                     >> 0x11U))))))))) {
        if ((0U != (((1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                   >> 0x11U))) << 1U) 
                    | (0U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                    >> 0x11U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF_NX("[%0t] %%Error: cache.sv:96: Assertion failed in %Ntb_core.dut.mem_stage_inst.cache_inst: unique case, but multiple matches found for '2'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),2,(3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                                      >> 0x11U)));
                VL_STOP_MT("rtl/cache.sv", 96, "");
            }
        }
    }
    ++(vlSymsp->__Vcoverage[2737]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
        = ((__VdfgRegularize_hd87f99a1_0_1 << 4U) | 
           (0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                    >> 8U)));
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
        = ((__VdfgRegularize_hd87f99a1_0_1 << 0xcU) 
           | (0xfffU & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_hit))) {
        ++(vlSymsp->__Vcoverage[1903]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__tlb_hit 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__walk_req 
        = ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)) 
           & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access));
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__cache_inst__req_valid 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access) 
           & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit));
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
    vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_a 
        = ((IData)(tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_1) 
           & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
              == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)));
    vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_a 
        = ((IData)(tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_2) 
           & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q) 
              == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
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
    vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_b 
        = ((IData)(tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_1) 
           & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
              == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)));
    vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_b 
        = ((IData)(tb_core__DOT__dut__DOT____VdfgRegularize_h72ca138e_1_2) 
           & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q) 
              == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q)));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q))) {
        ++(vlSymsp->__Vcoverage[430]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q;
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
    vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 6U));
    vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) {
            ++(vlSymsp->__Vcoverage[271]);
        } else if (vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) {
            ++(vlSymsp->__Vcoverage[270]);
            vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
        } else if (vlSelfRef.tb_core__DOT__dut__DOT__stall_id) {
            ++(vlSymsp->__Vcoverage[269]);
        } else {
            ++(vlSymsp->__Vcoverage[268]);
            vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q = 1U;
            vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
            vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__if_instr;
        }
    } else {
        ++(vlSymsp->__Vcoverage[272]);
        vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q = 0x13U;
    }
    ++(vlSymsp->__Vcoverage[273]);
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[916]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[917]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[918]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[919]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[920]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[921]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[922]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[923]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[924]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[925]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[926]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[927]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[928]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[929]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[930]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[931]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[932]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[933]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[934]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[935]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[936]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[937]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[938]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[939]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[940]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[941]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[942]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[943]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[944]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[945]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata))) {
        ++(vlSymsp->__Vcoverage[946]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[947]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_rdata) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2645]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2646]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2647]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2648]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2649]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2650]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2651]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2652]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2653]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2654]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2655]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2656]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2657]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2658]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2659]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2660]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2661]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2662]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2663]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xfbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2664]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xf7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2665]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2666]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2667]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0xbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag))) {
        ++(vlSymsp->__Vcoverage[2668]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag 
            = ((0x7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__tag) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit 
        = (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
            >> (0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                        >> 4U))) & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q
                                    [(0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                              >> 4U))] 
                                    == vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1904]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1905]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1906]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1907]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1908]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1909]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1910]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1911]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1912]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1913]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1914]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1915]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1916]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1917]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1918]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1919]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1920]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1921]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1922]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1923]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1924]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1925]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1926]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1927]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1928]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1929]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1930]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1931]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1932]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1933]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr))) {
        ++(vlSymsp->__Vcoverage[1934]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1935]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__paddr) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__walk_req) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__walk_req))) {
        ++(vlSymsp->__Vcoverage[2594]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT____Vtogcov__walk_req 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__walk_req;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__refill_en 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__walk_req) 
           & (2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q)));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__cache_inst__req_valid) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__req_valid))) {
        ++(vlSymsp->__Vcoverage[2626]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__req_valid 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__cache_inst__req_valid;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_a) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_match_a))) {
        ++(vlSymsp->__Vcoverage[1301]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_match_a 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_a;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_a) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_match_a))) {
        ++(vlSymsp->__Vcoverage[1303]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_match_a 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_a;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_b) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_match_b))) {
        ++(vlSymsp->__Vcoverage[1302]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__exmem_match_b 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_b;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_b) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_match_b))) {
        ++(vlSymsp->__Vcoverage[1304]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__memwb_match_b 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_b;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_is_branch))) {
        ++(vlSymsp->__Vcoverage[838]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_is_branch 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__idex_mem_read))) {
        ++(vlSymsp->__Vcoverage[2896]);
        vlSelfRef.tb_core__DOT__dut__DOT__hazard_unit_inst__DOT____Vtogcov__idex_mem_read 
            = vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__hit))) {
        ++(vlSymsp->__Vcoverage[2669]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__hit 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__refill_en) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_en))) {
        ++(vlSymsp->__Vcoverage[1936]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__refill_en 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__refill_en;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q))) {
        ++(vlSymsp->__Vcoverage[203]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_valid_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q;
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
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) {
            ++(vlSymsp->__Vcoverage[1583]);
            vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex;
        } else if (vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__if_stage_inst__stall) {
            ++(vlSymsp->__Vcoverage[1582]);
        } else {
            ++(vlSymsp->__Vcoverage[1581]);
            vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d;
        }
    } else {
        ++(vlSymsp->__Vcoverage[1584]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[1585]);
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
    vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_14 
        = ((4U == (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | (5U == (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_2 
        = ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 0x16U)) | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)));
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
    vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__stall_if = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__stall_id = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex = 0U;
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
          & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
         & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
            == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel = 1U;
        ++(vlSymsp->__Vcoverage[2901]);
    } else if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                 & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q)))) {
        ++(vlSymsp->__Vcoverage[2899]);
        vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel = 2U;
    } else {
        ++(vlSymsp->__Vcoverage[2900]);
    }
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
          & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
         & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
            == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[2904]);
        vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel = 1U;
    } else if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
                 & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q)))) {
        ++(vlSymsp->__Vcoverage[2902]);
        vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel = 2U;
    } else {
        ++(vlSymsp->__Vcoverage[2903]);
    }
    if ((((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
          & (0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
         & (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q) 
             == (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 0xfU))) | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                        == (0x1fU & 
                                            (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0x14U)))))) {
        ++(vlSymsp->__Vcoverage[2905]);
        vlSelfRef.tb_core__DOT__dut__DOT__stall_if = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__stall_id = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex = 1U;
    } else {
        ++(vlSymsp->__Vcoverage[2906]);
    }
    ++(vlSymsp->__Vcoverage[2907]);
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__stall_id) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__stall_id))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__stall_id 
            = vlSelfRef.tb_core__DOT__dut__DOT__stall_id;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bubble_ex))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bubble_ex 
            = vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__stall_if) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__stall_if))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__stall_if 
            = vlSelfRef.tb_core__DOT__dut__DOT__stall_if;
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)))) {
        ++(vlSymsp->__Vcoverage[709]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel 
            = ((2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)))) {
        ++(vlSymsp->__Vcoverage[710]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel 
            = ((1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_a_sel)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)));
    }
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)))) {
        ++(vlSymsp->__Vcoverage[711]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel 
            = ((2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)))) {
        ++(vlSymsp->__Vcoverage[712]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel 
            = ((1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__fwd_b_sel)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)));
    }
    if ((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel))) {
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data;
        ++(vlSymsp->__Vcoverage[1866]);
    } else if ((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel))) {
        ++(vlSymsp->__Vcoverage[1867]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q;
    } else {
        ++(vlSymsp->__Vcoverage[1868]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
            = vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q;
    }
    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                           << 1U) | 
                                          (1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)))))))) {
        if ((0U != (((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                     << 1U) | (1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF_NX("[%0t] %%Error: ex_stage.sv:34: Assertion failed in %Ntb_core.dut.ex_stage_inst: unique case, but multiple matches found for '2'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),2,(IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel));
                VL_STOP_MT("rtl/ex_stage.sv", 34, "");
            }
        }
    }
    if ((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel))) {
        ++(vlSymsp->__Vcoverage[1869]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data;
    } else if ((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel))) {
        ++(vlSymsp->__Vcoverage[1870]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q;
    } else {
        ++(vlSymsp->__Vcoverage[1871]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
            = vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q;
    }
    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                           << 1U) | 
                                          (1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)))))))) {
        if ((0U != (((2U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)) 
                     << 1U) | (1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF_NX("[%0t] %%Error: ex_stage.sv:39: Assertion failed in %Ntb_core.dut.ex_stage_inst: unique case, but multiple matches found for '2'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),2,(IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel));
                VL_STOP_MT("rtl/ex_stage.sv", 39, "");
            }
        }
    }
    ++(vlSymsp->__Vcoverage[1872]);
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
    vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__hit 
        = (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
           [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag
                                  [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                             >> 2U))] 
                                  == (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      >> 8U)));
    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__id_imm = 0U;
    if ((0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    ++(vlSymsp->__Vcoverage[1756]);
                } else if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                } else if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((0x100073U == vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            ++(vlSymsp->__Vcoverage[1754]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (2U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        } else if ((0x73U == vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            ++(vlSymsp->__Vcoverage[1752]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (4U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        } else {
                            ++(vlSymsp->__Vcoverage[1753]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        }
                        ++(vlSymsp->__Vcoverage[1755]);
                    } else {
                        ++(vlSymsp->__Vcoverage[1756]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            ++(vlSymsp->__Vcoverage[1747]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                                = vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j;
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x80U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0xa000U | (0x3f1fffU 
                                              & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else {
                            ++(vlSymsp->__Vcoverage[1756]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        }
                    } else {
                        ++(vlSymsp->__Vcoverage[1756]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1748]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                            = vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x9080U | (0x3f007fU 
                                          & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        ++(vlSymsp->__Vcoverage[1756]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_12) 
                         | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_14) 
                            | ((6U == (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))) 
                               | (7U == (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))))) {
                        ++(vlSymsp->__Vcoverage[1749]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3fff87U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl) 
                               | (0x40U | (0x38U & 
                                           (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 9U))));
                        vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                            = vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b;
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3fcfffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        ++(vlSymsp->__Vcoverage[1750]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    }
                    ++(vlSymsp->__Vcoverage[1751]);
                } else {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                ++(vlSymsp->__Vcoverage[1756]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            ++(vlSymsp->__Vcoverage[1756]);
            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                ++(vlSymsp->__Vcoverage[1756]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
            } else if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1745]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                            = (0xfffff000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1a00U | (0x3fe0ffU 
                                          & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3f3fffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        ++(vlSymsp->__Vcoverage[1756]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3f0fffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    if (((((((((0U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))) 
                               | (0x100U == ((0x3f8U 
                                              & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                             | (7U 
                                                & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xcU))))) 
                              | (7U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                        | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xcU))))) 
                             | (6U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) 
                            | (4U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                      | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) 
                           | (1U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x16U)) 
                                     | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xcU))))) 
                          | (5U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                    | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))))) 
                         | (0x105U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))))) {
                        if ((0U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                    | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))))) {
                            ++(vlSymsp->__Vcoverage[1717]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x3ff0ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        } else if ((0x100U == ((0x3f8U 
                                                & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                               | (7U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xcU))))) {
                            ++(vlSymsp->__Vcoverage[1718]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x100U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else if ((7U == ((0x3f8U 
                                            & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) {
                            ++(vlSymsp->__Vcoverage[1719]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else if ((6U == ((0x3f8U 
                                            & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) {
                            ++(vlSymsp->__Vcoverage[1720]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x300U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else if ((4U == ((0x3f8U 
                                            & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) {
                            ++(vlSymsp->__Vcoverage[1721]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x400U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else if ((1U == ((0x3f8U 
                                            & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) {
                            ++(vlSymsp->__Vcoverage[1722]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x500U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else if ((5U == ((0x3f8U 
                                            & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) {
                            ++(vlSymsp->__Vcoverage[1723]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x600U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else {
                            ++(vlSymsp->__Vcoverage[1724]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x700U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        }
                    } else if ((2U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        ++(vlSymsp->__Vcoverage[1725]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x800U | (0x3ff0ffU 
                                         & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                    } else if ((3U == ((0x3f8U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        ++(vlSymsp->__Vcoverage[1726]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x900U | (0x3ff0ffU 
                                         & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        ++(vlSymsp->__Vcoverage[1727]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1fffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    }
                    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((IData)(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_3)))))) {
                        if ((0U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_3))) {
                            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                                VL_WRITEF_NX("[%0t] %%Error: id_stage.sv:64: Assertion failed in %Ntb_core.dut.id_stage_inst: unique case, but multiple matches found for '10'h%x'\n",0,
                                             64,VL_TIME_UNITED_Q(1000),
                                             -9,vlSymsp->name(),
                                             10,((0x3f8U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))));
                                VL_STOP_MT("rtl/id_stage.sv", 64, "");
                            }
                        }
                    }
                    ++(vlSymsp->__Vcoverage[1728]);
                } else {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                ++(vlSymsp->__Vcoverage[1756]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            ++(vlSymsp->__Vcoverage[1756]);
            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            ++(vlSymsp->__Vcoverage[1756]);
            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if (vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_ha01e25af__0) {
                    ++(vlSymsp->__Vcoverage[1742]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x80000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                        = vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s;
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x1000U | (0x3fc0ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = ((0x39ffffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl) 
                           | (0x60000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                          << 5U)));
                } else {
                    ++(vlSymsp->__Vcoverage[1743]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
                ++(vlSymsp->__Vcoverage[1744]);
            } else {
                ++(vlSymsp->__Vcoverage[1756]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            ++(vlSymsp->__Vcoverage[1756]);
            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            ++(vlSymsp->__Vcoverage[1756]);
            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1746]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                        = (0xfffff000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3000U | (0x3f00ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                } else {
                    ++(vlSymsp->__Vcoverage[1756]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                ++(vlSymsp->__Vcoverage[1756]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x200000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                    = vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x1000U | (0x3f0fffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                if ((0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            ++(vlSymsp->__Vcoverage[1730]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        } else {
                            ++(vlSymsp->__Vcoverage[1731]);
                            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x300U | (0x3ff0ffU 
                                             & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                        }
                    } else if ((0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1736]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 7U : 6U) << 8U));
                    } else {
                        ++(vlSymsp->__Vcoverage[1732]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x400U | (0x3ff0ffU 
                                         & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                    }
                } else if ((0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        ++(vlSymsp->__Vcoverage[1734]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x900U | (0x3ff0ffU 
                                         & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        ++(vlSymsp->__Vcoverage[1733]);
                        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x800U | (0x3ff0ffU 
                                         & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                    }
                } else if ((0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    ++(vlSymsp->__Vcoverage[1735]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x500U | (0x3ff0ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
                } else {
                    ++(vlSymsp->__Vcoverage[1729]);
                    vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3ff0ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                }
                ++(vlSymsp->__Vcoverage[1738]);
            } else {
                ++(vlSymsp->__Vcoverage[1756]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            ++(vlSymsp->__Vcoverage[1756]);
            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
        ++(vlSymsp->__Vcoverage[1756]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl = 
            (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((4U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
        ++(vlSymsp->__Vcoverage[1756]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl = 
            (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((2U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((1U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_ha01e25af__0) 
                 | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgRegularize_hb6476e19_0_14))) {
                ++(vlSymsp->__Vcoverage[1739]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x300000U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
                vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                    = vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = ((0x3800ffU & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl) 
                       | (0x5000U | ((0x60000U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  << 5U)) 
                                     | (0x10000U & 
                                        (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                         << 2U)))));
            } else {
                ++(vlSymsp->__Vcoverage[1740]);
                vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
            }
            ++(vlSymsp->__Vcoverage[1741]);
        } else {
            ++(vlSymsp->__Vcoverage[1756]);
            vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else {
        ++(vlSymsp->__Vcoverage[1756]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl = 
            (1U | vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl);
    }
    ++(vlSymsp->__Vcoverage[1757]);
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[677]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[678]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[679]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[680]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[681]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[682]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[683]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[684]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[685]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[686]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[687]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[688]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[689]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[690]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[691]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[692]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[693]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[694]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[695]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[696]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[697]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[698]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[699]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[700]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[701]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[702]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[703]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[704]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[705]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[706]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data))) {
        ++(vlSymsp->__Vcoverage[707]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[708]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_store_data) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
        = ((0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q
            : vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1770]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1771]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1772]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1773]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1774]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1775]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1776]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1777]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1778]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1779]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1780]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1781]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1782]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1783]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1784]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1785]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1786]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1787]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1788]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1789]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1790]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1791]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1792]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1793]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1794]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1795]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1796]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1797]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1798]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1799]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd))) {
        ++(vlSymsp->__Vcoverage[1800]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1801]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__rs1_fwd) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
        = ((0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q
            : vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
    if ((0x20U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond 
                    = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       >= vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                ++(vlSymsp->__Vcoverage[1881]);
            } else {
                ++(vlSymsp->__Vcoverage[1880]);
                vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond 
                    = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                       < vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
            }
        } else if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1879]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond 
                = VL_GTES_III(32, vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
        } else {
            ++(vlSymsp->__Vcoverage[1878]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond 
                = VL_LTS_III(32, vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
        }
    } else if ((0x10U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        ++(vlSymsp->__Vcoverage[1882]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond = 0U;
    } else if ((8U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        ++(vlSymsp->__Vcoverage[1877]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond 
            = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               != vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    } else {
        ++(vlSymsp->__Vcoverage[1876]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond 
            = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
               == vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    }
    ++(vlSymsp->__Vcoverage[1883]);
    if ((0x40U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
            = (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
               + vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q);
        ++(vlSymsp->__Vcoverage[1886]);
    } else if ((0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        ++(vlSymsp->__Vcoverage[1885]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
            = (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
               + vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q);
    } else {
        ++(vlSymsp->__Vcoverage[1884]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
            = (0xfffffffeU & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                              + vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q));
    }
    ++(vlSymsp->__Vcoverage[1887]);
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
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[370]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x1fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[371]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x2fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[372]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x37ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[373]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3dffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[374]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3bffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[375]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3effffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[376]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3fbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[377]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3f7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[378]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3fdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[379]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3fefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[380]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[381]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[382]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[383]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[384]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3fff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[385]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3fffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[386]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[387]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3fffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[388]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3fffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[389]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[390]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl))) {
        ++(vlSymsp->__Vcoverage[391]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl 
            = ((0x3ffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_ctrl) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[338]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[339]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[340]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[341]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[342]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[343]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[344]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[345]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[346]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[347]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[348]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[349]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[350]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[351]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[352]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[353]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[354]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[355]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[356]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[357]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[358]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[359]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[360]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[361]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[362]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[363]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[364]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[365]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[366]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[367]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm))) {
        ++(vlSymsp->__Vcoverage[368]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__id_imm 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[369]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_imm) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_imm));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1834]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1835]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1836]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1837]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1838]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1839]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1840]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1841]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1842]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1843]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1844]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1845]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1846]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1847]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1848]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1849]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1850]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1851]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1852]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1853]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1854]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1855]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1856]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1857]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1858]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1859]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1860]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1861]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1862]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1863]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b))) {
        ++(vlSymsp->__Vcoverage[1864]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1865]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_b) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1802]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1803]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1804]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1805]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1806]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1807]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1808]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1809]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1810]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1811]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1812]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1813]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1814]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1815]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1816]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1817]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1818]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1819]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1820]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1821]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1822]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1823]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1824]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1825]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1826]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1827]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1828]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1829]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1830]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1831]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a))) {
        ++(vlSymsp->__Vcoverage[1832]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1833]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__op_a) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a));
    }
    if ((0x800U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result = 0U;
            ++(vlSymsp->__Vcoverage[1900]);
        } else if ((0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            if ((0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[1899]);
                vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    = vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b;
            } else {
                ++(vlSymsp->__Vcoverage[1898]);
                vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    = vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b;
            }
        } else if ((0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1897]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   < vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
        } else {
            ++(vlSymsp->__Vcoverage[1896]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                = VL_LTS_III(32, vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
        }
    } else if ((0x400U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            if ((0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
                ++(vlSymsp->__Vcoverage[1895]);
                vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    = VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, 
                                     (0x1fU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
            } else {
                ++(vlSymsp->__Vcoverage[1894]);
                vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                       >> (0x1fU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
            }
        } else if ((0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1893]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   << (0x1fU & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b));
        } else {
            ++(vlSymsp->__Vcoverage[1892]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
        }
    } else if ((0x200U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        if ((0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[1891]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   | vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
        } else {
            ++(vlSymsp->__Vcoverage[1890]);
            vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   & vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
        }
    } else if ((0x100U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        ++(vlSymsp->__Vcoverage[1889]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
            = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               - vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
    } else {
        ++(vlSymsp->__Vcoverage[1888]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
            = (vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               + vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b);
    }
    ++(vlSymsp->__Vcoverage[1901]);
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__branch_cond))) {
        ++(vlSymsp->__Vcoverage[1874]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__branch_cond 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_taken 
        = ((vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
            >> 6U) & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[104]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[105]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[106]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[130]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[131]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[132]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[133]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target))) {
        ++(vlSymsp->__Vcoverage[134]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[135]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_target) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__pred_taken_if) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_taken_if))) {
        ++(vlSymsp->__Vcoverage[136]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_taken_if 
            = vlSelfRef.tb_core__DOT__dut__DOT__pred_taken_if;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__pred_taken_if)
            ? vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target
           [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] : ((IData)(4U) + vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[645]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[646]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[647]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[648]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[649]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[650]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[651]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[652]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[653]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[654]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[655]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[656]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[657]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[658]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[659]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[660]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[661]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[662]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[663]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[664]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[665]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[666]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[667]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[668]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[669]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[670]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[671]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[672]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[673]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[674]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result))) {
        ++(vlSymsp->__Vcoverage[675]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[676]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_alu_result) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    }
    if ((1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 0x11U)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned 
            = (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result);
        ++(vlSymsp->__Vcoverage[834]);
    } else if ((2U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                             >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[835]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned 
            = (0U != (3U & vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result));
    } else {
        ++(vlSymsp->__Vcoverage[836]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned = 0U;
    }
    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((2U == (3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                      >> 0x11U))) 
                                           << 1U) | 
                                          (1U == (3U 
                                                  & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                     >> 0x11U))))))))) {
        if ((0U != (((2U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 0x11U))) << 1U) 
                    | (1U == (3U & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                    >> 0x11U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:222: Assertion failed in %Ntb_core.dut: unique case, but multiple matches found for '2'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),2,(3U 
                                                   & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                      >> 0x11U)));
                VL_STOP_MT("rtl/core_top.sv", 222, "");
            }
        }
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned) 
           & (IData)((0U != (0x180000U & vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q))));
    ++(vlSymsp->__Vcoverage[837]);
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_taken) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__branch_taken))) {
        ++(vlSymsp->__Vcoverage[1875]);
        vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT____Vtogcov__branch_taken 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_taken;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_taken 
        = (1U & ((vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 7U) | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_taken)));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[137]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[138]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[139]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[140]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[141]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[142]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[143]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[144]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[145]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[146]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[147]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[148]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[149]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[150]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[151]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[152]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[153]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[154]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[155]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[156]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[157]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[158]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[159]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[160]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[161]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[162]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[163]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[164]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[165]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[166]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if))) {
        ++(vlSymsp->__Vcoverage[167]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[168]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__pred_target_if) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_mem_misaligned))) {
        ++(vlSymsp->__Vcoverage[831]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_mem_misaligned 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_trap = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
                                                 & ((vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                     >> 2U) 
                                                    | (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                       | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned))));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_taken) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_taken))) {
        ++(vlSymsp->__Vcoverage[103]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_jump_taken 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_taken;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch) 
           & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_taken));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_trap))) {
        ++(vlSymsp->__Vcoverage[832]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_trap 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_trap;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_taken))) {
        ++(vlSymsp->__Vcoverage[170]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_taken 
            = vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch) 
           & (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken) 
               != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
              | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken) 
                 & (vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target 
                    != vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q))));
    vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
        = (((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken)) 
            & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch))
            ? ((IData)(4U) + vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q)
            : vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target);
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_br_mispredict))) {
        ++(vlSymsp->__Vcoverage[839]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_br_mispredict 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect = 
        ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
         & ((vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
             >> 7U) | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict)));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[841]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[842]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[843]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[844]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[845]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[846]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[847]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[848]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[849]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[850]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[851]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[852]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[853]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[854]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[855]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[856]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[857]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[858]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[859]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[860]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[861]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[862]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[863]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[864]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[865]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[866]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[867]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[868]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[869]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[870]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target))) {
        ++(vlSymsp->__Vcoverage[871]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[872]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect_target) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect))) {
        ++(vlSymsp->__Vcoverage[840]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_redirect 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__ex_target_misaligned 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect) 
           & (0U != (3U & vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target)));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_target_misaligned) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_target_misaligned))) {
        ++(vlSymsp->__Vcoverage[833]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ex_target_misaligned 
            = vlSelfRef.tb_core__DOT__dut__DOT__ex_target_misaligned;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
        = (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap) 
            | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_target_misaligned))
            ? 0x100U : vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target);
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[73]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[74]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[75]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[76]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[77]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[78]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[79]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[80]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[81]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[82]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[83]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[84]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[85]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[86]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[87]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[88]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[89]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[90]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[91]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[92]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[93]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[94]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[95]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[96]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[97]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[98]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[99]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[100]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex))) {
        ++(vlSymsp->__Vcoverage[101]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[102]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_target_ex) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex));
    }
}
