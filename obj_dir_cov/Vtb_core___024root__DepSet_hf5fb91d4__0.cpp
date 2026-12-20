// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i;
    __Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__0__fd;
    __Vtask_tb_core__DOT__cov_report__0__fd = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__0__total;
    __Vtask_tb_core__DOT__cov_report__0__total = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__0__hit_bins;
    __Vtask_tb_core__DOT__cov_report__0__hit_bins = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_3;
    std::string __Vtemp_5;
    // Body
    __Vtemp_1[0U] = 0x4d3d2573U;
    __Vtemp_1[1U] = 0x4f475241U;
    __Vtemp_1[2U] = 0x5052U;
    if ((! VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                vlSelfRef.tb_core__DOT__program_hex))) {
        vlSelfRef.tb_core__DOT__program_hex = std::string{"tb/programs/sample_hazards.hex"};
    }
    __Vtemp_2[0U] = 0x533d2564U;
    __Vtemp_2[1U] = 0x59434c45U;
    __Vtemp_2[2U] = 0x41585f43U;
    __Vtemp_2[3U] = 0x4dU;
    if ((! VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_2), 
                                vlSelfRef.tb_core__DOT__max_cycles))) {
        vlSelfRef.tb_core__DOT__max_cycles = 0x3e8U;
    }
    vlSymsp->_vm_contextp__->dumpfile(std::string{"dump.vcd"});
    vlSymsp->_traceDumpOpen();
    VL_READMEM_N(true, 32, 4096, 0, VL_CVT_PACK_STR_NN(vlSelfRef.tb_core__DOT__program_hex)
                 ,  &(vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem)
                 , 0, ~0ULL);
    __Vtemp_3[0U] = 0x2e747874U;
    __Vtemp_3[1U] = 0x5f6c6f67U;
    __Vtemp_3[2U] = 0x74697265U;
    __Vtemp_3[3U] = 0x7265U;
    vlSelfRef.tb_core__DOT__trace_fd = VL_FOPEN_NN(
                                                   VL_CVT_PACK_STR_NW(4, __Vtemp_3)
                                                   , 
                                                   std::string{"w"});
    ;
    if (VL_UNLIKELY((0U == vlSelfRef.tb_core__DOT__trace_fd))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_core.sv:47: Assertion failed in %Ntb_core: ERROR: could not open retire_log.txt for writing\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("tb/tb_core.sv", 47, "", false);
    }
    vlSelfRef.tb_core__DOT__rst_n = 0U;
    co_await vlSelfRef.__VtrigSched_h26dbc6bc__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_core.clk)", 
                                                         "tb/tb_core.sv", 
                                                         51);
    co_await vlSelfRef.__VtrigSched_h26dbc6bc__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_core.clk)", 
                                                         "tb/tb_core.sv", 
                                                         51);
    vlSelfRef.tb_core__DOT__rst_n = 1U;
    while (VL_LTS_III(32, vlSelfRef.tb_core__DOT__cycle_count, vlSelfRef.tb_core__DOT__max_cycles)) {
        co_await vlSelfRef.__VtrigSched_h26dbc6bc__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_core.clk)", 
                                                             "tb/tb_core.sv", 
                                                             55);
        vlSelfRef.tb_core__DOT__cycle_count = ((IData)(1U) 
                                               + vlSelfRef.tb_core__DOT__cycle_count);
    }
    VL_FCLOSE_I(vlSelfRef.tb_core__DOT__trace_fd); VL_WRITEF_NX("tb_core: reached MAX_CYCLES (%0d) on %@\n",0,
                                                                32,
                                                                vlSelfRef.tb_core__DOT__max_cycles,
                                                                -1,
                                                                &(vlSelfRef.tb_core__DOT__program_hex));
    __Vtask_tb_core__DOT__cov_report__0__total = vlSelfRef.tb_core__DOT__cov_names.size();
    __Vtask_tb_core__DOT__cov_report__0__hit_bins = 0U;
    __Vtask_tb_core__DOT__cov_report__0__fd = VL_FOPEN_NN(
                                                          VL_CVT_PACK_STR_NN(vlSelfRef.tb_core__DOT__cov_file)
                                                          , 
                                                          std::string{"w"});
    ;
    __Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i = 0U;
    while (VL_LTS_III(32, __Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i, vlSelfRef.tb_core__DOT__cov_names.size())) {
        __Vtemp_5 = vlSelfRef.tb_core__DOT__cov_names.at(__Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i);
        VL_FWRITEF_NX(__Vtask_tb_core__DOT__cov_report__0__fd,"%@ %0d\n",0,
                      -1,&(__Vtemp_5),32,vlSelfRef.tb_core__DOT__cov
                      .at(vlSelfRef.tb_core__DOT__cov_names.at(__Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i)));
        if (VL_LTS_III(32, 0U, vlSelfRef.tb_core__DOT__cov
                       .at(vlSelfRef.tb_core__DOT__cov_names.at(__Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i)))) {
            __Vtask_tb_core__DOT__cov_report__0__hit_bins 
                = ((IData)(1U) + __Vtask_tb_core__DOT__cov_report__0__hit_bins);
        }
        __Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i 
            = ((IData)(1U) + __Vtask_tb_core__DOT__cov_report__0__unnamedblk2__DOT__i);
    }
    VL_FCLOSE_I(__Vtask_tb_core__DOT__cov_report__0__fd); VL_WRITEF_NX("tb_core: functional coverage: %0d / %0d bins hit (details in %@)\n",0,
                                                                       32,
                                                                       __Vtask_tb_core__DOT__cov_report__0__hit_bins,
                                                                       32,
                                                                       __Vtask_tb_core__DOT__cov_report__0__total,
                                                                       -1,
                                                                       &(vlSelfRef.tb_core__DOT__cov_file));
    // $c statement at tb/tb_core.sv:293:5
Verilated::threadContextp()->coveragep()->write("coverage.dat");
    VL_FINISH_MT("tb/tb_core.sv", 62, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core___024root___eval_triggers__act(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid) 
                                       != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid__1)));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.tb_core__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_core__DOT__rst_n)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0)));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid__1 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelfRef.tb_core__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 
        = vlSelfRef.tb_core__DOT__rst_n;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.__VactDidInit))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered.set(0U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_core___024root___act_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSelfRef.tb_core__DOT__rst_n) ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[1]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__rst_n 
            = vlSelfRef.tb_core__DOT__rst_n;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__if_instr = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    >> 2U))];
    vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
        = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    >> 2U))];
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
}

