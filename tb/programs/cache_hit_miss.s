# ============================================================
# cache_hit_miss.s - Phase 3: cache miss followed by hits (spatial + temporal locality)
# Cache: 16 sets x 16-byte lines, direct-mapped, write-through, no-write-allocate.
# Stores never allocate, so the FIRST load of each line is a miss, then hits.
#   line A = 0x100..0x10F (words 256,260,264,268)   line B = 0x110..0x11F
# Expected: 7 loads -> 2 misses (first lw of line A, first lw of line B) + 5 hits
#           (hit rate 71.4%).  x11 = 33, x12 = 77, x13 = 33
# Run: make test PROGRAM=tb/programs/cache_hit_miss.s MAX_CYCLES=5000
# ============================================================
    addi x1, x0, 11
    addi x2, x0, 22
    addi x3, x0, 33
    addi x4, x0, 44
    sw   x1, 256(x0)       # store misses (no allocate): memory only
    sw   x2, 260(x0)
    sw   x3, 264(x0)
    sw   x4, 268(x0)
    lw   x5, 256(x0)       # MISS  -> whole line A is fetched
    lw   x6, 260(x0)       # hit   (same line, spatial locality)
    lw   x7, 264(x0)       # hit
    lw   x8, 268(x0)       # hit
    lw   x9, 256(x0)       # hit   (temporal locality)
    lw   x10, 256(x0)      # hit
    add  x11, x5, x6       # 11 + 22 = 33
    add  x12, x7, x8       # 33 + 44 = 77
    sw   x11, 272(x0)      # line B: store miss
    lw   x13, 272(x0)      # MISS  -> line B fetched, x13 = 33
    ebreak
