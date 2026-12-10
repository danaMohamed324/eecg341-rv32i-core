# ============================================================
# branch_bgeu.s — Phase 2 test: BGEU (unsigned)
# x1 = 0xFFFFFFFF is the LARGEST unsigned value, so results
# differ from BGE. Covers taken, not taken, equal, loop.
# Expected: x4=1 x5=2 x9=3, mem[4]=3, mem[8]=0
# ============================================================
    addi x1, x0, -1          # 0xFFFFFFFF
    addi x2, x0, 1
    bgeu x1, x2, t1          # taken (0xFFFFFFFF >= 1 unsigned)
    addi x10, x0, 99         # wrong path
    addi x11, x0, 99         # wrong path
t1:
    addi x4, x0, 1
    bgeu x2, x1, bad         # NOT taken (1 >= 0xFFFFFFFF is false)
    addi x5, x0, 2           # must execute
    bgeu x1, x1, t2          # taken (equal)
    addi x10, x0, 98         # wrong path
bad:
    addi x12, x0, 77         # must never execute
t2:
    addi x6, x0, 1           # threshold
    addi x8, x0, 3           # loop counter
    addi x9, x0, 0
loop:
    addi x9, x9, 1
    addi x8, x8, -1
    bgeu x8, x6, loop        # backward taken while counter >= 1 (unsigned)
    sw   x9, 4(x0)           # mem[4] = 3
    add  x13, x10, x11
    add  x13, x13, x12
    sw   x13, 8(x0)          # mem[8] = 0
    ebreak