VL_INLINE_OPT void Vtb_core___024root___act_sequent__TOP__1(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___act_sequent__TOP__1\n"); );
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
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready = 1U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_we = 0U;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size 
        = (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                 >> 0x11U));
    if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
            = ((0xfffffff0U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr) 
               | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q) 
                  << 2U));
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size = 2U;
        ++(vlSymsp->__Vcoverage[2783]);
    } else if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__cache_inst__req_valid) {
        if ((0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[2780]);
            vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid = 1U;
            vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_we = 1U;
            vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready 
                = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready;
        } else if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit) {
            ++(vlSymsp->__Vcoverage[2779]);
        } else {
            ++(vlSymsp->__Vcoverage[2778]);
            vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready = 0U;
        }
        ++(vlSymsp->__Vcoverage[2781]);
    } else {
        ++(vlSymsp->__Vcoverage[2782]);
    }
    ++(vlSymsp->__Vcoverage[2784]);
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_valid))) {
        ++(vlSymsp->__Vcoverage[2022]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_valid 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_we) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_we))) {
        ++(vlSymsp->__Vcoverage[2023]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_we 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_we;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__we 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid) 
           & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_we) 
              & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready)));
    if ((1U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_size)))) {
        ++(vlSymsp->__Vcoverage[2088]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_size 
            = ((2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_size)) 
               | (1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)));
    }
    if ((2U & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_size)))) {
        ++(vlSymsp->__Vcoverage[2089]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_size 
            = ((1U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_size)) 
               | (2U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)));
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_ready))) {
        ++(vlSymsp->__Vcoverage[2021]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__cache_ready 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stall = (
                                                   (~ 
                                                    ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready) 
                                                     & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit))) 
                                                   & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access));
    if ((1U & ((0x1fffU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                           >> 1U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[2824]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3ffdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (2U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xfffU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 2U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[2825]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3ffbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (4U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x7ffU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 3U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[2826]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3ff7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (8U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x3ffU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 4U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[2827]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3fefU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x10U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1ffU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 5U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[2828]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3fdfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x20U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xffU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 6U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[2829]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3fbfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x40U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x7fU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 7U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[2830]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3f7fU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x80U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x3fU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 8U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[2831]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3effU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x100U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1fU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 9U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[2832]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3dffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x200U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xfU & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                        >> 0xaU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[2833]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x3bffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x400U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((7U & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xbU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[2834]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x37ffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x800U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((3U & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xcU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2835]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x2fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x1000U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((1U & (((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xdU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[2836]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2 
            = ((0x1fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b2)) 
               | (0x2000U & ((IData)(2U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1fffU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                           >> 1U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[2837]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3ffdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (2U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xfffU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 2U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[2838]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3ffbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (4U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x7ffU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 3U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[2839]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3ff7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (8U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x3ffU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 4U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[2840]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3fefU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x10U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1ffU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 5U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[2841]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3fdfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x20U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xffU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 6U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[2842]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3fbfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x40U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x7fU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 7U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[2843]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3f7fU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x80U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x3fU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 8U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[2844]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3effU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x100U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1fU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 9U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[2845]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3dffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x200U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xfU & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                        >> 0xaU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[2846]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x3bffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x400U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((7U & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xbU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[2847]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x37ffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x800U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((3U & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xcU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2848]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x2fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x1000U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((1U & (((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xdU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[2849]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3 
            = ((0x1fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b3)) 
               | (0x2000U & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
               ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)))) {
        ++(vlSymsp->__Vcoverage[2810]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3ffeU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (1U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1fffU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                           >> 1U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                      >> 1U)))) {
        ++(vlSymsp->__Vcoverage[2811]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3ffdU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (2U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xfffU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 2U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                     >> 2U)))) {
        ++(vlSymsp->__Vcoverage[2812]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3ffbU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (4U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x7ffU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 3U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                     >> 3U)))) {
        ++(vlSymsp->__Vcoverage[2813]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3ff7U & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (8U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x3ffU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 4U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                     >> 4U)))) {
        ++(vlSymsp->__Vcoverage[2814]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3fefU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x10U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1ffU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                          >> 5U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                     >> 5U)))) {
        ++(vlSymsp->__Vcoverage[2815]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3fdfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x20U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xffU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 6U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[2816]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3fbfU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x40U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x7fU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 7U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[2817]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3f7fU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x80U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x3fU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 8U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[2818]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3effU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x100U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0x1fU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                         >> 9U)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[2819]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3dffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x200U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((0xfU & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                        >> 0xaU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                     >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[2820]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x3bffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x400U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((7U & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xbU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                   >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[2821]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x37ffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x800U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((3U & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xcU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                   >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[2822]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x2fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x1000U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & ((1U & (((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr) 
                      >> 0xdU)) ^ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1) 
                                   >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[2823]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1 
            = ((0x1fffU & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__b1)) 
               | (0x2000U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2024]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2025]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2026]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2027]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2028]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2029]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2030]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2031]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2032]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2033]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2034]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2035]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2036]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2037]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2038]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2039]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2040]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2041]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2042]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2043]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2044]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2045]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2046]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2047]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2048]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2049]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2050]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2051]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2052]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2053]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr))) {
        ++(vlSymsp->__Vcoverage[2054]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2055]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_req_addr) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr));
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
        = (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
             [(0x3fffU & ((IData)(3U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr))] 
             << 0x18U) | (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
                          [(0x3fffU & ((IData)(2U) 
                                       + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr))] 
                          << 0x10U)) | ((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
                                         [(0x3fffU 
                                           & ((IData)(1U) 
                                              + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr))] 
                                         << 8U) | vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
                                        [(0x3fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)]));
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__we) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__we))) {
        ++(vlSymsp->__Vcoverage[2807]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__we 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__we;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_stall))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__mem_stall 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stall;
    }
    vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__if_stage_inst__stall 
        = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) 
           | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__stall_if));
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__tlb_inst__lookup_done 
        = ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall)) 
           & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access));
    vlSelfRef.tb_core__DOT__dut__DOT__bp_update_en 
        = ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall)) 
           & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch) 
              & (0U == (3U & vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target))));
    vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex 
        = ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall)) 
           & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap) 
              | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect)));
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2850]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2851]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2852]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2853]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2854]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2855]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2856]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2857]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2858]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2859]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2860]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2861]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2862]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2863]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2864]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2865]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2866]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2867]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2868]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2869]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2870]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2871]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2872]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2873]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2874]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2875]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2876]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2877]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2878]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2879]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word))) {
        ++(vlSymsp->__Vcoverage[2880]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2881]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT____Vtogcov__raw_word) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    }
    if ((0U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size))) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
            = (((- (IData)((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                  >> 7U)))) << 8U) 
               | (0xffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
        ++(vlSymsp->__Vcoverage[2882]);
    } else if ((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size))) {
        ++(vlSymsp->__Vcoverage[2883]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
            = (((- (IData)((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word 
                                  >> 0xfU)))) << 0x10U) 
               | (0xffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word));
    } else {
        ++(vlSymsp->__Vcoverage[2884]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word;
    }
    if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)) 
                                           << 1U) | 
                                          (0U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)))))))) {
        if ((0U != (((1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size)) 
                     << 1U) | (0U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF_NX("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_core.dut.mem_stage_inst.dmem_inst: unique case, but multiple matches found for '2'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),2,(IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size));
                VL_STOP_MT("rtl/dmem.sv", 43, "");
            }
        }
    }
    ++(vlSymsp->__Vcoverage[2885]);
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__if_stage_inst__stall) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__stall))) {
        ++(vlSymsp->__Vcoverage[1512]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__stall 
            = vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__if_stage_inst__stall;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__tlb_inst__lookup_done) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__lookup_done))) {
        ++(vlSymsp->__Vcoverage[2227]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__lookup_done 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__tlb_inst__lookup_done;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_en) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_en))) {
        ++(vlSymsp->__Vcoverage[169]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__bp_update_en 
            = vlSelfRef.tb_core__DOT__dut__DOT__bp_update_en;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_taken_ex))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__jump_taken_ex 
            = vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex;
    }
    if (vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) {
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
            = vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex;
        ++(vlSymsp->__Vcoverage[1579]);
    } else if (vlSelfRef.tb_core__DOT__dut__DOT__pred_taken_if) {
        ++(vlSymsp->__Vcoverage[1577]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
            = vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if;
    } else {
        ++(vlSymsp->__Vcoverage[1578]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
            = ((IData)(4U) + vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q);
    }
    ++(vlSymsp->__Vcoverage[1580]);
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2056]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2057]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2058]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2059]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2060]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2061]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2062]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2063]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2064]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2065]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2066]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2067]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2068]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2069]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2070]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2071]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2072]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2073]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2074]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2075]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2076]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2077]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2078]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2079]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2080]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2081]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2082]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2083]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2084]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2085]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata))) {
        ++(vlSymsp->__Vcoverage[2086]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[2087]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vtogcov__bk_rdata) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1513]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1514]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1515]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
               ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1516]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1517]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1518]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1519]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1520]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1521]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1522]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1523]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1524]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1525]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1526]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1527]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1528]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1529]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1530]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1531]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1532]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1533]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1534]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1535]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1536]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1537]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1538]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1539]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1540]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1541]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1542]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d))) {
        ++(vlSymsp->__Vcoverage[1543]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
          ^ vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[1544]);
        vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT____Vtogcov__pc_d) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d));
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vtask_tb_core__DOT__print_mem_stats__1__rh;
    __Vtask_tb_core__DOT__print_mem_stats__1__rh = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_mem_stats__1__rm;
    __Vtask_tb_core__DOT__print_mem_stats__1__rm = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_mem_stats__1__wh;
    __Vtask_tb_core__DOT__print_mem_stats__1__wh = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_mem_stats__1__wm;
    __Vtask_tb_core__DOT__print_mem_stats__1__wm = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_mem_stats__1__th;
    __Vtask_tb_core__DOT__print_mem_stats__1__th = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__print_mem_stats__1__tm;
    __Vtask_tb_core__DOT__print_mem_stats__1__tm = 0;
    double __Vfunc_tb_core__DOT__pct__2__Vfuncout;
    __Vfunc_tb_core__DOT__pct__2__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__2__hits;
    __Vfunc_tb_core__DOT__pct__2__hits = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__2__misses;
    __Vfunc_tb_core__DOT__pct__2__misses = 0;
    double __Vfunc_tb_core__DOT__pct__3__Vfuncout;
    __Vfunc_tb_core__DOT__pct__3__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__3__hits;
    __Vfunc_tb_core__DOT__pct__3__hits = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__3__misses;
    __Vfunc_tb_core__DOT__pct__3__misses = 0;
    double __Vfunc_tb_core__DOT__pct__4__Vfuncout;
    __Vfunc_tb_core__DOT__pct__4__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__4__hits;
    __Vfunc_tb_core__DOT__pct__4__hits = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__4__misses;
    __Vfunc_tb_core__DOT__pct__4__misses = 0;
    double __Vfunc_tb_core__DOT__pct__5__Vfuncout;
    __Vfunc_tb_core__DOT__pct__5__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__5__hits;
    __Vfunc_tb_core__DOT__pct__5__hits = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__pct__5__misses;
    __Vfunc_tb_core__DOT__pct__5__misses = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i;
    __Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__6__fd;
    __Vtask_tb_core__DOT__cov_report__6__fd = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__6__total;
    __Vtask_tb_core__DOT__cov_report__6__total = 0;
    IData/*31:0*/ __Vtask_tb_core__DOT__cov_report__6__hit_bins;
    __Vtask_tb_core__DOT__cov_report__6__hit_bins = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__instr_count;
    __Vdly__tb_core__DOT__instr_count = 0;
    CData/*0:0*/ __Vdly__tb_core__DOT__dut__DOT__ifid_pred_taken_q;
    __Vdly__tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0;
    IData/*31:0*/ __Vdly__tb_core__DOT__dut__DOT__ifid_pred_target_q;
    __Vdly__tb_core__DOT__dut__DOT__ifid_pred_target_q = 0;
    CData/*3:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q = 0;
    CData/*0:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = 0;
    CData/*3:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q = 0;
    CData/*0:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q = 0;
    CData/*0:0*/ __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q = 0;
    CData/*1:0*/ __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0;
    CData/*1:0*/ __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0;
    CData/*5:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0;
    IData/*31:0*/ __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0 = 0;
    CData/*1:0*/ __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0;
    CData/*5:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0;
    CData/*5:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v0 = 0;
    IData/*23:0*/ __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0 = 0;
    CData/*5:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1;
    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1 = 0;
    CData/*5:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1;
    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v1;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v2;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v3;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v4;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v4 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v5;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v5 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v6;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v6 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v7;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v7 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v8;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v8 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v9;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v9 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v10;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v10 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v11;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v11 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v12;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v12 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v13;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v13 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v14;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v14 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v15;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v15 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v16;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v17;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v17 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v18;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v18 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v19;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v19 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v20;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v20 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v21;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v21 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v22;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v22 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v23;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v23 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v24;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v24 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v25;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v25 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v26;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v26 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v27;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v27 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v28;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v28 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v29;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v29 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v30;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v30 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v31;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v31 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v32;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v32 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v33;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v33 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v34;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v34 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v35;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v35 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v36;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v36 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v37;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v37 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v38;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v38 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v39;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v39 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v40;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v40 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v41;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v41 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v42;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v42 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v43;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v43 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v44;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v44 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v45;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v45 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v46;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v46 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v47;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v47 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v48;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v48 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v49;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v49 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v50;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v50 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v51;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v51 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v52;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v52 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v53;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v53 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v54;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v54 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v55;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v55 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v56;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v56 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v57;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v57 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v58;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v58 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v59;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v59 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v60;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v60 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v61;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v61 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v62;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v62 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v63;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v63 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v64;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v64 = 0;
    IData/*19:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0;
    CData/*2:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0;
    IData/*19:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 = 0;
    CData/*2:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0;
    CData/*1:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0;
    CData/*3:0*/ __VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    __VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0;
    IData/*23:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0;
    CData/*3:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1;
    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 = 0;
    CData/*1:0*/ __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1;
    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 = 0;
    CData/*3:0*/ __VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1;
    __VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 = 0;
    std::string __Vtemp_1;
    // Body
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q;
    __Vdly__tb_core__DOT__dut__DOT__ifid_pred_taken_q 
        = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q;
    __Vdly__tb_core__DOT__dut__DOT__ifid_pred_target_q 
        = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v1 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v2 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v3 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v4 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v5 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v6 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v7 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v8 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v9 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v10 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v11 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v12 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v13 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v14 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v15 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v16 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v17 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v18 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v19 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v20 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v21 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v22 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v23 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v24 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v25 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v26 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v27 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v28 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v29 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v30 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v31 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v32 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v33 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v34 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v35 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v36 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v37 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v38 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v39 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v40 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v41 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v42 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v43 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v44 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v45 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v46 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v47 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v48 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v49 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v50 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v51 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v52 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v53 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v54 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v55 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v56 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v57 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v58 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v59 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v60 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v61 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v62 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v63 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v64 = 0U;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q;
    vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss;
    vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 = 0U;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q;
    vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit;
    vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss;
    vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit;
    vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 0U;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 = 0U;
    __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q 
        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q;
    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 0U;
    __Vdly__tb_core__DOT__instr_count = vlSelfRef.tb_core__DOT__instr_count;
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if ((1U & ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__walk_req)) 
                   | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__refill_en)))) {
            ++(vlSymsp->__Vcoverage[2622]);
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q = 0U;
        } else {
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q)));
            ++(vlSymsp->__Vcoverage[2623]);
        }
    } else {
        ++(vlSymsp->__Vcoverage[2624]);
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[2625]);
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if ((1U & ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid)) 
                   | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready)))) {
            ++(vlSymsp->__Vcoverage[2223]);
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q = 0U;
        } else {
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q)));
            ++(vlSymsp->__Vcoverage[2224]);
        }
    } else {
        ++(vlSymsp->__Vcoverage[2225]);
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[2226]);
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__bp_update_en) {
            if ((vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid
                 [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                            >> 2U))] & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag
                                        [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                                   >> 2U))] 
                                        == (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                            >> 8U)))) {
                if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken) 
                     & (3U != vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                        [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                   >> 2U))]))) {
                    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 
                        = (3U & ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                                 [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                            >> 2U))]));
                    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 
                        = (0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0 = 1U;
                    ++(vlSymsp->__Vcoverage[1503]);
                } else if (((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken)) 
                            & (0U != vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                               [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                          >> 2U))]))) {
                    ++(vlSymsp->__Vcoverage[1501]);
                    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 
                        = (3U & (vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                                 [(0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                            >> 2U))] 
                                 - (IData)(1U)));
                    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 
                        = (0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1 = 1U;
                } else {
                    ++(vlSymsp->__Vcoverage[1502]);
                }
                if (vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken) {
                    ++(vlSymsp->__Vcoverage[1504]);
                    __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0 
                        = vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target;
                    __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0 
                        = (0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                    >> 2U));
                    __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0 = 1U;
                } else {
                    ++(vlSymsp->__Vcoverage[1505]);
                }
                ++(vlSymsp->__Vcoverage[1506]);
            } else {
                ++(vlSymsp->__Vcoverage[1507]);
                __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 
                    = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken)
                        ? 2U : 1U);
                __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 
                    = (0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2 = 1U;
                __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v0 
                    = (0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0 
                    = (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                       >> 8U);
                __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0 
                    = (0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
                __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1 
                    = vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target;
                __VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1 
                    = (0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                >> 2U));
            }
            ++(vlSymsp->__Vcoverage[1508]);
        } else {
            ++(vlSymsp->__Vcoverage[1509]);
        }
    } else {
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i = 0x40U;
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v1 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v2 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v3 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v4 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v5 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v6 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v7 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v8 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v9 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v10 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v11 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v12 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v13 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v14 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v15 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v16 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v17 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v18 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v19 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v20 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v21 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v22 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v23 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v24 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v25 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v26 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v27 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v28 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v29 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v30 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v31 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v32 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v33 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v34 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v35 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v36 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v37 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v38 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v39 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v40 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v41 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v42 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v43 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v44 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v45 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v46 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v47 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v48 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v49 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v50 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v51 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v52 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v53 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v54 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v55 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v56 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v57 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v58 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v59 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v60 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v61 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v62 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v63 = 1U;
        ++(vlSymsp->__Vcoverage[1500]);
        __VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v64 = 1U;
        ++(vlSymsp->__Vcoverage[1510]);
    }
    ++(vlSymsp->__Vcoverage[1511]);
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q) 
                              & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q)) 
                             & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                                == vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q)))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:427: Assertion failed in %Ntb_core.dut.a1_no_double_retire: A1: same instruction retired twice (pc+4=%08x)\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q);
                VL_STOP_MT("rtl/core_top.sv", 427, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
                                      | (0U == vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q)))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:431: Assertion failed in %Ntb_core.dut.a2_idex_bubble_inert: A2: invalid ID/EX slot still carries control signals\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 431, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q) 
                                      | (0U == vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q)))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:433: Assertion failed in %Ntb_core.dut.a2_exmem_bubble_inert: A2: invalid EX/MEM slot still carries control signals\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 433, "");
            }
        }
        vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q;
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((1U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                      | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_a)))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:437: Assertion failed in %Ntb_core.dut.a3_fwd_a_exmem: A3: rs1 forwarded from EX/MEM but no valid producer there\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 437, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((2U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                      | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_a)))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:439: Assertion failed in %Ntb_core.dut.a3_fwd_a_memwb: A3: rs1 forwarded from MEM/WB but no valid producer there\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 439, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((1U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                      | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_b)))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:441: Assertion failed in %Ntb_core.dut.a3_fwd_b_exmem: A3: rs2 forwarded from EX/MEM but no valid producer there\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 441, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((2U != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                      | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_b)))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:443: Assertion failed in %Ntb_core.dut.a3_fwd_b_memwb: A3: rs2 forwarded from MEM/WB but no valid producer there\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 443, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_a)) 
                                      | (1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:446: Assertion failed in %Ntb_core.dut.a3_newest_wins_a: A3: older MEM/WB value chosen over newer EX/MEM value (rs1)\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 446, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_b)) 
                                      | (1U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:448: Assertion failed in %Ntb_core.dut.a3_newest_wins_b: A3: older MEM/WB value chosen over newer EX/MEM value (rs2)\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 448, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_trap_q)) 
                                      | (0x100U == vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:452: Assertion failed in %Ntb_core.dut.a4_trap_redirect_bounded: A4: PC is %08x one cycle after a trap, expected handler 00000100\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q);
                VL_STOP_MT("rtl/core_top.sv", 452, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_extrap_q)) 
                                      | ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                         & (0U == (0x280000U 
                                                   & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q)))))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:460: Assertion failed in %Ntb_core.dut.a5_trap_squashes_fault: A5: faulting instruction advanced into EX/MEM\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 460, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q)) 
                                      | ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                         & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q)))))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:464: Assertion failed in %Ntb_core.dut.a6_redirect_flushes: A6: wrong-path instruction survived a redirect\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 464, "");
            }
        }
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q)) 
                                      | (((((vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                             == vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q) 
                                            & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q 
                                               == vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q)) 
                                           & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                              == vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q)) 
                                          & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                             == vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q)) 
                                         & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q)))))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:471: Assertion failed in %Ntb_core.dut.a7_stall_freezes: A7: pipeline moved or retired during a memory stall\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 471, "");
            }
        }
        vlSelfRef.tb_core__DOT__dut__DOT__chk_trap_q 
            = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) 
               & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap) 
                  | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_target_misaligned)));
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((0U != (3U & vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:475: Assertion failed in %Ntb_core.dut.a8_pc_aligned: A8: misaligned fetch PC %08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q);
                VL_STOP_MT("rtl/core_top.sv", 475, "");
            }
        }
        vlSelfRef.tb_core__DOT__dut__DOT__chk_extrap_q 
            = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) 
               & (IData)(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap));
        if (vlSymsp->_vm_contextp__->assertOnGet(2, 1)) {
            if (VL_UNLIKELY((1U & (~ ((~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex)) 
                                      | ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q) 
                                         & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                            >> 0x14U))))))) {
                VL_WRITEF_NX("[%0t] %%Error: core_top.sv:479: Assertion failed in %Ntb_core.dut.a9_bubble_needs_load: A9: load-use bubble without a load in EX\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name());
                VL_STOP_MT("rtl/core_top.sv", 479, "");
            }
        }
        vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stall;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q;
    } else {
        ++(vlSymsp->__Vcoverage[1305]);
        vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_trap_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_extrap_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[1306]);
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q) {
            if ((1U & (~ (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                          >> 1U)))) {
                __Vdly__tb_core__DOT__instr_count = 
                    ((IData)(1U) + vlSelfRef.tb_core__DOT__instr_count);
            }
            if (VL_UNLIKELY((2U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                VL_FCLOSE_I(vlSelfRef.tb_core__DOT__trace_fd); VL_WRITEF_NX("tb_core: EBREAK retired at PC=0x%08x after %0d cycles and %0d instructions (%@)\n",0,
                                                                            32,
                                                                            (vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                                                                             - (IData)(4U)),
                                                                            32,
                                                                            vlSelfRef.tb_core__DOT__cycle_count,
                                                                            32,
                                                                            vlSelfRef.tb_core__DOT__instr_count,
                                                                            -1,
                                                                            &(vlSelfRef.tb_core__DOT__program_hex));
                __Vtask_tb_core__DOT__print_mem_stats__1__rh 
                    = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit;
                __Vtask_tb_core__DOT__print_mem_stats__1__rm 
                    = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss;
                __Vtask_tb_core__DOT__print_mem_stats__1__wh 
                    = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit;
                __Vtask_tb_core__DOT__print_mem_stats__1__wm 
                    = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss;
                __Vtask_tb_core__DOT__print_mem_stats__1__th 
                    = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit;
                __Vtask_tb_core__DOT__print_mem_stats__1__tm 
                    = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss;
                VL_WRITEF_NX("tb_core: D-cache loads : %0d hits, %0d misses (hit rate %0.1f%%)\ntb_core: D-cache stores: %0d hits, %0d misses (hit rate %0.1f%%)\n",0,
                             32,__Vtask_tb_core__DOT__print_mem_stats__1__rh,
                             32,__Vtask_tb_core__DOT__print_mem_stats__1__rm,
                             64,([&]() {
                                __Vfunc_tb_core__DOT__pct__2__misses 
                                    = __Vtask_tb_core__DOT__print_mem_stats__1__rm;
                                __Vfunc_tb_core__DOT__pct__2__hits 
                                    = __Vtask_tb_core__DOT__print_mem_stats__1__rh;
                                {
                                    if ((0U == (__Vfunc_tb_core__DOT__pct__2__hits 
                                                + __Vfunc_tb_core__DOT__pct__2__misses))) {
                                        __Vfunc_tb_core__DOT__pct__2__Vfuncout = 0.0;
                                        goto __Vlabel1;
                                    }
                                    __Vfunc_tb_core__DOT__pct__2__Vfuncout 
                                        = ((100.0 * 
                                            VL_ISTOR_D_I(32, __Vfunc_tb_core__DOT__pct__2__hits)) 
                                           / VL_ISTOR_D_I(32, 
                                                          (__Vfunc_tb_core__DOT__pct__2__hits 
                                                           + __Vfunc_tb_core__DOT__pct__2__misses)));
                                    __Vlabel1: ;
                                }
                            }(), __Vfunc_tb_core__DOT__pct__2__Vfuncout),
                             32,__Vtask_tb_core__DOT__print_mem_stats__1__wh,
                             32,__Vtask_tb_core__DOT__print_mem_stats__1__wm,
                             64,([&]() {
                                __Vfunc_tb_core__DOT__pct__3__misses 
                                    = __Vtask_tb_core__DOT__print_mem_stats__1__wm;
                                __Vfunc_tb_core__DOT__pct__3__hits 
                                    = __Vtask_tb_core__DOT__print_mem_stats__1__wh;
                                {
                                    if ((0U == (__Vfunc_tb_core__DOT__pct__3__hits 
                                                + __Vfunc_tb_core__DOT__pct__3__misses))) {
                                        __Vfunc_tb_core__DOT__pct__3__Vfuncout = 0.0;
                                        goto __Vlabel2;
                                    }
                                    __Vfunc_tb_core__DOT__pct__3__Vfuncout 
                                        = ((100.0 * 
                                            VL_ISTOR_D_I(32, __Vfunc_tb_core__DOT__pct__3__hits)) 
                                           / VL_ISTOR_D_I(32, 
                                                          (__Vfunc_tb_core__DOT__pct__3__hits 
                                                           + __Vfunc_tb_core__DOT__pct__3__misses)));
                                    __Vlabel2: ;
                                }
                            }(), __Vfunc_tb_core__DOT__pct__3__Vfuncout));
                VL_WRITEF_NX("tb_core: D-cache total : hit rate %0.1f%%\n",0,
                             64,([&]() {
                                __Vfunc_tb_core__DOT__pct__4__misses 
                                    = (__Vtask_tb_core__DOT__print_mem_stats__1__rm 
                                       + __Vtask_tb_core__DOT__print_mem_stats__1__wm);
                                __Vfunc_tb_core__DOT__pct__4__hits 
                                    = (__Vtask_tb_core__DOT__print_mem_stats__1__rh 
                                       + __Vtask_tb_core__DOT__print_mem_stats__1__wh);
                                {
                                    if ((0U == (__Vfunc_tb_core__DOT__pct__4__hits 
                                                + __Vfunc_tb_core__DOT__pct__4__misses))) {
                                        __Vfunc_tb_core__DOT__pct__4__Vfuncout = 0.0;
                                        goto __Vlabel3;
                                    }
                                    __Vfunc_tb_core__DOT__pct__4__Vfuncout 
                                        = ((100.0 * 
                                            VL_ISTOR_D_I(32, __Vfunc_tb_core__DOT__pct__4__hits)) 
                                           / VL_ISTOR_D_I(32, 
                                                          (__Vfunc_tb_core__DOT__pct__4__hits 
                                                           + __Vfunc_tb_core__DOT__pct__4__misses)));
                                    __Vlabel3: ;
                                }
                            }(), __Vfunc_tb_core__DOT__pct__4__Vfuncout));
                VL_WRITEF_NX("tb_core: TLB           : %0d hits, %0d misses (hit rate %0.1f%%)\n",0,
                             32,__Vtask_tb_core__DOT__print_mem_stats__1__th,
                             32,__Vtask_tb_core__DOT__print_mem_stats__1__tm,
                             64,([&]() {
                                __Vfunc_tb_core__DOT__pct__5__misses 
                                    = __Vtask_tb_core__DOT__print_mem_stats__1__tm;
                                __Vfunc_tb_core__DOT__pct__5__hits 
                                    = __Vtask_tb_core__DOT__print_mem_stats__1__th;
                                {
                                    if ((0U == (__Vfunc_tb_core__DOT__pct__5__hits 
                                                + __Vfunc_tb_core__DOT__pct__5__misses))) {
                                        __Vfunc_tb_core__DOT__pct__5__Vfuncout = 0.0;
                                        goto __Vlabel4;
                                    }
                                    __Vfunc_tb_core__DOT__pct__5__Vfuncout 
                                        = ((100.0 * 
                                            VL_ISTOR_D_I(32, __Vfunc_tb_core__DOT__pct__5__hits)) 
                                           / VL_ISTOR_D_I(32, 
                                                          (__Vfunc_tb_core__DOT__pct__5__hits 
                                                           + __Vfunc_tb_core__DOT__pct__5__misses)));
                                    __Vlabel4: ;
                                }
                            }(), __Vfunc_tb_core__DOT__pct__5__Vfuncout));
                __Vtask_tb_core__DOT__cov_report__6__total 
                    = vlSelfRef.tb_core__DOT__cov_names.size();
                __Vtask_tb_core__DOT__cov_report__6__hit_bins = 0U;
                __Vtask_tb_core__DOT__cov_report__6__fd 
                    = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_core__DOT__cov_file)
                                  , std::string{"w"});
                ;
                __Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i = 0U;
                while (VL_LTS_III(32, __Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i, vlSelfRef.tb_core__DOT__cov_names.size())) {
                    __Vtemp_1 = vlSelfRef.tb_core__DOT__cov_names.at(__Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i);
                    VL_FWRITEF_NX(__Vtask_tb_core__DOT__cov_report__6__fd,"%@ %0d\n",0,
                                  -1,&(__Vtemp_1),32,
                                  vlSelfRef.tb_core__DOT__cov
                                  .at(vlSelfRef.tb_core__DOT__cov_names.at(__Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i)));
                    if (VL_LTS_III(32, 0U, vlSelfRef.tb_core__DOT__cov
                                   .at(vlSelfRef.tb_core__DOT__cov_names.at(__Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i)))) {
                        __Vtask_tb_core__DOT__cov_report__6__hit_bins 
                            = ((IData)(1U) + __Vtask_tb_core__DOT__cov_report__6__hit_bins);
                    }
                    __Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i 
                        = ((IData)(1U) + __Vtask_tb_core__DOT__cov_report__6__unnamedblk2__DOT__i);
                }
                VL_FCLOSE_I(__Vtask_tb_core__DOT__cov_report__6__fd); VL_WRITEF_NX("tb_core: functional coverage: %0d / %0d bins hit (details in %@)\n",0,
                                                                                32,
                                                                                __Vtask_tb_core__DOT__cov_report__6__hit_bins,
                                                                                32,
                                                                                __Vtask_tb_core__DOT__cov_report__6__total,
                                                                                -1,
                                                                                &(vlSelfRef.tb_core__DOT__cov_file));
                // $c statement at tb/tb_core.sv:293:5
Verilated::threadContextp()->coveragep()->write("coverage.dat");
                VL_FINISH_MT("tb/tb_core.sv", 100, "");
            } else if (VL_UNLIKELY(((vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                     >> 0x15U) & (0U 
                                                  != (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q))))) {
                VL_FWRITEF_NX(vlSelfRef.tb_core__DOT__trace_fd,"%08x R %0# %08x\n",0,
                              32,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                                  - (IData)(4U)),5,
                              (IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q),
                              32,vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q);
            } else if (VL_UNLIKELY((0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q))) {
                VL_FWRITEF_NX(vlSelfRef.tb_core__DOT__trace_fd,"%08x M %08x %08x %0#\n",0,
                              32,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                                  - (IData)(4U)),32,
                              vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q,
                              32,vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q,
                              2,(3U & (vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                       >> 0x11U)));
            }
        }
    }
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) {
            ++(vlSymsp->__Vcoverage[638]);
        } else if (vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) {
            ++(vlSymsp->__Vcoverage[637]);
            __Vdly__tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
            __Vdly__tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        } else if (vlSelfRef.tb_core__DOT__dut__DOT__stall_id) {
            ++(vlSymsp->__Vcoverage[636]);
        } else {
            ++(vlSymsp->__Vcoverage[635]);
            __Vdly__tb_core__DOT__dut__DOT__ifid_pred_taken_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__pred_taken_if;
            __Vdly__tb_core__DOT__dut__DOT__ifid_pred_target_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if;
        }
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stall) {
            ++(vlSymsp->__Vcoverage[641]);
        } else if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex) 
                    | (IData)(vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex))) {
            ++(vlSymsp->__Vcoverage[639]);
            vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q = 0U;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
        } else {
            ++(vlSymsp->__Vcoverage[640]);
            vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q;
            vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q 
                = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q;
        }
        ++(vlSymsp->__Vcoverage[643]);
    } else {
        ++(vlSymsp->__Vcoverage[642]);
        __Vdly__tb_core__DOT__dut__DOT__ifid_pred_taken_q = 0U;
        __Vdly__tb_core__DOT__dut__DOT__ifid_pred_target_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[644]);
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__refill_en) {
            ++(vlSymsp->__Vcoverage[2585]);
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 
                = (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                   >> 0xcU);
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 
                = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q;
            __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0 = 1U;
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = 1U;
            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 
                = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data;
            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 
                = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q;
            __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0 = 1U;
            vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q 
                = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q) 
                   | (0xffU & ((IData)(1U) << (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q))));
            vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q)));
        } else {
            ++(vlSymsp->__Vcoverage[2586]);
        }
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__tlb_inst__lookup_done) {
            if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q) {
                ++(vlSymsp->__Vcoverage[2587]);
                vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss 
                    = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss);
            } else {
                ++(vlSymsp->__Vcoverage[2588]);
                vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit 
                    = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit);
            }
            ++(vlSymsp->__Vcoverage[2589]);
            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = 0U;
        } else {
            ++(vlSymsp->__Vcoverage[2590]);
        }
        ++(vlSymsp->__Vcoverage[2592]);
    } else {
        ++(vlSymsp->__Vcoverage[2591]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q = 0U;
        vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit = 0U;
        vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[2593]);
    if (vlSelfRef.tb_core__DOT__rst_n) {
        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q) {
            if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q) {
                if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready) {
                    __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 
                        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata;
                    __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 
                        = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q;
                    __VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 
                        = (0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                   >> 4U));
                    __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0 = 1U;
                    if ((3U == (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q))) {
                        ++(vlSymsp->__Vcoverage[2798]);
                        __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 
                            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag;
                        __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 
                            = (0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                       >> 4U));
                        __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0 = 1U;
                        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q 
                            = ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q) 
                               | (0xffffU & ((IData)(1U) 
                                             << (0xfU 
                                                 & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                                    >> 4U)))));
                        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q = 1U;
                        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q = 0U;
                    } else {
                        ++(vlSymsp->__Vcoverage[2799]);
                        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q 
                            = (3U & ((IData)(1U) + (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q)));
                    }
                    ++(vlSymsp->__Vcoverage[2800]);
                } else {
                    ++(vlSymsp->__Vcoverage[2801]);
                }
                ++(vlSymsp->__Vcoverage[2802]);
            } else {
                ++(vlSymsp->__Vcoverage[2803]);
                __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q = 0U;
            }
        } else {
            if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__cache_inst__req_valid) {
                if ((0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
                    if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready) {
                        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit) {
                            ++(vlSymsp->__Vcoverage[2785]);
                            vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit 
                                = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit);
                            __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 
                                = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged;
                            __VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 
                                = (3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                         >> 2U));
                            __VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 
                                = (0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                           >> 4U));
                            __VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1 = 1U;
                        } else {
                            ++(vlSymsp->__Vcoverage[2786]);
                            vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss 
                                = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss);
                        }
                        ++(vlSymsp->__Vcoverage[2787]);
                    } else {
                        ++(vlSymsp->__Vcoverage[2788]);
                    }
                    ++(vlSymsp->__Vcoverage[2793]);
                } else {
                    if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit) {
                        if (vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q) {
                            ++(vlSymsp->__Vcoverage[2789]);
                            __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q = 0U;
                        } else {
                            ++(vlSymsp->__Vcoverage[2790]);
                            vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit 
                                = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit);
                        }
                        ++(vlSymsp->__Vcoverage[2791]);
                    } else {
                        ++(vlSymsp->__Vcoverage[2792]);
                        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q = 0U;
                        vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss 
                            = ((IData)(1U) + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss);
                        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q = 1U;
                    }
                    ++(vlSymsp->__Vcoverage[2794]);
                }
                ++(vlSymsp->__Vcoverage[2795]);
            } else {
                ++(vlSymsp->__Vcoverage[2796]);
            }
            ++(vlSymsp->__Vcoverage[2797]);
        }
        if (VL_UNLIKELY((1U & (~ VL_ONEHOT_I((((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q) 
                                               << 1U) 
                                              | (1U 
                                                 & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q))))))))) {
            if ((0U != (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q) 
                         << 1U) | (1U & (~ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q)))))) {
                if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                    VL_WRITEF_NX("[%0t] %%Error: cache.sv:161: Assertion failed in %Ntb_core.dut.mem_stage_inst.cache_inst: unique case, but multiple matches found for '1'h%x'\n",0,
                                 64,VL_TIME_UNITED_Q(1000),
                                 -9,vlSymsp->name(),
                                 1,(IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q));
                    VL_STOP_MT("rtl/cache.sv", 161, "");
                }
            }
        }
        ++(vlSymsp->__Vcoverage[2805]);
    } else {
        ++(vlSymsp->__Vcoverage[2804]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q = 0U;
        vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit = 0U;
        vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss = 0U;
        vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit = 0U;
        vlSelfRef.__Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q = 0U;
        __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q = 0U;
    }
    ++(vlSymsp->__Vcoverage[2806]);
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q;
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[__VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v0;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v0;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1] 
            = __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v1;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[__VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2] 
            = __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v2;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[__VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v0] = 1U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[__VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag__v0;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[__VdlyDim0__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1] 
            = __VdlyVal__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target__v1;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht__v3) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v1) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[1U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v2) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[1U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[2U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v3) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[2U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[3U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v4) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[3U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[4U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v5) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[4U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[4U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[4U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[5U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v6) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[5U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[5U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[5U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[6U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v7) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[6U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[6U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[6U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[7U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v8) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[7U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[7U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[7U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[8U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v9) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[8U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[8U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[8U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[9U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v10) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[9U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[9U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[9U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0xaU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v11) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0xaU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0xaU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0xaU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0xbU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v12) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0xbU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0xbU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0xbU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0xcU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v13) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0xcU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0xcU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0xcU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0xdU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v14) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0xdU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0xdU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0xdU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0xeU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v15) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0xeU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0xeU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0xeU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0xfU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v16) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0xfU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0xfU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0xfU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x10U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v17) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x10U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x10U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x10U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x11U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v18) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x11U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x11U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x11U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x12U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v19) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x12U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x12U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x12U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x13U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v20) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x13U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x13U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x13U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x14U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v21) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x14U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x14U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x14U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x15U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v22) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x15U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x15U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x15U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x16U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v23) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x16U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x16U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x16U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x17U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v24) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x17U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x17U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x17U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x18U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v25) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x18U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x18U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x18U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x19U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v26) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x19U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x19U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x19U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x1aU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v27) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x1aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x1aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x1aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x1bU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v28) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x1bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x1bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x1bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x1cU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v29) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x1cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x1cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x1cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x1dU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v30) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x1dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x1dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x1dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x1eU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v31) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x1eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x1eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x1eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x1fU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v32) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x1fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x1fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x1fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x20U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v33) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x20U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x20U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x20U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x21U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v34) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x21U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x21U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x21U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x22U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v35) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x22U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x22U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x22U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x23U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v36) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x23U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x23U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x23U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x24U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v37) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x24U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x24U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x24U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x25U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v38) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x25U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x25U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x25U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x26U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v39) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x26U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x26U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x26U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x27U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v40) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x27U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x27U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x27U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x28U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v41) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x28U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x28U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x28U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x29U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v42) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x29U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x29U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x29U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x2aU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v43) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x2aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x2aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x2aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x2bU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v44) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x2bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x2bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x2bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x2cU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v45) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x2cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x2cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x2cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x2dU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v46) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x2dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x2dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x2dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x2eU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v47) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x2eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x2eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x2eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x2fU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v48) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x2fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x2fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x2fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x30U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v49) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x30U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x30U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x30U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x31U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v50) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x31U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x31U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x31U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x32U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v51) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x32U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x32U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x32U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x33U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v52) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x33U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x33U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x33U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x34U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v53) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x34U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x34U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x34U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x35U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v54) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x35U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x35U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x35U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x36U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v55) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x36U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x36U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x36U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x37U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v56) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x37U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x37U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x37U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x38U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v57) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x38U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x38U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x38U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x39U] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v58) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x39U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x39U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x39U] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x3aU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v59) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x3aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x3aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x3aU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x3bU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v60) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x3bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x3bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x3bU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x3cU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v61) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x3cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x3cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x3cU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x3dU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v62) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x3dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x3dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x3dU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x3eU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v63) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x3eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x3eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x3eU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht[0x3fU] = 1U;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid__v64) {
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_valid[0x3fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_tag[0x3fU] = 0U;
        vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__btb_target[0x3fU] = 0U;
    }
    vlSelfRef.tb_core__DOT__instr_count = __Vdly__tb_core__DOT__instr_count;
    vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q 
        = __Vdly__tb_core__DOT__dut__DOT__ifid_pred_taken_q;
    vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q 
        = __Vdly__tb_core__DOT__dut__DOT__ifid_pred_target_q;
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q;
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q__v0;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q__v0;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q;
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[__VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0][__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v0;
    }
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q[__VdlyDim1__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1][__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__data_q__v1;
    }
    vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q 
        = __Vdly__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q;
    if (__VdlySet__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0) {
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[__VdlyDim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0] 
            = __VdlyVal__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q__v0;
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_q))) {
        ++(vlSymsp->__Vcoverage[1140]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_retire_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q;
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_flush_q))) {
        ++(vlSymsp->__Vcoverage[1136]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_flush_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_stall_q))) {
        ++(vlSymsp->__Vcoverage[1139]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__chk_stall_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q;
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[569]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__ifid_pred_taken_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q;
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q))) {
        ++(vlSymsp->__Vcoverage[570]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__idex_pred_taken_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q;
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__had_miss_q))) {
        ++(vlSymsp->__Vcoverage[2559]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT____Vtogcov__had_miss_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q;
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
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__post_refill_q))) {
        ++(vlSymsp->__Vcoverage[2777]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__post_refill_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q;
    }
    if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q) 
         ^ (IData)(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__state_q))) {
        ++(vlSymsp->__Vcoverage[2774]);
        vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT____Vtogcov__state_q 
            = vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q;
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
}
