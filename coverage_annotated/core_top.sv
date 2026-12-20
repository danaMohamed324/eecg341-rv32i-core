//      // verilator_coverage annotation
        
        // ============================================================
        // core_top.sv — 5-stage in-order RV32I pipeline top level.
        //
        // Retirement is observed by tb/tb_core.sv via hierarchical
        // references into the MEM/WB registers (memwb_*_q). Do not
        // rename those signals without updating tb/tb_core.sv.
        // ============================================================
        module core_top import rv32i_pkg::*; #(
            // Handler PC for precise exceptions. Must match the value passed to
            // sw/golden_model.py via --trap-vector (Makefile: TRAP_VECTOR=0x100).
            parameter logic [31:0] TRAP_VECTOR = 32'h0000_0100
        ) (
 003449     input logic clk,
 000035     input logic rst_n
        );
         
          // ================= IF =================
~001015   logic [31:0] if_pc, if_instr;
 000034   logic        stall_if, stall_id, bubble_ex;
         
          // Phase 3: asserted by mem_stage while a load/store is still waiting for the
          // TLB / cache. It freezes the WHOLE pipeline (IF, ID, EX, MEM) until done.
 000220   logic        mem_stall;
         
          // Phase 2: jump_taken_ex is asserted by EX for JAL/JALR AND for taken
          // branches (static not-taken prediction => taken branch = misprediction).
          // It redirects the PC to jump_target_ex and flushes IF/ID and ID/EX
          // (2-cycle penalty). The flush has priority over the load-use stall.
 000134   logic        jump_taken_ex;      // FINAL redirect (jump/branch/trap) -> IF + flushes
~000428   logic [31:0] jump_target_ex;
 000288   logic        ex_jump_taken;      // raw jump/branch result from ex_stage
~000442   logic [31:0] ex_jump_target;
         
          // ---- Branch predictor (Member 5) ----
 000260   logic        pred_taken_if;
~001050   logic [31:0] pred_target_if;
 000336   logic        bp_update_en, bp_update_taken;
~000863   logic [31:0] bp_update_pc, bp_update_target;
         
          branch_predictor #(.ENTRIES(64), .ENABLE(1'b1)) branch_predictor_inst (
              .clk          (clk),
              .rst_n        (rst_n),
              .fetch_pc     (if_pc),
              .pred_taken   (pred_taken_if),
              .pred_target  (pred_target_if),
              .update_en    (bp_update_en),
              .update_pc    (bp_update_pc),
              .update_taken (bp_update_taken),
              .update_target(bp_update_target)
          );
         
          if_stage if_stage_inst (
              .clk           (clk),
              .rst_n         (rst_n),
              .stall         (stall_if || mem_stall),
              .pc_sel_jump   (jump_taken_ex),
              .pc_jump_target(jump_target_ex),
              .pred_taken    (pred_taken_if),
              .pred_target   (pred_target_if),
              .pc_out        (if_pc),
              .instr_out     (if_instr)
          );
         
          // ============== IF/ID register ==============
 000169   logic        ifid_valid_q;
~000944   logic [31:0] ifid_pc_q, ifid_instr_q;
         
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n) begin
 000035       ifid_valid_q <= 1'b0;
 000035       ifid_pc_q    <= 32'd0;
 000035       ifid_instr_q <= 32'h0000_0013; // NOP
 000511     end else if (mem_stall) begin
              // Phase 3: memory stage busy -> hold (jump_taken_ex is also blocked while stalled)
 000067     end else if (jump_taken_ex) begin
              // Flush wrong-path instruction (jump or taken branch)
 000067       ifid_valid_q <= 1'b0;
 000067       ifid_pc_q    <= 32'd0;
 000067       ifid_instr_q <= 32'h0000_0013;
 001113     end else if (!stall_id) begin
 001113       ifid_valid_q <= 1'b1;
 001113       ifid_pc_q    <= if_pc;
 001113       ifid_instr_q <= if_instr;
            end
          end
         
          // ================= ID =================
 000674   logic [4:0]  id_rs1_addr, id_rs2_addr, id_rd_addr;
 000532   logic [31:0] id_rs1_data, id_rs2_data, id_imm;
 000559   ctrl_t       id_ctrl;
         
 000424   logic [4:0]  wb_rd_addr;
 000456   logic [31:0] wb_rd_data;
 000585   logic        wb_rd_we;
         
          id_stage id_stage_inst (
              .clk       (clk),
              .instr     (ifid_instr_q),
              .wb_rd_addr(wb_rd_addr),
              .wb_rd_data(wb_rd_data),
              .wb_rd_we  (wb_rd_we),
              .rs1_addr  (id_rs1_addr),
              .rs2_addr  (id_rs2_addr),
              .rd_addr   (id_rd_addr),
              .rs1_data  (id_rs1_data),
              .rs2_data  (id_rs2_data),
              .imm       (id_imm),
              .ctrl      (id_ctrl)
          );
         
          // ============== ID/EX register ==============
 000201   logic        idex_valid_q;
