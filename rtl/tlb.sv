// ============================================================
// tlb.sv — PHASE 3: Translation Lookaside Buffer + page walker
// ------------------------------------------------------------
// tlb          : fully associative, ENTRIES entries, FIFO replacement.
//                Lookup is combinational (hit -> paddr in the same cycle).
// page_walker  : single-level page table walk. On a TLB miss it spends
//                WALK_LATENCY cycles "reading the PTE" and then pulses
//                refill_en with the VPN -> PPN mapping.
//
// The page table is a small hardware table initialised to an IDENTITY
// mapping (PPN = VPN). VPNs outside the table also map to themselves, so
// a program can never hang on a missing PTE. Because the golden model has
// no address translation, identity mapping keeps the retirement trace
// identical: the TLB only changes timing, never results.
// ============================================================
module tlb #(
    parameter int ENTRIES   = 8,
    parameter int PAGE_BITS = 12  // 4 KB pages
) (
    input  logic        clk,
    input  logic        rst_n,

    // Translation lookup
    input  logic        lookup_valid,
    input  logic        lookup_done,   // the request that is being looked up leaves the stage this cycle
    input  logic [31:0] vaddr,
    output logic        tlb_hit,
    output logic [31:0] paddr,

    // Refill interface (from the page walker)
    input  logic        refill_en,
    input  logic [31-PAGE_BITS:0] refill_vpn,
    input  logic [31-PAGE_BITS:0] refill_ppn,

    // Statistics (one count per completed request)
    output logic [31:0] stat_hit,
    output logic [31:0] stat_miss
);

  localparam int VPN_W = 32 - PAGE_BITS;
  localparam int PTR_W = $clog2(ENTRIES);

  logic [VPN_W-1:0]    vpn_q   [ENTRIES];
  logic [VPN_W-1:0]    ppn_q   [ENTRIES];
  logic [ENTRIES-1:0]  valid_q;
  logic [PTR_W-1:0]    ptr_q;        // FIFO: next entry to replace
  logic                had_miss_q;   // current request needed a refill

  // ---------------- lookup (combinational) ----------------
  logic [VPN_W-1:0] vpn;
  logic             match;
  logic [VPN_W-1:0] match_ppn;

  assign vpn = vaddr[31:PAGE_BITS];

  always_comb begin
    match     = 1'b0;
    match_ppn = '0;
    for (int i = 0; i < ENTRIES; i++) begin
      if (valid_q[i] && (vpn_q[i] == vpn)) begin
        match     = 1'b1;
        match_ppn = ppn_q[i];
      end
    end
  end

  assign tlb_hit = lookup_valid && match;
  assign paddr   = {match ? match_ppn : vpn, vaddr[PAGE_BITS-1:0]};

  // ---------------- refill / statistics ----------------
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      valid_q    <= '0;
      ptr_q      <= '0;
      had_miss_q <= 1'b0;
      stat_hit   <= 32'd0;
      stat_miss  <= 32'd0;
    end else begin
      if (refill_en) begin
        vpn_q[ptr_q]   <= refill_vpn;
        ppn_q[ptr_q]   <= refill_ppn;
        valid_q[ptr_q] <= 1'b1;
        ptr_q          <= ptr_q + PTR_W'(1);
        had_miss_q     <= 1'b1;
      end
      if (lookup_done) begin
        had_miss_q <= 1'b0;
        if (had_miss_q) stat_miss <= stat_miss + 32'd1;
        else            stat_hit  <= stat_hit  + 32'd1;
      end
    end
  end

endmodule : tlb


// ============================================================
// page_walker — single-level page table walk
// ============================================================
module page_walker #(
    parameter int PAGE_BITS    = 12,
    parameter int PT_ENTRIES   = 16, // PTEs in the table (covers the first 16 pages)
    parameter int WALK_LATENCY = 3   // cycles to read the PTE (>= 1)
) (
    input  logic        clk,
    input  logic        rst_n,

    input  logic        walk_req,    // TLB missed for vaddr
    input  logic [31:0] vaddr,

    output logic        refill_en,
    output logic [31-PAGE_BITS:0] refill_vpn,
    output logic [31-PAGE_BITS:0] refill_ppn
);

  localparam int VPN_W = 32 - PAGE_BITS;
  localparam int PT_W  = $clog2(PT_ENTRIES);

  // The page table: one PTE per virtual page (identity mapped at start-up)
  logic [VPN_W-1:0]    pte_ppn   [PT_ENTRIES];
  logic [PT_ENTRIES-1:0] pte_valid;

  initial begin
    for (int i = 0; i < PT_ENTRIES; i++) begin
      pte_ppn[i]   = VPN_W'(i);
      pte_valid[i] = 1'b1;
    end
  end

  logic [VPN_W-1:0] vpn;
  assign vpn = vaddr[31:PAGE_BITS];

  // PTE read (out-of-range / invalid -> identity so the core never hangs)
  logic [VPN_W-1:0] pte_data;
  always_comb begin
    pte_data = vpn;
    if (vpn < VPN_W'(PT_ENTRIES)) begin
      if (pte_valid[vpn[PT_W-1:0]]) pte_data = pte_ppn[vpn[PT_W-1:0]];
    end
  end

  // Fixed-latency walk counter
  logic [3:0] cnt_q;
  assign refill_en  = walk_req && (cnt_q == 4'(WALK_LATENCY - 1));
  assign refill_vpn = vpn;
  assign refill_ppn = pte_data;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n)                       cnt_q <= 4'd0;
    else if (!walk_req || refill_en)  cnt_q <= 4'd0;
    else                              cnt_q <= cnt_q + 4'd1;
  end

endmodule : page_walker
