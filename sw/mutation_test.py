"""
mutation_test.py - Bonus: prove that the pipeline assertions in rtl/core_top.sv can fail.

Each mutation copies the project to /tmp, injects ONE realistic bug, rebuilds, runs a
test program that exercises it, and reports which assertion fired.
Usage: python3 sw/mutation_test.py [mutation_name ...]   (default: all)
"""
import sys, shutil, subprocess, os, re
SRC=os.getcwd()
M={
 'M1_no_flush_ifid': ('rtl/core_top.sv',
    "    end else if (jump_taken_ex) begin\n      // Flush wrong-path instruction (jump or taken branch)\n      ifid_valid_q <= 1'b0;\n      ifid_pc_q    <= 32'd0;\n      ifid_instr_q <= 32'h0000_0013;\n    end else if (!stall_id) begin",
    "    end else if (!stall_id) begin", 'branch_blt'),
 'M2_old_value_wins': ('rtl/hazard_unit.sv',
    "  if (exmem_reg_write && exmem_rd_addr != 0 && exmem_rd_addr == idex_rs1_addr)\n    fwd_a_sel = 2'b01;\n  else if (memwb_reg_write && memwb_rd_addr != 0 && memwb_rd_addr == idex_rs1_addr)\n    fwd_a_sel = 2'b10;",
    "  if (memwb_reg_write && memwb_rd_addr != 0 && memwb_rd_addr == idex_rs1_addr)\n    fwd_a_sel = 2'b10;\n  else if (exmem_reg_write && exmem_rd_addr != 0 && exmem_rd_addr == idex_rs1_addr)\n    fwd_a_sel = 2'b01;", 'hazard_waw'),
 'M3_wrong_trap_target': ('rtl/core_top.sv',
    "(ex_trap || ex_target_misaligned) ? TRAP_VECTOR : ex_redirect_target;",
    "(ex_trap || ex_target_misaligned) ? (TRAP_VECTOR + 32'd4) : ex_redirect_target;", 'exc_ecall'),
 'M4_fault_not_squashed': ('rtl/core_top.sv',
    "    end else if (ex_trap) begin\n      exmem_valid_q      <= 1'b0;", "    end else if (1'b0) begin\n      exmem_valid_q      <= 1'b0;", 'exc_illegal'),
 'M5_stall_does_not_freeze_ifid': ('rtl/core_top.sv',
    "    end else if (mem_stall) begin\n      // Phase 3: memory stage busy -> hold (jump_taken_ex is also blocked while stalled)\n    end else if (jump_taken_ex) begin",
    "    end else if (jump_taken_ex) begin", 'cache_hit_miss'),
 'M6_squashed_slot_keeps_ctrl': ('rtl/core_top.sv',
    "    end else if (ex_trap) begin\n      exmem_valid_q      <= 1'b0;\n      exmem_ctrl_q       <= '0;\n", "    end else if (ex_trap) begin\n      exmem_valid_q      <= 1'b0;\n", 'exc_misaligned_load'),
 'M7_retire_during_stall': ('rtl/core_top.sv',
    "      memwb_held_q        <= memwb_held_q || memwb_valid_q;\n      memwb_valid_q       <= 1'b0;\n", "      memwb_held_q        <= memwb_held_q || memwb_valid_q;\n", 'cache_hit_miss'),
 'M8_misaligned_fetch_pc': ('rtl/core_top.sv',
    "(ex_trap || ex_target_misaligned) ? TRAP_VECTOR : ex_redirect_target;",
    "(ex_trap || ex_target_misaligned) ? TRAP_VECTOR : (ex_redirect_target + 32'd2);", 'branch_blt'),
 'M9_bubble_without_load': ('rtl/core_top.sv',
    ".idex_mem_read  (idex_valid_q && idex_ctrl_q.mem_read),", ".idex_mem_read  (idex_valid_q),", 'hazard_chain'),
}
sel=sys.argv[1:] or list(M)
for name in sel:
    f,old,new,prog=M[name]
    d=f'/tmp/mut_{name}'; shutil.rmtree(d,ignore_errors=True); shutil.copytree(SRC,d,ignore=shutil.ignore_patterns('obj_dir*','.git','*.vcd'))
    s=open(f'{d}/{f}').read()
    assert old in s, f'{name}: pattern not found'
    open(f'{d}/{f}','w').write(s.replace(old,new))
    b=subprocess.run(['make','build'],cwd=d,capture_output=True,text=True)
    if b.returncode: print(name,'BUILD FAIL',b.stdout[-600:],b.stderr[-300:]); continue
    subprocess.run(['python3','sw/asm.py',f'tb/programs/{prog}.s'],cwd=d,capture_output=True)
    r=subprocess.run(['obj_dir/Vtb_core',f'+PROGRAM=tb/programs/{prog}.hex','+MAX_CYCLES=3000'],cwd=d,capture_output=True,text=True)
    out=(r.stdout+r.stderr)
    m=re.search(r'Assertion failed in \S+\.(\w+): (.*)',out)
    # also check the plain golden-model result
    t=subprocess.run(['python3','sw/run_test.py',f'tb/programs/{prog}.s','--sim','obj_dir/Vtb_core','--max-cycles','3000','--trap-vector','0x100'],cwd=d,capture_output=True,text=True)
    gold='PASS' if 'PASS:' in t.stdout else 'FAIL/abort'
    print(f'{name:32s} test={prog:16s} assertion={"%s -> %s"%(m.group(1),m.group(2)) if m else "NONE FIRED"} | run_test: {gold}')
