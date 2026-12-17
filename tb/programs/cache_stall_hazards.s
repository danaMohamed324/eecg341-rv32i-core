# ============================================================
# cache_stall_hazards.s - Phase 3: pipeline FREEZE correctness (stress test)
# Every hazard below happens while an older load/store is still stuck in MEM
# waiting for a cache miss. Results must equal the golden model exactly.
#   1. forwarding from WB (ALU result and LOAD result) to a frozen EX instr
#   2. load-use right behind a missing load
#   3. taken branch / jal in EX behind a stalled load (redirect must wait)
#   4. ecall in EX behind a stalled load (trap must wait, handler @0x100)
# Run: make test PROGRAM=tb/programs/cache_stall_hazards.s TRAP_VECTOR=0x100 MAX_CYCLES=5000
# ============================================================
    addi x24, x0, 21
    sw   x24, 260(x0)       # mem[0x104] = 21
    addi x1, x0, 5          # A (ALU result)
    lw   x2, 256(x0)        # B: load MISS, stalls in MEM
    add  x3, x1, x1         # C: needs A (now in WB) while B stalls -> 10
    lw   x21, 260(x0)       # A2 (load, cache HIT now, data 21)
    lw   x22, 1536(x0)      # B2: load MISS (0x600)
    add  x23, x21, x21      # C2: needs A2's LOAD data while B2 stalls -> 42
    addi x4, x0, 7
    sw   x4, 512(x0)        # store (write-through)
    lw   x6, 512(x0)        # load MISS
    add  x7, x6, x4         # load-use straight behind the miss -> 14
    lw   x8, 768(x0)        # MISS
    beq  x0, x0, tgt        # taken branch in EX while the load stalls in MEM
    addi x9, x0, 99         # wrong path - must NOT retire
    addi x9, x0, 98         # wrong path - must NOT retire
tgt:
    addi x10, x0, 1
    lw   x11, 1024(x0)      # MISS
    jal  x12, tgt2          # jump in EX while the load stalls in MEM
    addi x13, x0, 97        # wrong path - must NOT retire
tgt2:
    add  x14, x10, x7       # 15
    lw   x15, 1280(x0)      # MISS
    ecall                   # trap in EX behind a stalled load
    addi x16, x0, 96        # must NOT retire
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
# ---- trap handler @ 0x100 (TRAP_VECTOR) ----
    addi x20, x0, 0x77     # marker: handler reached
    sw   x20, 16(x0)
    ebreak
