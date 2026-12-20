// ============================================================
// tb_core.sv — Verilator 5+ self-checking testbench harness.
//
// Loads a .hex program into instruction memory, dumps waveforms
// to dump.vcd, writes retirement traces to retire_log.txt, and
// halts cleanly when EBREAK retires (or after MAX_CYCLES).
//
// Log format (matches sw/golden_model.py):
//   <pc_hex> R <rd_dec> <wdata_hex>          (reg writes, rd != 0)
//   <pc_hex> M <addr_hex> <data_hex> <size>  (stores)
// ============================================================
`timescale 1ns/1ps
 
module tb_core;
  // The testbench itself is not part of the design: exclude it from Verilator code coverage.
  /* verilator coverage_off */
 
  logic clk   = 1'b0;
  logic rst_n = 1'b0;
 
  core_top dut (
      .clk  (clk),
      .rst_n(rst_n)
  );
 
  always #5 clk <= ~clk;
 
  integer trace_fd;
  string  program_hex;
  int     max_cycles;
  int     cycle_count = 0;
  int     instr_count = 0;
 
  initial begin
    if (!$value$plusargs("PROGRAM=%s", program_hex))
      program_hex = "tb/programs/sample_hazards.hex";
    if (!$value$plusargs("MAX_CYCLES=%d", max_cycles))
      max_cycles = 1000;
 
    $dumpfile("dump.vcd");
    $dumpvars(0, tb_core);
 
    $readmemh(program_hex, dut.if_stage_inst.imem_inst.mem);
 
    trace_fd = $fopen("retire_log.txt", "w");
    if (trace_fd == 0) begin
      $fatal(1, "ERROR: could not open retire_log.txt for writing");
    end
 
    rst_n = 1'b0;
    repeat (2) @(posedge clk);
    rst_n = 1'b1;
 
    while (cycle_count < max_cycles) begin
      @(posedge clk);
      cycle_count++;
    end
 
    $fclose(trace_fd);
    $display("tb_core: reached MAX_CYCLES (%0d) on %s", max_cycles, program_hex);
    cov_report();
    $finish;
  end
 
  logic [31:0] retire_pc;
  assign retire_pc = dut.memwb_pc4_q - 32'd4;
 
  // ---------------- Phase 3: cache / TLB statistics ----------------
  function automatic real pct(input int hits, input int misses);
    if (hits + misses == 0) return 0.0;
    return 100.0 * real'(hits) / real'(hits + misses);
  endfunction
 
  task automatic print_mem_stats();
    int rh, rm, wh, wm, th, tm;
    rh = int'(dut.mem_stage_inst.cache_inst.stat_rd_hit);
    rm = int'(dut.mem_stage_inst.cache_inst.stat_rd_miss);
    wh = int'(dut.mem_stage_inst.cache_inst.stat_wr_hit);
    wm = int'(dut.mem_stage_inst.cache_inst.stat_wr_miss);
    th = int'(dut.mem_stage_inst.tlb_inst.stat_hit);
    tm = int'(dut.mem_stage_inst.tlb_inst.stat_miss);
    $display("tb_core: D-cache loads : %0d hits, %0d misses (hit rate %0.1f%%)", rh, rm, pct(rh, rm));
    $display("tb_core: D-cache stores: %0d hits, %0d misses (hit rate %0.1f%%)", wh, wm, pct(wh, wm));
    $display("tb_core: D-cache total : hit rate %0.1f%%", pct(rh + wh, rm + wm));
    $display("tb_core: TLB           : %0d hits, %0d misses (hit rate %0.1f%%)", th, tm, pct(th, tm));
  endtask
 
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      // Held in reset: no trace logging
    end else if (dut.memwb_valid_q) begin
      if (!dut.memwb_ctrl_q.is_ebreak)
        instr_count <= instr_count + 1;
      if (dut.memwb_ctrl_q.is_ebreak) begin
        $fclose(trace_fd);
        $display("tb_core: EBREAK retired at PC=0x%08h after %0d cycles and %0d instructions (%s)",
                 retire_pc, cycle_count , instr_count , program_hex);
        print_mem_stats();
        cov_report();
        $finish;
      end else if (dut.memwb_ctrl_q.reg_write && (dut.memwb_rd_addr_q != 5'd0)) begin
        $fdisplay(trace_fd, "%08h R %0d %08h",
                  retire_pc, dut.memwb_rd_addr_q, dut.memwb_wb_data_q);
      end else if (dut.memwb_ctrl_q.mem_write) begin
        $fdisplay(trace_fd, "%08h M %08h %08h %0d",
                  retire_pc, dut.memwb_store_addr_q, dut.memwb_store_data_q,
                  dut.memwb_ctrl_q.mem_size);
      end
    end
  end
 
  // ============================================================
  // BONUS: functional coverage
  //
  // Every bin is an event the testbench must see at least once across the
  // test suite (hazards, branches, exceptions, cache/TLB).  Counts are kept
  // per run and written to coverage_bins.txt ("<bin> <count>") when the run
  // ends; sw/run_coverage.py merges all runs and lists the uncovered bins.
  // ============================================================
  /* verilator lint_off BLKSEQ */
  int          cov       [string];
  string       cov_names [$];
  string       cov_file;
 
  function automatic void cov_def(string n);
    cov[n] = 0;
    cov_names.push_back(n);
  endfunction
 
  function automatic void cov_hit(string n);
    cov[n] = cov[n] + 1;
  endfunction
 
  function automatic string br_name(logic [2:0] f3);
    case (f3)
      3'b000:  return "beq";
      3'b001:  return "bne";
      3'b100:  return "blt";
      3'b101:  return "bge";
      3'b110:  return "bltu";
      default: return "bgeu";
    endcase
  endfunction
 
  initial begin
    if (!$value$plusargs("COV_FILE=%s", cov_file)) cov_file = "coverage_bins.txt";
    // ---- hazards ----
    cov_def("hazard.fwd_rs1_from_exmem");
    cov_def("hazard.fwd_rs1_from_memwb");
    cov_def("hazard.fwd_rs2_from_exmem");
    cov_def("hazard.fwd_rs2_from_memwb");
    cov_def("hazard.fwd_both_operands");
    cov_def("hazard.fwd_newest_wins_waw");
    cov_def("hazard.link_value_wb_bypass");
    cov_def("hazard.fwd_load_result");
    cov_def("hazard.fwd_into_store_data");
    cov_def("hazard.fwd_into_branch");
    cov_def("hazard.load_use_stall");
    // ---- branches ----
    foreach (cov_br_list[i]) begin
      cov_def({"branch.", cov_br_list[i], "_taken"});
      cov_def({"branch.", cov_br_list[i], "_not_taken"});
    end
    cov_def("branch.pred_correct_taken");
    cov_def("branch.pred_correct_not_taken");
    cov_def("branch.mispredict_predicted_not_taken");
    cov_def("branch.mispredict_predicted_taken");
    cov_def("branch.backward_taken");
    cov_def("branch.jal");
    cov_def("branch.jalr");
    // ---- exceptions ----
    cov_def("exception.ecall");
    cov_def("exception.illegal_instruction");
    cov_def("exception.misaligned_load");
    cov_def("exception.misaligned_store");
    cov_def("exception.misaligned_jump_target");
    cov_def("exception.misaligned_branch_target");
    cov_def("exception.trap_flushes_pipeline");
    cov_def("exception.trap_during_load_use_bubble");
    // ---- memory hierarchy ----
    cov_def("memory.dcache_load_hit");
    cov_def("memory.dcache_load_miss");
    cov_def("memory.dcache_store_hit");
    cov_def("memory.dcache_store_miss");
    cov_def("memory.tlb_hit");
    cov_def("memory.tlb_miss_page_walk");
    cov_def("memory.stall_cycle");
    cov_def("memory.stall_with_forwarding_pending");
    cov_def("memory.stall_with_branch_in_ex");
    cov_def("memory.stall_with_load_use_bubble");
  end
 
  string cov_br_list [6] = '{"beq", "bne", "blt", "bge", "bltu", "bgeu"};
 
  int cov_prev_rd_hit = 0, cov_prev_rd_miss = 0, cov_prev_wr_hit = 0, cov_prev_wr_miss = 0;
  int cov_prev_tlb_hit = 0, cov_prev_tlb_miss = 0;
  int cov_cur_rd_hit, cov_cur_rd_miss, cov_cur_wr_hit, cov_cur_wr_miss, cov_cur_tlb_hit, cov_cur_tlb_miss;
 
  always @(posedge clk) begin
    if (cycle_count > 0) begin   // cycle_count starts counting once reset is released
      // ---------- hazards (count each EX instruction once: skip stalled cycles) ----------
      if (dut.idex_valid_q && !dut.mem_stall) begin
        if (dut.fwd_a_sel == 2'b01) cov_hit("hazard.fwd_rs1_from_exmem");
        if (dut.fwd_a_sel == 2'b10) cov_hit("hazard.fwd_rs1_from_memwb");
        if (dut.fwd_b_sel == 2'b01) cov_hit("hazard.fwd_rs2_from_exmem");
        if (dut.fwd_b_sel == 2'b10) cov_hit("hazard.fwd_rs2_from_memwb");
        if (dut.fwd_a_sel != 2'b00 && dut.fwd_b_sel != 2'b00) cov_hit("hazard.fwd_both_operands");
        if ((dut.exmem_match_a && dut.memwb_match_a) || (dut.exmem_match_b && dut.memwb_match_b))
          cov_hit("hazard.fwd_newest_wins_waw");
        if ((dut.fwd_a_sel == 2'b10 || dut.fwd_b_sel == 2'b10) &&
            dut.memwb_ctrl_q.wb_sel == rv32i_pkg::WB_MEM)
          cov_hit("hazard.fwd_load_result");
        if (dut.idex_ctrl_q.mem_write && dut.fwd_b_sel != 2'b00) cov_hit("hazard.fwd_into_store_data");
        if (dut.idex_ctrl_q.is_branch && (dut.fwd_a_sel != 2'b00 || dut.fwd_b_sel != 2'b00))
          cov_hit("hazard.fwd_into_branch");
      end
      if (dut.bubble_ex && !dut.mem_stall) cov_hit("hazard.load_use_stall");
      // JAL/JALR link value read in ID while the jump is in WB (register-file bypass).
      // Note: forwarding the link value from EX/MEM is structurally unreachable:
      // a jump always redirects, so the instruction behind it is flushed.
      if (dut.ifid_valid_q && dut.wb_rd_we && dut.memwb_ctrl_q.wb_sel == rv32i_pkg::WB_PC4 &&
          dut.wb_rd_addr != 5'd0 &&
          (dut.id_rs1_addr == dut.wb_rd_addr || dut.id_rs2_addr == dut.wb_rd_addr))
        cov_hit("hazard.link_value_wb_bypass");
 
      // ---------- branches / jumps ----------
      if (dut.ex_is_branch && !dut.mem_stall) begin
        cov_hit({"branch.", br_name(dut.idex_ctrl_q.branch_funct3),
                 dut.ex_br_taken ? "_taken" : "_not_taken"});
        if (!dut.ex_br_mispredict && dut.ex_br_taken)  cov_hit("branch.pred_correct_taken");
        if (!dut.ex_br_mispredict && !dut.ex_br_taken) cov_hit("branch.pred_correct_not_taken");
        if (dut.ex_br_mispredict && dut.ex_br_taken)   cov_hit("branch.mispredict_predicted_not_taken");
        if (dut.ex_br_mispredict && !dut.ex_br_taken)  cov_hit("branch.mispredict_predicted_taken");
        if (dut.ex_br_taken && dut.idex_imm_q[31])     cov_hit("branch.backward_taken");
      end
      if (dut.idex_valid_q && !dut.mem_stall && dut.idex_ctrl_q.is_jump) begin
        if (dut.idex_ctrl_q.opa_sel == rv32i_pkg::OP_A_PC) cov_hit("branch.jal");
        else                                               cov_hit("branch.jalr");
      end
 
      // ---------- exceptions ----------
      if (dut.jump_taken_ex && dut.ex_trap) begin
        cov_hit("exception.trap_flushes_pipeline");
        if (dut.idex_ctrl_q.is_ecall) cov_hit("exception.ecall");
        if (dut.idex_ctrl_q.illegal)  cov_hit("exception.illegal_instruction");
        if (dut.ex_mem_misaligned && dut.idex_ctrl_q.mem_read)  cov_hit("exception.misaligned_load");
        if (dut.ex_mem_misaligned && dut.idex_ctrl_q.mem_write) cov_hit("exception.misaligned_store");
        if (dut.bubble_ex) cov_hit("exception.trap_during_load_use_bubble");
      end
      if (dut.jump_taken_ex && dut.ex_target_misaligned && !dut.ex_trap) begin
        if (dut.idex_ctrl_q.is_jump)   cov_hit("exception.misaligned_jump_target");
        if (dut.idex_ctrl_q.is_branch) cov_hit("exception.misaligned_branch_target");
      end
 
      // ---------- cache / TLB (count increments of the statistics counters) ----------
      cov_cur_rd_hit   = int'(dut.mem_stage_inst.cache_inst.stat_rd_hit);
      cov_cur_rd_miss  = int'(dut.mem_stage_inst.cache_inst.stat_rd_miss);
      cov_cur_wr_hit   = int'(dut.mem_stage_inst.cache_inst.stat_wr_hit);
      cov_cur_wr_miss  = int'(dut.mem_stage_inst.cache_inst.stat_wr_miss);
      cov_cur_tlb_hit  = int'(dut.mem_stage_inst.tlb_inst.stat_hit);
      cov_cur_tlb_miss = int'(dut.mem_stage_inst.tlb_inst.stat_miss);
      if (cov_cur_rd_hit   > cov_prev_rd_hit)   cov_hit("memory.dcache_load_hit");
      if (cov_cur_rd_miss  > cov_prev_rd_miss)  cov_hit("memory.dcache_load_miss");
      if (cov_cur_wr_hit   > cov_prev_wr_hit)   cov_hit("memory.dcache_store_hit");
      if (cov_cur_wr_miss  > cov_prev_wr_miss)  cov_hit("memory.dcache_store_miss");
      if (cov_cur_tlb_hit  > cov_prev_tlb_hit)  cov_hit("memory.tlb_hit");
      if (cov_cur_tlb_miss > cov_prev_tlb_miss) cov_hit("memory.tlb_miss_page_walk");
      cov_prev_rd_hit = cov_cur_rd_hit;   cov_prev_rd_miss = cov_cur_rd_miss;
      cov_prev_wr_hit = cov_cur_wr_hit;   cov_prev_wr_miss = cov_cur_wr_miss;
      cov_prev_tlb_hit = cov_cur_tlb_hit; cov_prev_tlb_miss = cov_cur_tlb_miss;
 
      if (dut.mem_stall) begin
        cov_hit("memory.stall_cycle");
        if (dut.fwd_a_sel != 2'b00 || dut.fwd_b_sel != 2'b00) cov_hit("memory.stall_with_forwarding_pending");
        if (dut.ex_is_branch) cov_hit("memory.stall_with_branch_in_ex");
        if (dut.bubble_ex)    cov_hit("memory.stall_with_load_use_bubble");
      end
    end
  end
 
  task automatic cov_report();
    int fd, total, hit_bins;
    total = cov_names.size(); hit_bins = 0;
    fd = $fopen(cov_file, "w");
    foreach (cov_names[i]) begin
      $fdisplay(fd, "%s %0d", cov_names[i], cov[cov_names[i]]);
      if (cov[cov_names[i]] > 0) hit_bins++;
    end
    $fclose(fd);
    $display("tb_core: functional coverage: %0d / %0d bins hit (details in %s)", hit_bins, total, cov_file);
`ifdef WRITE_COV_DAT
    // The generated main of a --binary build never writes coverage.dat; do it here.
    $c("Verilated::threadContextp()->coveragep()->write(\"coverage.dat\");");
`endif
  endtask
  /* verilator lint_on BLKSEQ */
  /* verilator coverage_on */
 
endmodule : tb_core
