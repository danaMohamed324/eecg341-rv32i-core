# ============================================================
# hazard_rs2.s - forwarding on rs2 only
# read rs2 after writing in the same register
# ============================================================
    addi x1, x0, 7
    nop
    nop
    nop
    addi x2, x0, 9
    add  x3, x1, x2                 # x3 = 7 the correct is 16
    
    ebreak
