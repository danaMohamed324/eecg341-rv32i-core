# ============================================================
# tlb_pages.s - Phase 3: TLB misses on first touch of a page, hits afterwards
# Pages are 4 KB: page0 = 0x0000, page1 = 0x1000, page2 = 0x2000, page3 = 0x3000
# (the whole 16 KB data memory). Offsets differ per page so the cache lines do not
# conflict with each other (cache index = addr[7:4]).
# Expected: 12 memory accesses -> TLB: 4 misses (first access to each page) + 8 hits
# Run: make test PROGRAM=tb/programs/tlb_pages.s MAX_CYCLES=5000
# ============================================================
    lui  x1, 1             # 0x1000
    lui  x2, 2             # 0x2000
    lui  x3, 3             # 0x3000
    addi x4, x0, 5
    sw   x4, 0(x0)         # page 0: TLB miss
    sw   x4, 4(x0)         # page 0: TLB hit
    sw   x4, 16(x1)        # page 1 @0x1010: TLB miss
    sw   x4, 20(x1)        # page 1: TLB hit
    sw   x4, 32(x2)        # page 2 @0x2020: TLB miss
    sw   x4, 48(x3)        # page 3 @0x3030: TLB miss
    lw   x5, 0(x0)         # TLB hit, cache miss
    lw   x6, 16(x1)        # TLB hit, cache miss
    lw   x7, 32(x2)        # TLB hit, cache miss
    lw   x8, 48(x3)        # TLB hit, cache miss
    lw   x9, 20(x1)        # TLB hit, cache hit (same line as 0x1010)
    lw   x10, 4(x0)        # TLB hit, cache hit (same line as 0x0000)
    add  x11, x5, x6
    add  x11, x11, x7
    add  x11, x11, x8
    add  x11, x11, x9
    add  x11, x11, x10     # 6 * 5 = 30
    ebreak