~000863   logic [31:0] idex_pc_q, idex_rs1_q, idex_rs2_q, idex_imm_q;
 000590   logic [4:0]  idex_rs1_addr_q, idex_rs2_addr_q, idex_rd_addr_q;
 000557   ctrl_t       idex_ctrl_q;
         
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n) begin
 000035       idex_valid_q    <= 1'b0;
 000035       idex_ctrl_q     <= '0;
 000035       idex_pc_q       <= 32'd0;
 000035       idex_rs1_q      <= 32'd0;
 000035       idex_rs2_q      <= 32'd0;
 000035       idex_imm_q      <= 32'd0;
 000035       idex_rs1_addr_q <= 5'd0;
 000035       idex_rs2_addr_q <= 5'd0;
 000035       idex_rd_addr_q  <= 5'd0;
 000511     end else if (mem_stall) begin
              // Phase 3: memory stage busy -> hold
 001113     end else if (jump_taken_ex || bubble_ex) begin
              // Flush (taken jump/branch) or load-use bubble
 000083       idex_valid_q    <= 1'b0;
 000083       idex_ctrl_q     <= '0;
 000083       idex_pc_q       <= 32'd0;
 000083       idex_rs1_q      <= 32'd0;
 000083       idex_rs2_q      <= 32'd0;
 000083       idex_imm_q      <= 32'd0;
 000083       idex_rs1_addr_q <= 5'd0;
 000083       idex_rs2_addr_q <= 5'd0;
 000083       idex_rd_addr_q  <= 5'd0;
 001113     end else begin
 001113       idex_valid_q    <= ifid_valid_q;
 001113       idex_ctrl_q     <= ifid_valid_q ? id_ctrl : '0;
 001113       idex_pc_q       <= ifid_pc_q;
 001113       idex_rs1_q      <= id_rs1_data;
 001113       idex_rs2_q      <= id_rs2_data;
 001113       idex_imm_q      <= id_imm;
 001113       idex_rs1_addr_q <= id_rs1_addr;
 001113       idex_rs2_addr_q <= id_rs2_addr;
 001113       idex_rd_addr_q  <= id_rd_addr;
            end
          end
         
          // ====== Carry the branch prediction down the pipe (Member 5) ======
          // Same hold/flush conditions as the IF/ID and ID/EX registers above.
 000260   logic        ifid_pred_taken_q,  idex_pred_taken_q;
~000995   logic [31:0] ifid_pred_target_q, idex_pred_target_q;
         
 001742   always_ff @(posedge clk or negedge rst_n) begin
 001707     if (!rst_n) begin
 000035       ifid_pred_taken_q  <= 1'b0;
 000035       ifid_pred_target_q <= 32'd0;
 000035       idex_pred_taken_q  <= 1'b0;
 000035       idex_pred_target_q <= 32'd0;
 001707     end else begin
              // IF/ID
 000511       if (mem_stall) begin
                // Phase 3: memory stage busy -> hold (same as IF/ID)
 000067       end else if (jump_taken_ex) begin
 000067         ifid_pred_taken_q  <= 1'b0;
 000067         ifid_pred_target_q <= 32'd0;
 001113       end else if (!stall_id) begin
 001113         ifid_pred_taken_q  <= pred_taken_if;
 001113         ifid_pred_target_q <= pred_target_if;
              end
              // ID/EX
 000511       if (mem_stall) begin
                // Phase 3: memory stage busy -> hold (same as ID/EX)
 001113       end else if (jump_taken_ex || bubble_ex) begin
 000083         idex_pred_taken_q  <= 1'b0;
 000083         idex_pred_target_q <= 32'd0;
 001113       end else begin
 001113         idex_pred_taken_q  <= ifid_pred_taken_q;
 001113         idex_pred_target_q <= ifid_pred_target_q;
              end
            end
          end
         
          // ================= EX =================
 000434   logic [31:0] ex_alu_result, ex_store_data;
 000346   logic [1:0]  fwd_a_sel, fwd_b_sel;
