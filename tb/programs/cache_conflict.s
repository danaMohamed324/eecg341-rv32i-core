# ============================================================
# cache_conflict.s - Phase 3: conflict misses in a direct-mapped cache
# Addresses 0x100 and 0x200 have the same index (addr[7:4] = 0) but different
# tags, so they keep evicting each other (thrashing) inside the loop.
# Then a sequential walk over one line shows 1 miss + 3 hits for comparison.
# Expected: loop 3 iterations -> 6 load MISSES, x5 = 3*(7+9) = 48
#           then lw 0x300 miss + 3 hits in the same line.
# Run: make test PROGRAM=tb/programs/cache_conflict.s MAX_CYCLES=5000
# ============================================================
    addi x1, x0, 7
    addi x2, x0, 9
    sw   x1, 256(x0)       # A @0x100 = 7
    sw   x2, 512(x0)       # B @0x200 = 9
    addi x10, x0, 3        # loop counter
    addi x5, x0, 0         # running sum
loop:
    lw   x3, 256(x0)       # A  (miss: B evicted it)
    lw   x4, 512(x0)       # B  (miss: A evicted it)
    add  x5, x5, x3
    add  x5, x5, x4
    addi x10, x10, -1
    bne  x10, x0, loop
    addi x6, x0, 100
    sw   x6, 768(x0)       # 0x300 (same index 0 again, new tag)
    sw   x5, 772(x0)
    lw   x7, 768(x0)       # MISS
    lw   x8, 772(x0)       # hit (x8 = 48)
    lw   x9, 768(x0)       # hit
    ebreak
