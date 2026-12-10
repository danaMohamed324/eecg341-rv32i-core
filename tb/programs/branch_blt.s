# ============================================================
# branch_blt.s — Phase 2 test: BLT (signed)
# Covers: negative < positive, positive !< negative, equal,
# negative vs negative, backward loop with negative counter.
# Expected: x4=1 x5=2 x6=3 x9=3, mem[4]=3, mem[8]=0
# ============================================================
    addi x1, x0, -1
    addi x2, x0, 1
    blt  x1, x2, t1          # taken (-1 < 1 signed)
    addi x10, x0, 99         # wrong path
    addi x11, x0, 99         # wrong path
t1:
    addi x4, x0, 1
    blt  x2, x1, bad         # NOT taken (1 < -1 is false)
    addi x5, x0, 2           # must execute
    blt  x1, x1, bad         # NOT taken (equal)
    addi x6, x0, 3           # must execute
    addi x3, x0, -5
    blt  x3, x1, t2          # taken (-5 < -1)
    addi x10, x0, 98         # wrong path
bad:
    addi x12, x0, 77         # must never execute
t2:
    addi x8, x0, -3          # loop counter (negative)
    addi x9, x0, 0
loop:
    addi x9, x9, 1
    addi x8, x8, 1
    blt  x8, x0, loop        # backward taken while x8 < 0
    sw   x9, 4(x0)           # mem[4] = 3
    add  x13, x10, x11
    add  x13, x13, x12
    sw   x13, 8(x0)          # mem[8] = 0
    ebreak