~000863   logic [31:0] exmem_alu_result_q, exmem_pc4_q, exmem_fwd_data, memwb_wb_data_q;
~000555   ctrl_t       exmem_ctrl_q;
         
          // Forward PC+4 for JAL/JALR, otherwise ALU result
          assign exmem_fwd_data = (exmem_ctrl_q.wb_sel == WB_PC4) ? exmem_pc4_q : exmem_alu_result_q;
         
          ex_stage ex_stage_inst (
              .ctrl          (idex_ctrl_q),
              .pc            (idex_pc_q),
              .rs1_data      (idex_rs1_q),
              .rs2_data      (idex_rs2_q),
              .imm           (idex_imm_q),
              .fwd_a_sel     (fwd_a_sel),
              .fwd_b_sel     (fwd_b_sel),
              .fwd_exmem_data(exmem_fwd_data),
              .fwd_memwb_data(memwb_wb_data_q),
              .alu_result    (ex_alu_result),
              .store_data    (ex_store_data),
              .jump_target   (ex_jump_target),
              .jump_taken    (ex_jump_taken)
          );
         
          // ================= Precise exceptions (detected in EX) =================
          // Older instructions (in MEM/WB) finish normally; the faulting instruction
          // is turned into a bubble before EX/MEM (no reg write, no store); younger
          // instructions (IF/ID, ID/EX) are flushed through jump_taken_ex.
 000024   logic ex_mem_misaligned, ex_trap, ex_target_misaligned;
         
 001777   always_comb begin
 001777     unique case (idex_ctrl_q.mem_size)
 000017       2'b01:   ex_mem_misaligned =  ex_alu_result[0];
 000251       2'b10:   ex_mem_misaligned = |ex_alu_result[1:0];
 001509       default: ex_mem_misaligned = 1'b0;
            endcase
 001777     ex_mem_misaligned = ex_mem_misaligned &&
 001777                         (idex_ctrl_q.mem_read || idex_ctrl_q.mem_write);
          end
         
          // ECALL, illegal instruction, misaligned load/store -> faulting instr is squashed
          assign ex_trap = idex_valid_q &&
                           (idex_ctrl_q.is_ecall || idex_ctrl_q.illegal || ex_mem_misaligned);
         
          // Taken jump/branch to a non-4-byte-aligned target: the jump itself retires
          // (link register written), the exception is raised on the fetch of the target.
          // ---- Branch prediction check (Member 5) ----
          // For a branch, ex_jump_taken is the REAL outcome and ex_jump_target is PC+imm.
          // Compare them with what IF guessed. Only a wrong guess redirects.
 000338   logic        ex_is_branch, ex_br_taken, ex_br_mispredict, ex_redirect;
