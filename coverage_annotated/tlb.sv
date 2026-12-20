//      // verilator_coverage annotation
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
 003449     input  logic        clk,
 000035     input  logic        rst_n,
        
            // Translation lookup
 000164     input  logic        lookup_valid,
 000222     input  logic        lookup_done,   // the request that is being looked up leaves the stage this cycle
 000430     input  logic [31:0] vaddr,
 000170     output logic        tlb_hit,
 000430     output logic [31:0] paddr,
        
            // Refill interface (from the page walker)
 000070     input  logic        refill_en,
 000072     input  logic [31-PAGE_BITS:0] refill_vpn,
 000072     input  logic [31-PAGE_BITS:0] refill_ppn,
        
            // Statistics (one count per completed request)
~000100     output logic [31:0] stat_hit,
~000035     output logic [31:0] stat_miss
        );
        
          localparam int VPN_W = 32 - PAGE_BITS;
          localparam int PTR_W = $clog2(ENTRIES);
        
~000001   logic [VPN_W-1:0]    vpn_q   [ENTRIES];
~000001   logic [VPN_W-1:0]    ppn_q   [ENTRIES];
~000032   logic [ENTRIES-1:0]  valid_q;
 000035   logic [PTR_W-1:0]    ptr_q;        // FIFO: next entry to replace
 000070   logic                had_miss_q;   // current request needed a refill
        
          // ---------------- lookup (combinational) ----------------
 000072   logic [VPN_W-1:0] vpn;
 000050   logic             match;
~000010   logic [VPN_W-1:0] match_ppn;
        
          assign vpn = vaddr[31:PAGE_BITS];
        
 001777   always_comb begin
 001777     match     = 1'b0;
 001777     match_ppn = '0;
 014216     for (int i = 0; i < ENTRIES; i++) begin
 013388       if (valid_q[i] && (vpn_q[i] == vpn)) begin
 000828         match     = 1'b1;
 000828         match_ppn = ppn_q[i];
              end
            end
          end
        
          assign tlb_hit = lookup_valid && match;
          assign paddr   = {match ? match_ppn : vpn, vaddr[PAGE_BITS-1:0]};
        
          // ---------------- refill / statistics ----------------
 001742   always_ff @(posedge clk or negedge rst_n) begin
 001707     if (!rst_n) begin
 000035       valid_q    <= '0;
 000035       ptr_q      <= '0;
 000035       had_miss_q <= 1'b0;
 000035       stat_hit   <= 32'd0;
 000035       stat_miss  <= 32'd0;
 001707     end else begin
 001672       if (refill_en) begin
 000035         vpn_q[ptr_q]   <= refill_vpn;
 000035         ppn_q[ptr_q]   <= refill_ppn;
 000035         valid_q[ptr_q] <= 1'b1;
 000035         ptr_q          <= ptr_q + PTR_W'(1);
 000035         had_miss_q     <= 1'b1;
              end
 001572       if (lookup_done) begin
 000135         had_miss_q <= 1'b0;
 000100         if (had_miss_q) stat_miss <= stat_miss + 32'd1;
 000100         else            stat_hit  <= stat_hit  + 32'd1;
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
 003449     input  logic        clk,
 000035     input  logic        rst_n,
        
 000070     input  logic        walk_req,    // TLB missed for vaddr
 000430     input  logic [31:0] vaddr,
        
 000070     output logic        refill_en,
 000072     output logic [31-PAGE_BITS:0] refill_vpn,
 000072     output logic [31-PAGE_BITS:0] refill_ppn
        );
        
          localparam int VPN_W = 32 - PAGE_BITS;
          localparam int PT_W  = $clog2(PT_ENTRIES);
        
          // The page table: one PTE per virtual page (identity mapped at start-up)
          logic [VPN_W-1:0]    pte_ppn   [PT_ENTRIES];
 000035   logic [PT_ENTRIES-1:0] pte_valid;
        
 000035   initial begin
 000560     for (int i = 0; i < PT_ENTRIES; i++) begin
 000560       pte_ppn[i]   = VPN_W'(i);
 000560       pte_valid[i] = 1'b1;
            end
          end
        
 000072   logic [VPN_W-1:0] vpn;
          assign vpn = vaddr[31:PAGE_BITS];
        
          // PTE read (out-of-range / invalid -> identity so the core never hangs)
 000072   logic [VPN_W-1:0] pte_data;
 001777   always_comb begin
 001777     pte_data = vpn;
 001721     if (vpn < VPN_W'(PT_ENTRIES)) begin
~001721       if (pte_valid[vpn[PT_W-1:0]]) pte_data = pte_ppn[vpn[PT_W-1:0]];
            end
          end
        
          // Fixed-latency walk counter
~000070   logic [3:0] cnt_q;
          assign refill_en  = walk_req && (cnt_q == 4'(WALK_LATENCY - 1));
          assign refill_vpn = vpn;
          assign refill_ppn = pte_data;
        
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n)                       cnt_q <= 4'd0;
 001637     else if (!walk_req || refill_en)  cnt_q <= 4'd0;
 000070     else                              cnt_q <= cnt_q + 4'd1;
          end
        
        endmodule : page_walker
        
