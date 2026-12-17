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

endmodule : tb_core
