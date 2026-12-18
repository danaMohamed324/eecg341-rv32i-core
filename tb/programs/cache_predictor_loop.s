# ============================================================
# cache_predictor_loop.s - Phase 3 + Member 5: loops whose branches are PREDICTED
# while loads keep missing in the cache (pipeline frozen).
# Each iteration touches a new 16-byte line (stride 16) -> a load miss every time,
# so the predicted-taken backward branch sits in ID/EX while MEM is stalled.
# Expected: x5 = 1+2+...+12 = 78 (data[i] = i+1), x7 = 12 iterations
# Run: make test PROGRAM=tb/programs/cache_predictor_loop.s MAX_CYCLES=5000
# ============================================================
    addi x1, x0, 0         # pointer
    addi x2, x0, 12        # count
    addi x3, x0, 0         # i
init:
    addi x4, x3, 1
    sw   x4, 512(x1)       # data[i] = i+1 at 0x200 + 16*i
    addi x1, x1, 16
    addi x3, x3, 1
    bne  x3, x2, init      # predicted taken after the first iterations
    addi x1, x0, 0
    addi x3, x0, 0
    addi x5, x0, 0
loop:
    lw   x6, 512(x1)       # MISS every iteration (new line)
    add  x5, x5, x6
    addi x1, x1, 16
    addi x3, x3, 1
    bne  x3, x2, loop      # predicted taken while the load stalls
    addi x7, x3, 0
    sw   x5, 4(x0)
    ebreak
