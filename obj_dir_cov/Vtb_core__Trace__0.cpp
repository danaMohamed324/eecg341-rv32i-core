// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_core__Syms.h"


void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_core___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_core___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_core___024root__trace_chg_0_sub_0(Vtb_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+1,(vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__imem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+3,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[0]),20);
        bufp->chgIData(oldp+4,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[1]),20);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[2]),20);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[3]),20);
        bufp->chgIData(oldp+7,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[4]),20);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[5]),20);
        bufp->chgIData(oldp+9,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[6]),20);
        bufp->chgIData(oldp+10,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[7]),20);
        bufp->chgIData(oldp+11,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[8]),20);
        bufp->chgIData(oldp+12,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[9]),20);
        bufp->chgIData(oldp+13,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[10]),20);
        bufp->chgIData(oldp+14,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[11]),20);
        bufp->chgIData(oldp+15,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[12]),20);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[13]),20);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[14]),20);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_ppn[15]),20);
        bufp->chgSData(oldp+19,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_valid),16);
        bufp->chgIData(oldp+20,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [4U]))) {
        bufp->chgIData(oldp+21,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[0]),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[1]),32);
        bufp->chgIData(oldp+23,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[2]),32);
        bufp->chgIData(oldp+24,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[3]),32);
        bufp->chgIData(oldp+25,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[4]),32);
        bufp->chgIData(oldp+26,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[5]),32);
        bufp->chgIData(oldp+27,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[6]),32);
        bufp->chgIData(oldp+28,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[7]),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[8]),32);
        bufp->chgIData(oldp+30,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[9]),32);
        bufp->chgIData(oldp+31,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[10]),32);
        bufp->chgIData(oldp+32,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[11]),32);
        bufp->chgIData(oldp+33,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[12]),32);
        bufp->chgIData(oldp+34,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[13]),32);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[14]),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[15]),32);
        bufp->chgIData(oldp+37,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[16]),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[17]),32);
        bufp->chgIData(oldp+39,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[18]),32);
        bufp->chgIData(oldp+40,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[19]),32);
        bufp->chgIData(oldp+41,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[20]),32);
        bufp->chgIData(oldp+42,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[21]),32);
        bufp->chgIData(oldp+43,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[22]),32);
        bufp->chgIData(oldp+44,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[23]),32);
        bufp->chgIData(oldp+45,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[24]),32);
        bufp->chgIData(oldp+46,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[25]),32);
        bufp->chgIData(oldp+47,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[26]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[27]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[28]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[29]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[30]),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U] 
                     | vlSelfRef.__Vm_traceActivity
                     [6U]))) {
        bufp->chgBit(oldp+52,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stall));
        bufp->chgBit(oldp+53,(vlSelfRef.tb_core__DOT__dut__DOT__jump_taken_ex));
        bufp->chgBit(oldp+54,(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_en));
        bufp->chgBit(oldp+55,(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__if_stage_inst__stall));
        bufp->chgIData(oldp+56,(vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d),32);
        bufp->chgBit(oldp+57,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_ready));
        bufp->chgBit(oldp+58,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_valid));
        bufp->chgBit(oldp+59,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_we));
        bufp->chgIData(oldp+60,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr),32);
        bufp->chgIData(oldp+61,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_rdata),32);
        bufp->chgCData(oldp+62,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_size),2);
        bufp->chgBit(oldp+63,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__dmem_inst__we));
        bufp->chgSData(oldp+64,((0x3fffU & vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr)),14);
        bufp->chgSData(oldp+65,((0x3fffU & ((IData)(1U) 
                                            + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr))),14);
        bufp->chgSData(oldp+66,((0x3fffU & ((IData)(2U) 
                                            + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr))),14);
        bufp->chgSData(oldp+67,((0x3fffU & ((IData)(3U) 
                                            + vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_req_addr))),14);
        bufp->chgIData(oldp+68,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__raw_word),32);
        bufp->chgBit(oldp+69,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__tlb_inst__lookup_done));
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+70,(vlSelfRef.tb_core__DOT__instr_count),32);
        bufp->chgBit(oldp+71,(vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_taken_q));
        bufp->chgBit(oldp+72,(vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_taken_q));
        bufp->chgIData(oldp+73,(vlSelfRef.tb_core__DOT__dut__DOT__ifid_pred_target_q),32);
        bufp->chgIData(oldp+74,(vlSelfRef.tb_core__DOT__dut__DOT__idex_pred_target_q),32);
        bufp->chgBit(oldp+75,(vlSelfRef.tb_core__DOT__dut__DOT__chk_flush_q));
        bufp->chgBit(oldp+76,(vlSelfRef.tb_core__DOT__dut__DOT__chk_trap_q));
        bufp->chgBit(oldp+77,(vlSelfRef.tb_core__DOT__dut__DOT__chk_extrap_q));
        bufp->chgBit(oldp+78,(vlSelfRef.tb_core__DOT__dut__DOT__chk_stall_q));
        bufp->chgBit(oldp+79,(vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_q));
        bufp->chgIData(oldp+80,(vlSelfRef.tb_core__DOT__dut__DOT__chk_retire_pc4_q),32);
        bufp->chgIData(oldp+81,(vlSelfRef.tb_core__DOT__dut__DOT__chk_if_pc_q),32);
        bufp->chgIData(oldp+82,(vlSelfRef.tb_core__DOT__dut__DOT__chk_ifid_pc_q),32);
        bufp->chgIData(oldp+83,(vlSelfRef.tb_core__DOT__dut__DOT__chk_idex_pc_q),32);
        bufp->chgIData(oldp+84,(vlSelfRef.tb_core__DOT__dut__DOT__chk_exmem_alu_q),32);
        bufp->chgIData(oldp+85,(vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__unnamedblk1__DOT__i),32);
        bufp->chgCData(oldp+86,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__lat_cnt_q),4);
        bufp->chgIData(oldp+87,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[0]),24);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[1]),24);
        bufp->chgIData(oldp+89,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[2]),24);
        bufp->chgIData(oldp+90,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[3]),24);
        bufp->chgIData(oldp+91,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[4]),24);
        bufp->chgIData(oldp+92,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[5]),24);
        bufp->chgIData(oldp+93,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[6]),24);
        bufp->chgIData(oldp+94,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[7]),24);
        bufp->chgIData(oldp+95,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[8]),24);
        bufp->chgIData(oldp+96,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[9]),24);
        bufp->chgIData(oldp+97,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[10]),24);
        bufp->chgIData(oldp+98,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[11]),24);
        bufp->chgIData(oldp+99,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[12]),24);
        bufp->chgIData(oldp+100,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[13]),24);
        bufp->chgIData(oldp+101,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[14]),24);
        bufp->chgIData(oldp+102,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag_q[15]),24);
        bufp->chgSData(oldp+103,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__valid_q),16);
        bufp->chgBit(oldp+104,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__state_q));
        bufp->chgCData(oldp+105,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__wcnt_q),2);
        bufp->chgBit(oldp+106,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__post_refill_q));
        bufp->chgIData(oldp+107,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[0]),20);
        bufp->chgIData(oldp+108,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[1]),20);
        bufp->chgIData(oldp+109,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[2]),20);
        bufp->chgIData(oldp+110,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[3]),20);
        bufp->chgIData(oldp+111,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[4]),20);
        bufp->chgIData(oldp+112,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[5]),20);
        bufp->chgIData(oldp+113,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[6]),20);
        bufp->chgIData(oldp+114,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__vpn_q[7]),20);
        bufp->chgIData(oldp+115,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[0]),20);
        bufp->chgIData(oldp+116,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[1]),20);
        bufp->chgIData(oldp+117,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[2]),20);
        bufp->chgIData(oldp+118,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[3]),20);
        bufp->chgIData(oldp+119,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[4]),20);
        bufp->chgIData(oldp+120,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[5]),20);
        bufp->chgIData(oldp+121,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[6]),20);
        bufp->chgIData(oldp+122,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ppn_q[7]),20);
        bufp->chgCData(oldp+123,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__valid_q),8);
        bufp->chgCData(oldp+124,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__ptr_q),3);
        bufp->chgBit(oldp+125,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__had_miss_q));
        bufp->chgCData(oldp+126,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__cnt_q),4);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+127,(vlSelfRef.tb_core__DOT__cov_prev_rd_hit),32);
        bufp->chgIData(oldp+128,(vlSelfRef.tb_core__DOT__cov_prev_rd_miss),32);
        bufp->chgIData(oldp+129,(vlSelfRef.tb_core__DOT__cov_prev_wr_hit),32);
        bufp->chgIData(oldp+130,(vlSelfRef.tb_core__DOT__cov_prev_wr_miss),32);
        bufp->chgIData(oldp+131,(vlSelfRef.tb_core__DOT__cov_prev_tlb_hit),32);
        bufp->chgIData(oldp+132,(vlSelfRef.tb_core__DOT__cov_prev_tlb_miss),32);
        bufp->chgIData(oldp+133,(vlSelfRef.tb_core__DOT__cov_cur_rd_hit),32);
        bufp->chgIData(oldp+134,(vlSelfRef.tb_core__DOT__cov_cur_rd_miss),32);
        bufp->chgIData(oldp+135,(vlSelfRef.tb_core__DOT__cov_cur_wr_hit),32);
        bufp->chgIData(oldp+136,(vlSelfRef.tb_core__DOT__cov_cur_wr_miss),32);
        bufp->chgIData(oldp+137,(vlSelfRef.tb_core__DOT__cov_cur_tlb_hit),32);
        bufp->chgIData(oldp+138,(vlSelfRef.tb_core__DOT__cov_cur_tlb_miss),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[5U])) {
        bufp->chgIData(oldp+139,((vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q 
                                  - (IData)(4U))),32);
        bufp->chgIData(oldp+140,(vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q),32);
        bufp->chgBit(oldp+141,(vlSelfRef.tb_core__DOT__dut__DOT__stall_if));
        bufp->chgBit(oldp+142,(vlSelfRef.tb_core__DOT__dut__DOT__stall_id));
        bufp->chgBit(oldp+143,(vlSelfRef.tb_core__DOT__dut__DOT__bubble_ex));
        bufp->chgIData(oldp+144,(vlSelfRef.tb_core__DOT__dut__DOT__jump_target_ex),32);
        bufp->chgBit(oldp+145,(vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_taken));
        bufp->chgIData(oldp+146,(vlSelfRef.tb_core__DOT__dut__DOT__ex_jump_target),32);
        bufp->chgBit(oldp+147,(vlSelfRef.tb_core__DOT__dut__DOT__pred_taken_if));
        bufp->chgIData(oldp+148,(vlSelfRef.tb_core__DOT__dut__DOT__pred_target_if),32);
        bufp->chgBit(oldp+149,(vlSelfRef.tb_core__DOT__dut__DOT__bp_update_taken));
        bufp->chgIData(oldp+150,(vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q),32);
        bufp->chgBit(oldp+151,(vlSelfRef.tb_core__DOT__dut__DOT__ifid_valid_q));
        bufp->chgIData(oldp+152,(vlSelfRef.tb_core__DOT__dut__DOT__ifid_pc_q),32);
        bufp->chgIData(oldp+153,(vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q),32);
        bufp->chgCData(oldp+154,((0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+155,((0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0x14U))),5);
        bufp->chgCData(oldp+156,((0x1fU & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 7U))),5);
        bufp->chgIData(oldp+157,(vlSelfRef.tb_core__DOT__dut__DOT__id_imm),32);
        bufp->chgIData(oldp+158,(vlSelfRef.tb_core__DOT__dut__DOT__id_ctrl),22);
        bufp->chgCData(oldp+159,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_rd_addr_q),5);
        bufp->chgIData(oldp+160,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_wb_data_q),32);
        bufp->chgBit(oldp+161,(vlSelfRef.tb_core__DOT__dut__DOT__wb_rd_we));
        bufp->chgBit(oldp+162,(vlSelfRef.tb_core__DOT__dut__DOT__idex_valid_q));
        bufp->chgIData(oldp+163,(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_q),32);
        bufp->chgIData(oldp+164,(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_q),32);
        bufp->chgIData(oldp+165,(vlSelfRef.tb_core__DOT__dut__DOT__idex_imm_q),32);
        bufp->chgCData(oldp+166,(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs1_addr_q),5);
        bufp->chgCData(oldp+167,(vlSelfRef.tb_core__DOT__dut__DOT__idex_rs2_addr_q),5);
        bufp->chgCData(oldp+168,(vlSelfRef.tb_core__DOT__dut__DOT__idex_rd_addr_q),5);
        bufp->chgIData(oldp+169,(vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q),22);
        bufp->chgIData(oldp+170,(vlSelfRef.tb_core__DOT__dut__DOT__ex_alu_result),32);
        bufp->chgIData(oldp+171,(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd),32);
        bufp->chgCData(oldp+172,(vlSelfRef.tb_core__DOT__dut__DOT__fwd_a_sel),2);
        bufp->chgCData(oldp+173,(vlSelfRef.tb_core__DOT__dut__DOT__fwd_b_sel),2);
        bufp->chgIData(oldp+174,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q),32);
        bufp->chgIData(oldp+175,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_pc4_q),32);
        bufp->chgIData(oldp+176,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_fwd_data),32);
        bufp->chgIData(oldp+177,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q),22);
        bufp->chgBit(oldp+178,(vlSelfRef.tb_core__DOT__dut__DOT__ex_mem_misaligned));
        bufp->chgBit(oldp+179,(vlSelfRef.tb_core__DOT__dut__DOT__ex_trap));
        bufp->chgBit(oldp+180,(vlSelfRef.tb_core__DOT__dut__DOT__ex_target_misaligned));
        bufp->chgBit(oldp+181,(vlSelfRef.tb_core__DOT__dut__DOT__ex_is_branch));
        bufp->chgBit(oldp+182,(vlSelfRef.tb_core__DOT__dut__DOT__ex_br_mispredict));
        bufp->chgBit(oldp+183,(vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect));
        bufp->chgIData(oldp+184,(vlSelfRef.tb_core__DOT__dut__DOT__ex_redirect_target),32);
        bufp->chgBit(oldp+185,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_valid_q));
        bufp->chgIData(oldp+186,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_store_data_q),32);
        bufp->chgCData(oldp+187,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_rd_addr_q),5);
        bufp->chgIData(oldp+188,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_rdata),32);
        bufp->chgBit(oldp+189,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_valid_q));
        bufp->chgIData(oldp+190,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_ctrl_q),22);
        bufp->chgIData(oldp+191,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_alu_result_q),32);
        bufp->chgIData(oldp+192,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_mem_rdata_q),32);
        bufp->chgIData(oldp+193,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_pc4_q),32);
        bufp->chgIData(oldp+194,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_addr_q),32);
        bufp->chgIData(oldp+195,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_store_data_q),32);
        bufp->chgBit(oldp+196,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_held_q));
        bufp->chgBit(oldp+197,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_a));
        bufp->chgBit(oldp+198,(vlSelfRef.tb_core__DOT__dut__DOT__exmem_match_b));
        bufp->chgBit(oldp+199,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_a));
        bufp->chgBit(oldp+200,(vlSelfRef.tb_core__DOT__dut__DOT__memwb_match_b));
        bufp->chgCData(oldp+201,((0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+202,((vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                  >> 8U)),24);
        bufp->chgCData(oldp+203,((0x3fU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                           >> 2U))),6);
        bufp->chgIData(oldp+204,((vlSelfRef.tb_core__DOT__dut__DOT__idex_pc_q 
                                  >> 8U)),24);
        bufp->chgBit(oldp+205,(vlSelfRef.tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__hit));
        bufp->chgIData(oldp+206,(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd),32);
        bufp->chgIData(oldp+207,(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a),32);
        bufp->chgIData(oldp+208,(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b),32);
        bufp->chgBit(oldp+209,(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_cond));
        bufp->chgBit(oldp+210,(vlSelfRef.tb_core__DOT__dut__DOT__ex_stage_inst__DOT__branch_taken));
        bufp->chgCData(oldp+211,((0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__idex_ctrl_q 
                                          >> 8U))),4);
        bufp->chgBit(oldp+212,(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read));
        bufp->chgBit(oldp+213,(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write));
        bufp->chgBit(oldp+214,(vlSelfRef.tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write));
        bufp->chgCData(oldp+215,((0x7fU & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)),7);
        bufp->chgCData(oldp+216,((7U & (vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xcU))),3);
        bufp->chgCData(oldp+217,((vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0x19U)),7);
        bufp->chgIData(oldp+218,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i),32);
        bufp->chgIData(oldp+219,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_s),32);
        bufp->chgIData(oldp+220,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_b),32);
        bufp->chgIData(oldp+221,((0xfffff000U & vlSelfRef.tb_core__DOT__dut__DOT__ifid_instr_q)),32);
        bufp->chgIData(oldp+222,(vlSelfRef.tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j),32);
        bufp->chgBit(oldp+223,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__access));
        bufp->chgBit(oldp+224,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit));
        bufp->chgIData(oldp+225,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__paddr),32);
        bufp->chgBit(oldp+226,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__refill_en));
        bufp->chgIData(oldp+227,((vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                  >> 0xcU)),20);
        bufp->chgIData(oldp+228,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walker_inst__DOT__pte_data),20);
        bufp->chgIData(oldp+229,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_hit),32);
        bufp->chgIData(oldp+230,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_stat_miss),32);
        bufp->chgIData(oldp+231,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_hit),32);
        bufp->chgIData(oldp+232,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_rd_miss),32);
        bufp->chgIData(oldp+233,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_hit),32);
        bufp->chgIData(oldp+234,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_stat_wr_miss),32);
        bufp->chgBit(oldp+235,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__cache_inst__req_valid));
        bufp->chgBit(oldp+236,((1U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x13U))));
        bufp->chgCData(oldp+237,((3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                        >> 0x11U))),2);
        bufp->chgBit(oldp+238,((1U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                      >> 0x10U))));
        bufp->chgCData(oldp+239,((0xfU & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                          >> 4U))),4);
        bufp->chgIData(oldp+240,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__tag),24);
        bufp->chgCData(oldp+241,((3U & (vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q 
                                        >> 2U))),2);
        bufp->chgCData(oldp+242,((3U & vlSelfRef.tb_core__DOT__dut__DOT__exmem_alu_result_q)),2);
        bufp->chgBit(oldp+243,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__hit));
        bufp->chgIData(oldp+244,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__line_word),32);
        bufp->chgIData(oldp+245,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__shifted),32);
        bufp->chgIData(oldp+246,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_inst__DOT__merged),32);
        bufp->chgBit(oldp+247,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match));
        bufp->chgIData(oldp+248,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_inst__DOT__match_ppn),20);
        bufp->chgBit(oldp+249,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__walker_inst__walk_req));
    }
    bufp->chgBit(oldp+250,(vlSelfRef.tb_core__DOT__clk));
    bufp->chgBit(oldp+251,(vlSelfRef.tb_core__DOT__rst_n));
    bufp->chgIData(oldp+252,(vlSelfRef.tb_core__DOT__trace_fd),32);
    bufp->chgIData(oldp+253,(vlSelfRef.tb_core__DOT__max_cycles),32);
    bufp->chgIData(oldp+254,(vlSelfRef.tb_core__DOT__cycle_count),32);
    bufp->chgIData(oldp+255,(vlSelfRef.tb_core__DOT__dut__DOT__if_instr),32);
    bufp->chgIData(oldp+256,(vlSelfRef.tb_core__DOT__dut__DOT__id_rs1_data),32);
    bufp->chgIData(oldp+257,(vlSelfRef.tb_core__DOT__dut__DOT__id_rs2_data),32);
    bufp->chgIData(oldp+258,(vlSelfRef.tb_core__DOT__dut__DOT__if_stage_inst__DOT__instr),32);
    bufp->chgBit(oldp+259,(vlSelfRef.tb_core__DOT__dut__DOT__mem_stage_inst__DOT__bk_ready));
}

void Vtb_core___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root__trace_cleanup\n"); );
    // Init
    Vtb_core___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_core___024root*>(voidSelf);
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
