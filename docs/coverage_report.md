# Functional coverage report

48 / 48 bins hit (100.0%) over 35 test programs.

| Group | Bin | Hits | Tests that hit it |
|---|---|---:|---|
| hazard | fwd_rs1_from_exmem | 179 | bonus_isa_alu, bonus_jalr_link, bonus_mem_sizes, branch_beq ... |
| hazard | fwd_rs1_from_memwb | 26 | bonus_mem_sizes, branch_beq, branch_bgeu, branch_blt ... |
| hazard | fwd_rs2_from_exmem | 84 | bonus_jalr_link, bonus_mem_sizes, branch_beq, branch_bge ... |
| hazard | fwd_rs2_from_memwb | 118 | bonus_mem_sizes, branch_beq, branch_bge, branch_bltu ... |
| hazard | fwd_both_operands | 22 | bonus_mem_sizes, branch_beq, branch_bge, branch_bgeu ... |
| hazard | fwd_newest_wins_waw | 10 | branch_beq, branch_bge, branch_bgeu, branch_blt ... |
| hazard | link_value_wb_bypass | 2 | bonus_jalr_link |
| hazard | fwd_load_result | 25 | bonus_mem_sizes, cache_conflict, cache_predictor_loop, cache_stall_hazards ... |
| hazard | fwd_into_store_data | 49 | bonus_jalr_link, bonus_mem_sizes, branch_beq, branch_bge ... |
| hazard | fwd_into_branch | 152 | branch_beq, branch_bge, branch_bgeu, branch_blt ... |
| hazard | load_use_stall | 17 | cache_predictor_loop, cache_stall_hazards, exc_load_use_trap, hazard_load ... |
| branch | beq_taken | 10 | branch_beq, branch_bge, cache_stall_hazards, exc_branch_misaligned |
| branch | beq_not_taken | 4 | branch_beq |
| branch | bne_taken | 113 | branch_bne, cache_conflict, cache_predictor_loop, predictor_loop ... |
| branch | bne_not_taken | 18 | branch_bne, cache_conflict, cache_predictor_loop, exc_branch_misaligned ... |
| branch | blt_taken | 4 | branch_blt |
| branch | blt_not_taken | 3 | branch_blt |
| branch | bge_taken | 5 | branch_bge |
| branch | bge_not_taken | 2 | branch_bge |
| branch | bltu_taken | 4 | branch_bltu |
| branch | bltu_not_taken | 3 | branch_bltu |
| branch | bgeu_taken | 4 | branch_bgeu |
| branch | bgeu_not_taken | 2 | branch_bgeu |
| branch | pred_correct_taken | 110 | branch_beq, branch_bge, branch_bgeu, branch_blt ... |
| branch | pred_correct_not_taken | 12 | branch_beq, branch_bge, branch_bgeu, branch_blt ... |
| branch | mispredict_predicted_not_taken | 30 | branch_beq, branch_bge, branch_bgeu, branch_blt ... |
| branch | mispredict_predicted_taken | 20 | branch_bge, branch_bgeu, branch_blt, branch_bltu ... |
| branch | backward_taken | 122 | branch_beq, branch_bge, branch_bgeu, branch_blt ... |
| branch | jal | 3 | bonus_jalr_link, cache_stall_hazards, exc_jump_misaligned |
| branch | jalr | 2 | bonus_jalr_link |
| exception | ecall | 2 | cache_stall_hazards, exc_ecall |
| exception | illegal_instruction | 6 | exc_illegal, exc_illegal_rtype, illegal_branch, illegal_load ... |
| exception | misaligned_load | 3 | exc_load_use_trap, exc_misaligned_lh, exc_misaligned_load |
| exception | misaligned_store | 1 | exc_misaligned_store |
| exception | misaligned_jump_target | 1 | exc_jump_misaligned |
| exception | misaligned_branch_target | 1 | exc_branch_misaligned |
| exception | trap_flushes_pipeline | 12 | cache_stall_hazards, exc_ecall, exc_illegal, exc_illegal_rtype ... |
| exception | trap_during_load_use_bubble | 1 | exc_load_use_trap |
| memory | dcache_load_hit | 25 | bonus_mem_sizes, cache_conflict, cache_hit_miss, cache_stall_hazards ... |
| memory | dcache_load_miss | 37 | bonus_mem_sizes, cache_conflict, cache_hit_miss, cache_predictor_loop ... |
| memory | dcache_store_hit | 5 | bonus_mem_sizes, hazard_load |
| memory | dcache_store_miss | 68 | bonus_isa_alu, bonus_jalr_link, bonus_mem_sizes, branch_beq ... |
| memory | tlb_hit | 100 | bonus_mem_sizes, branch_beq, branch_bge, branch_bgeu ... |
| memory | tlb_miss_page_walk | 35 | bonus_isa_alu, bonus_jalr_link, bonus_mem_sizes, branch_beq ... |
| memory | stall_cycle | 511 | bonus_isa_alu, bonus_jalr_link, bonus_mem_sizes, branch_beq ... |
| memory | stall_with_forwarding_pending | 62 | bonus_mem_sizes, cache_conflict, cache_stall_hazards, exc_misaligned_store ... |
| memory | stall_with_branch_in_ex | 9 | cache_stall_hazards |
| memory | stall_with_load_use_bubble | 9 | cache_stall_hazards, exc_load_use_trap, sample_hazards |
