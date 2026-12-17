// ============================================================
// tb_tlb.sv — Stand-alone self-checking unit test for rtl/tlb.sv
// Run with:  make test_tlb
// Part A tests the TLB alone (manual refills, non-identity mappings).
// Part B tests TLB + page_walker together (identity page table).
// ============================================================
`timescale 1ns/1ps

module tb_tlb;

  localparam int ENTRIES   = 8;
  localparam int PAGE_BITS = 12;
  localparam int WALK_LAT  = 3;

  logic clk = 1'b0;
  logic rst_n = 1'b0;
  always #5 clk <= ~clk;

  logic        lookup_valid = 0, lookup_done = 0, refill_en_m = 0;
  logic [31:0] vaddr = 0;
  logic        tlb_hit;
  logic [31:0] paddr;
  logic [19:0] refill_vpn_m = 0, refill_ppn_m = 0;
  logic [31:0] stat_hit, stat_miss;

  // Refill comes either from the testbench (part A) or from the walker (part B)
  logic        use_walker = 0;
  logic        walk_refill_en;
  logic [19:0] walk_vpn, walk_ppn;
  logic        refill_en;
  logic [19:0] refill_vpn, refill_ppn;

  assign refill_en  = use_walker ? walk_refill_en : refill_en_m;
  assign refill_vpn = use_walker ? walk_vpn       : refill_vpn_m;
  assign refill_ppn = use_walker ? walk_ppn       : refill_ppn_m;

  tlb #(.ENTRIES(ENTRIES), .PAGE_BITS(PAGE_BITS)) dut (
      .clk(clk), .rst_n(rst_n),
      .lookup_valid(lookup_valid), .lookup_done(lookup_done), .vaddr(vaddr),
      .tlb_hit(tlb_hit), .paddr(paddr),
      .refill_en(refill_en), .refill_vpn(refill_vpn), .refill_ppn(refill_ppn),
      .stat_hit(stat_hit), .stat_miss(stat_miss)
  );

  page_walker #(.PAGE_BITS(PAGE_BITS), .WALK_LATENCY(WALK_LAT)) walker (
      .clk(clk), .rst_n(rst_n),
      .walk_req(use_walker && lookup_valid && !tlb_hit), .vaddr(vaddr),
      .refill_en(walk_refill_en), .refill_vpn(walk_vpn), .refill_ppn(walk_ppn)
  );

  int errors = 0;

  task automatic check(input string what, input logic [31:0] got, input logic [31:0] exp);
    if (got !== exp) begin
      errors++;
      $display("  FAIL %-40s got=%08h expected=%08h", what, got, exp);
    end else begin
      $display("  ok   %-40s %08h", what, got);
    end
  endtask

  // Manual refill (part A)
  task automatic refill(input logic [19:0] vpn, input logic [19:0] ppn);
    @(negedge clk);
    refill_vpn_m = vpn; refill_ppn_m = ppn; refill_en_m = 1'b1;
    @(negedge clk);
    refill_en_m = 1'b0;
  endtask

  // Combinational probe (no counting)
  task automatic probe(input logic [31:0] va, output logic hit, output logic [31:0] pa);
    @(negedge clk);
    vaddr = va; lookup_valid = 1'b1;
    #1;
    hit = tlb_hit; pa = paddr;
    lookup_valid = 1'b0;
  endtask

  logic        h;
  logic [31:0] pa;
  int          waited;

  initial begin
    repeat (3) @(negedge clk);
    rst_n = 1'b1;
    @(negedge clk);

    $display("== Part A1: empty TLB misses ==");
    probe(32'h0000_5ABC, h, pa);
    check("miss on empty TLB", 32'(h), 32'd0);

    $display("== Part A2: refill then hit with non-identity mapping ==");
    refill(20'd5, 20'd9);                    // VPN 5 -> PPN 9
    probe(32'h0000_5ABC, h, pa);
    check("hit after refill",        32'(h), 32'd1);
    check("paddr = {PPN 9, offset}", pa,     32'h0000_9ABC);
    probe(32'h0000_6ABC, h, pa);
    check("other page still misses", 32'(h), 32'd0);

    $display("== Part A3: fill all %0d entries, FIFO eviction ==", ENTRIES);
    for (int i = 0; i < ENTRIES; i++) refill(20'(100 + i), 20'(200 + i));
    // VPN 5 was the first entry written and has been overwritten by VPN 100 (FIFO ptr wrapped once)
    probe(32'(5 << PAGE_BITS), h, pa);
    check("oldest entry (VPN 5) evicted", 32'(h), 32'd0);
    for (int i = 1; i < ENTRIES; i++) begin
      probe(32'((100 + i) << PAGE_BITS) | 32'h123, h, pa);
      check($sformatf("VPN %0d hits", 100 + i), 32'(h), 32'd1);
      check($sformatf("VPN %0d paddr", 100 + i), pa, 32'((200 + i) << PAGE_BITS) | 32'h123);
    end
    // Entry order now: e0=VPN107 (replaced VPN 5), e1=VPN100, e2=VPN101 ... e7=VPN106; FIFO ptr -> e1
    probe(32'(100 << PAGE_BITS), h, pa);
    check("VPN 100 still present before refill", 32'(h), 32'd1);
    refill(20'd300, 20'd400);                // evicts VPN 100 (oldest remaining entry)
    probe(32'(100 << PAGE_BITS), h, pa);
    check("FIFO victim (VPN 100) evicted", 32'(h), 32'd0);
    probe(32'(101 << PAGE_BITS), h, pa);
    check("VPN 101 survives", 32'(h), 32'd1);
    probe(32'(300 << PAGE_BITS), h, pa);
    check("new entry (VPN 300) hits", 32'(h), 32'd1);

    $display("== Part B: TLB + page walker (identity page table) ==");
    // reset to a clean TLB and clean counters
    use_walker = 1'b1;
    rst_n = 1'b0; repeat (2) @(negedge clk); rst_n = 1'b1; @(negedge clk);

    for (int pg = 0; pg < 4; pg++) begin
      // first touch: miss -> walk -> hit
      @(negedge clk);
      vaddr = 32'((pg << PAGE_BITS) | 32'h0F0); lookup_valid = 1'b1; lookup_done = 1'b0;
      waited = 0;
      while (!tlb_hit) begin
        @(negedge clk);
        waited++;
      end
      check($sformatf("page %0d walk wait (cycles)", pg), 32'(waited), 32'(WALK_LAT));
      check($sformatf("page %0d identity paddr", pg), paddr, 32'((pg << PAGE_BITS) | 32'h0F0));
      lookup_done = 1'b1;  @(negedge clk);  lookup_done = 1'b0; lookup_valid = 1'b0;

      // second touch: immediate hit
      @(negedge clk);
      vaddr = 32'((pg << PAGE_BITS) | 32'h0F4); lookup_valid = 1'b1;
      #1;
      check($sformatf("page %0d second access hits", pg), 32'(tlb_hit), 32'd1);
      lookup_done = 1'b1;  @(negedge clk);  lookup_done = 1'b0; lookup_valid = 1'b0;
    end

    check("TLB misses counted", stat_miss, 32'd4);
    check("TLB hits counted",   stat_hit,  32'd4);

    if (errors == 0) $display("\ntb_tlb: PASS (all checks)");
    else             $display("\ntb_tlb: FAIL (%0d errors)", errors);
    $finish;
  end

  initial begin
    #200000;
    $display("tb_tlb: TIMEOUT");
    $fatal(1);
  end

endmodule : tb_tlb
