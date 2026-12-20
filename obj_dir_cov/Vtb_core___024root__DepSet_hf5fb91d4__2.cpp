// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_INLINE_OPT void Vtb_core___024root___nba_comb__TOP__1(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_comb__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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

VL_INLINE_OPT void Vtb_core___024root___nba_comb__TOP__2(Vtb_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_comb__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0U == (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xfU)))) {
        vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data = 0U;
        ++(vlSymsp->__Vcoverage[1762]);
    } else if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we) 
                & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU))))) {
        ++(vlSymsp->__Vcoverage[1760]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q;
    } else {
        ++(vlSymsp->__Vcoverage[1761]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
            = ((0x1eU >= (0x1fU & ((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0xfU) - (IData)(1U))))
                ? vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
               [(0x1fU & ((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                           >> 0xfU) - (IData)(1U)))]
                : 0U);
    }
    if ((0U == (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0x14U)))) {
        ++(vlSymsp->__Vcoverage[1765]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data = 0U;
    } else if (((IData)(vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we) 
                & ((IData)(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                   == (0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0x14U))))) {
        ++(vlSymsp->__Vcoverage[1763]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
            = vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q;
    } else {
        ++(vlSymsp->__Vcoverage[1764]);
        vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
            = ((0x1eU >= (0x1fU & ((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U) - (IData)(1U))))
                ? vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs
               [(0x1fU & ((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                           >> 0x14U) - (IData)(1U)))]
                : 0U);
    }
    ++(vlSymsp->__Vcoverage[1766]);
    vlSelfRef.tb_core__DOT__dut__DOT__if_instr = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    >> 2U))];
    vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr 
        = vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__mem
        [(0xfffU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                    >> 2U))];
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[274]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[275]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[276]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[277]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs1_data) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data));
    }
    if ((1U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffffffeU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (1U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((2U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffffffdU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (2U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((4U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffffffbU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (4U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((8U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
               ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffffff7U & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (8U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x10U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[310]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffffffefU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x10U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x20U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[311]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffffffdfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x20U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x40U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[312]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffffffbfU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x40U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x80U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                  ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[313]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffffff7fU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x80U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x100U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[314]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffffeffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x100U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x200U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[315]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffffdffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x200U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x400U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[316]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffffbffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x400U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x800U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                   ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[317]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffff7ffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x800U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x1000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[318]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffffefffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x1000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x2000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[319]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffffdfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x2000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x4000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[320]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffffbfffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x4000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x8000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                    ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[321]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffff7fffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x8000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x10000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[322]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffeffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x10000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x20000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[323]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffdffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x20000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x40000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[324]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfffbffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x40000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x80000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                     ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[325]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfff7ffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x80000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x100000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[326]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffefffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x100000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x200000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[327]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffdfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x200000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x400000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[328]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xffbfffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x400000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x800000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                      ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[329]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xff7fffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x800000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x1000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[330]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfeffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x1000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x2000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[331]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfdffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x2000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x4000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[332]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xfbffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x4000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x8000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                       ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[333]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xf7ffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x8000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x10000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[334]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xefffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x10000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x20000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[335]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xdfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x20000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if ((0x40000000U & (vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
                        ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data))) {
        ++(vlSymsp->__Vcoverage[336]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0xbfffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x40000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
    }
    if (((vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data 
          ^ vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[337]);
        vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data 
            = ((0x7fffffffU & vlSelfRef.tb_core__DOT__dut__DOT____Vtogcov__id_rs2_data) 
               | (0x80000000U & vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data));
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
}