~000432   logic [31:0] ex_redirect_target;
         
          assign ex_is_branch = idex_valid_q && idex_ctrl_q.is_branch;
          assign ex_br_taken  = ex_is_branch && ex_jump_taken;
         
          assign ex_br_mispredict = ex_is_branch &&
                                    ((ex_br_taken != idex_pred_taken_q) ||
                                     (ex_br_taken && (ex_jump_target != idex_pred_target_q)));
         
          // JAL/JALR always redirect (never predicted). A branch redirects only when mispredicted.
          assign ex_redirect = idex_valid_q && (idex_ctrl_q.is_jump || ex_br_mispredict);
         
          // Guessed taken but really not taken -> go back to PC+4
          assign ex_redirect_target = (ex_is_branch && !ex_br_taken) ? (idex_pc_q + 32'd4)
                                                                      : ex_jump_target;
         
          assign ex_target_misaligned = ex_redirect && (ex_redirect_target[1:0] != 2'b00);
         
          // Phase 3: while an older load/store is stuck in MEM, the instruction in EX
          // cannot advance, so its redirect/flush must wait until the stall is over.
          assign jump_taken_ex  = !mem_stall && (ex_trap || ex_redirect);
          assign jump_target_ex = (ex_trap || ex_target_misaligned) ? TRAP_VECTOR : ex_redirect_target;
         
          // Train the predictor with the real outcome (skip misaligned targets)
          // (Phase 3: only once, when the branch really leaves EX, not during a memory stall)
          assign bp_update_en     = !mem_stall && ex_is_branch && (ex_jump_target[1:0] == 2'b00);
          assign bp_update_pc     = idex_pc_q;
          assign bp_update_taken  = ex_br_taken;
          assign bp_update_target = ex_jump_target;
         
          // ============== EX/MEM register ==============
 000199   logic        exmem_valid_q;
 000400   logic [31:0] exmem_store_data_q;
 000424   logic [4:0]  exmem_rd_addr_q;
         
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n) begin
 000035       exmem_valid_q      <= 1'b0;
 000035       exmem_ctrl_q       <= '0;
 000035       exmem_alu_result_q <= 32'd0;
 000035       exmem_store_data_q <= 32'd0;
 000035       exmem_pc4_q        <= 32'd0;
 000035       exmem_rd_addr_q    <= 5'd0;
 000511     end else if (mem_stall) begin
              // Phase 3: the access in MEM is not finished -> EX/MEM holds
 001184     end else if (ex_trap) begin
 000012       exmem_valid_q      <= 1'b0;
 000012       exmem_ctrl_q       <= '0;
 000012       exmem_alu_result_q <= 32'd0;
 000012       exmem_store_data_q <= 32'd0;
 000012       exmem_pc4_q        <= 32'd0;
 000012       exmem_rd_addr_q    <= 5'd0;
 001184     end else begin
 001184       exmem_valid_q      <= idex_valid_q;
 001184       exmem_ctrl_q       <= idex_ctrl_q;
 001184       exmem_alu_result_q <= ex_alu_result;
 001184       exmem_store_data_q <= ex_store_data;
 001184       exmem_pc4_q        <= idex_pc_q + 32'd4;
 001184       exmem_rd_addr_q    <= idex_rd_addr_q;
            end
          end
         
          // ================= MEM =================
 000088   logic [31:0] mem_rdata;
         
          mem_stage mem_stage_inst (
              .clk       (clk),
              .rst_n     (rst_n),
              .valid     (exmem_valid_q),
              .ctrl      (exmem_ctrl_q),
              .alu_result(exmem_alu_result_q),
              .store_data(exmem_store_data_q),
              .mem_rdata (mem_rdata),
              .mem_stall (mem_stall)
          );
         
          // ============== MEM/WB register ==============
 000399   logic        memwb_valid_q;
~000555   ctrl_t       memwb_ctrl_q;
~000828   logic [31:0] memwb_alu_result_q, memwb_mem_rdata_q, memwb_pc4_q;
 000430   logic [31:0] memwb_store_addr_q, memwb_store_data_q;
 000424   logic [4:0]  memwb_rd_addr_q;
         
          // Phase 3: during a memory stall MEM/WB must not retire anything new, but the
          // instruction that was in WB has to stay visible for forwarding to the (frozen)
          // instruction in EX. So on a stall we clear memwb_valid_q (nothing retires,
          // no regfile write) but KEEP the other fields and remember it in memwb_held_q.
 000200   logic        memwb_held_q;
         
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n) begin
 000035       memwb_held_q        <= 1'b0;
 000035       memwb_valid_q       <= 1'b0;
 000035       memwb_ctrl_q        <= '0;
 000035       memwb_alu_result_q  <= 32'd0;
 000035       memwb_mem_rdata_q   <= 32'd0;
 000035       memwb_pc4_q         <= 32'd0;
 000035       memwb_rd_addr_q     <= 5'd0;
 000035       memwb_store_addr_q  <= 32'd0;
 000035       memwb_store_data_q  <= 32'd0;
 001196     end else if (mem_stall) begin
 000511       memwb_held_q        <= memwb_held_q || memwb_valid_q;
 000511       memwb_valid_q       <= 1'b0;
 001196     end else begin
 001196       memwb_held_q        <= 1'b0;
 001196       memwb_valid_q       <= exmem_valid_q;
 001196       memwb_ctrl_q        <= exmem_ctrl_q;
 001196       memwb_alu_result_q  <= exmem_alu_result_q;
 001196       memwb_mem_rdata_q   <= mem_rdata;
 001196       memwb_pc4_q         <= exmem_pc4_q;
 001196       memwb_rd_addr_q     <= exmem_rd_addr_q;
 001196       memwb_store_addr_q  <= exmem_alu_result_q;
 001196       memwb_store_data_q  <= exmem_store_data_q;
            end
          end
         
          // ================= WB =================
          wb_stage wb_stage_inst (
              .ctrl      (memwb_ctrl_q),
              .alu_result(memwb_alu_result_q),
              .mem_rdata (memwb_mem_rdata_q),
              .pc_plus4  (memwb_pc4_q),
              .wb_data   (memwb_wb_data_q)
          );
         
          assign wb_rd_addr = memwb_rd_addr_q;
          assign wb_rd_data = memwb_wb_data_q;
          assign wb_rd_we   = memwb_valid_q && memwb_ctrl_q.reg_write;
         
          // ================= Hazard Unit =================
          hazard_unit hazard_unit_inst (
              .id_rs1_addr    (id_rs1_addr),
              .id_rs2_addr    (id_rs2_addr),
              .idex_rs1_addr  (idex_rs1_addr_q),
              .idex_rs2_addr  (idex_rs2_addr_q),
              .idex_rd_addr   (idex_rd_addr_q),
              .idex_mem_read  (idex_valid_q && idex_ctrl_q.mem_read),
              .exmem_rd_addr  (exmem_rd_addr_q),
              .exmem_reg_write(exmem_valid_q && exmem_ctrl_q.reg_write),
              .memwb_rd_addr  (memwb_rd_addr_q),
              .memwb_reg_write((memwb_valid_q || memwb_held_q) && memwb_ctrl_q.reg_write),
              .fwd_a_sel      (fwd_a_sel),
              .fwd_b_sel      (fwd_b_sel),
              .stall_if       (stall_if),
              .stall_id       (stall_id),
              .bubble_ex      (bubble_ex)
          );
         
          // ============================================================
          // BONUS: pipeline invariant assertions  (Verilator --assert)
          //
          // Immediate assertions evaluated every clock after reset.
          // A violated assertion prints the message and stops the simulation
          // with a non-zero exit code, so run_test.py reports a failure.
          // Wrapped in `ifndef SYNTHESIS: they are checks only, no hardware.
          // ============================================================
        `ifndef SYNTHESIS
          // ---- one-cycle history used by the "next cycle" checks ----
 000134   logic        chk_flush_q;      // a redirect/flush happened last cycle
 000028   logic        chk_trap_q;       // a trap redirect (any cause) happened last cycle
 000024   logic        chk_extrap_q;     // ...caused by a fault INSIDE EX (ecall/illegal/misaligned mem)
 000220   logic        chk_stall_q;      // mem_stall was high last cycle
 000399   logic        chk_retire_q;     // something retired last cycle
~000793   logic [31:0] chk_retire_pc4_q; // MEM/WB pc+4 of that retirement
~000980   logic [31:0] chk_if_pc_q, chk_ifid_pc_q, chk_idex_pc_q, chk_exmem_alu_q;
         
          // Reconstructed "who matches" conditions (independent of hazard_unit)
 000346   logic exmem_match_a, exmem_match_b, memwb_match_a, memwb_match_b;
          assign exmem_match_a = exmem_valid_q && exmem_ctrl_q.reg_write &&
                                 (exmem_rd_addr_q != 5'd0) && (exmem_rd_addr_q == idex_rs1_addr_q);
          assign exmem_match_b = exmem_valid_q && exmem_ctrl_q.reg_write &&
                                 (exmem_rd_addr_q != 5'd0) && (exmem_rd_addr_q == idex_rs2_addr_q);
          assign memwb_match_a = (memwb_valid_q || memwb_held_q) && memwb_ctrl_q.reg_write &&
                                 (memwb_rd_addr_q != 5'd0) && (memwb_rd_addr_q == idex_rs1_addr_q);
          assign memwb_match_b = (memwb_valid_q || memwb_held_q) && memwb_ctrl_q.reg_write &&
                                 (memwb_rd_addr_q != 5'd0) && (memwb_rd_addr_q == idex_rs2_addr_q);
         
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n) begin
 000035       chk_flush_q <= 1'b0; chk_trap_q <= 1'b0; chk_extrap_q <= 1'b0; chk_stall_q <= 1'b0; chk_retire_q <= 1'b0;
 000035       chk_retire_pc4_q <= 32'd0; chk_if_pc_q <= 32'd0; chk_ifid_pc_q <= 32'd0;
 000035       chk_idex_pc_q <= 32'd0; chk_exmem_alu_q <= 32'd0;
            end else begin
              // ---- A1: no instruction retires twice in a row ----
              a1_no_double_retire: assert (!(memwb_valid_q && chk_retire_q &&
                                             memwb_pc4_q == chk_retire_pc4_q))
                else $error("A1: same instruction retired twice (pc+4=%08h)", memwb_pc4_q);
         
              // ---- A2: a squashed (invalid) slot is an inert bubble ----
              a2_idex_bubble_inert: assert (idex_valid_q || idex_ctrl_q == '0)
                else $error("A2: invalid ID/EX slot still carries control signals");
              a2_exmem_bubble_inert: assert (exmem_valid_q || exmem_ctrl_q == '0)
                else $error("A2: invalid EX/MEM slot still carries control signals");
         
              // ---- A3: forwarding only from a real, writing, non-x0 producer ----
              a3_fwd_a_exmem: assert (fwd_a_sel != 2'b01 || exmem_match_a)
                else $error("A3: rs1 forwarded from EX/MEM but no valid producer there");
              a3_fwd_a_memwb: assert (fwd_a_sel != 2'b10 || memwb_match_a)
                else $error("A3: rs1 forwarded from MEM/WB but no valid producer there");
              a3_fwd_b_exmem: assert (fwd_b_sel != 2'b01 || exmem_match_b)
                else $error("A3: rs2 forwarded from EX/MEM but no valid producer there");
              a3_fwd_b_memwb: assert (fwd_b_sel != 2'b10 || memwb_match_b)
                else $error("A3: rs2 forwarded from MEM/WB but no valid producer there");
              // newest value wins: if EX/MEM matches, it must be the one selected
              a3_newest_wins_a: assert (!exmem_match_a || fwd_a_sel == 2'b01)
                else $error("A3: older MEM/WB value chosen over newer EX/MEM value (rs1)");
              a3_newest_wins_b: assert (!exmem_match_b || fwd_b_sel == 2'b01)
                else $error("A3: older MEM/WB value chosen over newer EX/MEM value (rs2)");
         
              // ---- A4: a trap redirects the PC to the handler in exactly 1 cycle ----
              a4_trap_redirect_bounded: assert (!chk_trap_q || if_pc == TRAP_VECTOR)
                else $error("A4: PC is %08h one cycle after a trap, expected handler %08h",
                            if_pc, TRAP_VECTOR);
         
              // ---- A5: the faulting instruction never reaches MEM (precise exception) ----
              // (A jump/branch to a misaligned target is different: the jump itself retires,
              //  the trap is taken when the target is fetched, so it is excluded here.)
              a5_trap_squashes_fault: assert (!chk_extrap_q || (!exmem_valid_q &&
                                              !exmem_ctrl_q.reg_write && !exmem_ctrl_q.mem_write))
                else $error("A5: faulting instruction advanced into EX/MEM");
         
              // ---- A6: every redirect flushes IF/ID and ID/EX ----
              a6_redirect_flushes: assert (!chk_flush_q || (!ifid_valid_q && !idex_valid_q))
                else $error("A6: wrong-path instruction survived a redirect");
         
              // ---- A7: a memory stall freezes the whole pipeline and retires nothing ----
              a7_stall_freezes: assert (!chk_stall_q ||
                                        (if_pc == chk_if_pc_q && ifid_pc_q == chk_ifid_pc_q &&
                                         idex_pc_q == chk_idex_pc_q &&
                                         exmem_alu_result_q == chk_exmem_alu_q && !memwb_valid_q))
                else $error("A7: pipeline moved or retired during a memory stall");
         
              // ---- A8: the fetch PC is always word aligned ----
              a8_pc_aligned: assert (if_pc[1:0] == 2'b00)
                else $error("A8: misaligned fetch PC %08h", if_pc);
         
              // ---- A9: a load-use bubble needs a real load in EX ----
              a9_bubble_needs_load: assert (!bubble_ex || (idex_valid_q && idex_ctrl_q.mem_read))
                else $error("A9: load-use bubble without a load in EX");
         
              // ---- update history ----
              chk_flush_q      <= jump_taken_ex;
              chk_trap_q       <= jump_taken_ex && (ex_trap || ex_target_misaligned);
              chk_extrap_q     <= jump_taken_ex && ex_trap;
              chk_stall_q      <= mem_stall;
              chk_retire_q     <= memwb_valid_q;
              chk_retire_pc4_q <= memwb_pc4_q;
              chk_if_pc_q      <= if_pc;
              chk_ifid_pc_q    <= ifid_pc_q;
              chk_idex_pc_q    <= idex_pc_q;
              chk_exmem_alu_q  <= exmem_alu_result_q;
            end
          end
        `endif
         
        endmodule : core_top
        
