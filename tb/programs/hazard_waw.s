# ============================================================
# hazard_waw.s - priority: same rd written twice, consumer must get the newest
# ============================================================
    addi x1, x0, 1
    addi x1, x0, 2
    add  x2, x1, x1      # x2 = 2 the correct is 4
    ebreak
    