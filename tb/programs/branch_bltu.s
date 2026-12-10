# ============================================================
# branch_bltu.s — Phase 2 test: BLTU (unsigned)
# x1 = 0xFFFFFFFF is the LARGEST unsigned value, so results
# differ from BLT. Covers taken, not taken, equal, loop.
# Expected: x4=1 x5=2 x6=3 x9=3, mem[4]=3, mem[8]=0
# ============================================================
    addi x1, x0, -1          # 0xFFFFFFFF
    addi x2, x0, 1
    bltu x2, x1, t1          # taken (1 < 0xFFFFFFFF unsigned)
    addi x10, x0, 99         # wrong path
    addi x11, x0, 99         # wrong path
t1:
    addi x4, x0, 1
    bltu x1, x2, bad         # NOT taken (0xFFFFFFFF < 1 is false)
    addi x5, x0, 2           # must execute
    bltu x1, x1, bad         # NOT taken (equal)
    addi x6, x0, 3           # must execute
    bltu x0, x1, t2          # taken (0 < 0xFFFFFFFF)
    addi x10, x0, 98         # wrong path
bad:
    addi x12, x0, 77         # must never execute
t2:
    addi x3, x0, 4           # limit
    addi x8, x0, 1           # i
    addi x9, x0, 0
loop:
    addi x9, x9, 1
    addi x8, x8, 1
    bltu x8, x3, loop        # backward taken while i < 4 (unsigned)
    sw   x9, 4(x0)           # mem[4] = 3
    add  x13, x10, x11
    add  x13, x13, x12
    sw   x13, 8(x0)          # mem[8] = 0
    ebreak