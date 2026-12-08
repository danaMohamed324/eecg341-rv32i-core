# ============================================================
# hazard_load_store.s - load-use hazard feeding a store
# ============================================================
    addi x1, x0, 5
    nop
    nop
    nop
    sw   x1, 0(x0)      # mem[0] = 5
    nop
    nop
    nop
    lw   x2, 0(x0)      # x2 = 5
    sw   x2, 4(x0)      # load-error: correct mem[4] = 5
    ebreak
