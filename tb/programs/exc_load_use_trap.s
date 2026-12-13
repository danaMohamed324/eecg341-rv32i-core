# Load-use stall followed by misaligned load: stall/forward + trap interplay
# Run: make test PROGRAM=tb/programs/exc_load_use_trap.s TRAP_VECTOR=0x100
    addi x1, x0, 4
    sw   x1, 0(x0)
    lw   x2, 0(x0)         # x2 = 4
    lw   x3, 1(x2)         # load-use + addr = 5 -> misaligned trap
    addi x4, x0, 99
# ---- padding so the handler lands at byte address 0x100 ----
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
