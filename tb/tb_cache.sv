// ============================================================
// tb_cache.sv — Stand-alone self-checking unit test for rtl/cache.sv
// Run with:  make test_cache
// A behavioural backing memory (fixed latency) stands in for dmem.
// ============================================================
`timescale 1ns/1ps

module tb_cache;

  localparam int NUM_SETS   = 16;
  localparam int BLOCK_SIZE = 16;
  localparam int WORDS      = BLOCK_SIZE / 4;
  localparam int LAT        = 2;                 // backing memory latency per word
  localparam int MISS_PEN   = 1 + WORDS * LAT;   // stall cycles of a read miss
  localparam int STORE_PEN  = LAT - 1;           // stall cycles of a write-through store

  logic clk = 1'b0;
  logic rst_n = 1'b0;
  always #5 clk <= ~clk;

  // ---------------- DUT ----------------
  logic        req_valid = 0, req_we = 0, req_unsigned = 0;
  logic [31:0] req_addr = 0, req_wdata = 0;
  logic [1:0]  req_size = 2'b10;
  logic [31:0] resp_rdata;
  logic        resp_ready;

  logic        mem_req_valid, mem_req_we;
  logic [31:0] mem_req_addr, mem_req_wdata;
  logic [1:0]  mem_req_size;
  logic [31:0] mem_resp_rdata;
  logic        mem_resp_ready;
  logic [31:0] stat_rd_hit, stat_rd_miss, stat_wr_hit, stat_wr_miss;

  cache #(.NUM_SETS(NUM_SETS), .BLOCK_SIZE(BLOCK_SIZE), .ASSOC(1)) dut (
      .clk(clk), .rst_n(rst_n),
      .req_valid(req_valid), .req_we(req_we), .req_addr(req_addr),
      .req_wdata(req_wdata), .req_size(req_size), .req_unsigned(req_unsigned),
      .resp_rdata(resp_rdata), .resp_ready(resp_ready),
      .mem_req_valid(mem_req_valid), .mem_req_we(mem_req_we),
      .mem_req_addr(mem_req_addr), .mem_req_wdata(mem_req_wdata),
      .mem_req_size(mem_req_size),
      .mem_resp_rdata(mem_resp_rdata), .mem_resp_ready(mem_resp_ready),
      .stat_rd_hit(stat_rd_hit), .stat_rd_miss(stat_rd_miss),
      .stat_wr_hit(stat_wr_hit), .stat_wr_miss(stat_wr_miss)
  );

  // ---------------- behavioural backing memory (1 KB) ----------------
  logic [31:0] bmem [0:255];
  logic [3:0]  lat_cnt;
  int          mem_reads  = 0;   // word reads that reached the backing memory
  int          mem_writes = 0;

  assign mem_resp_ready = mem_req_valid && (lat_cnt == 4'(LAT - 1));
  assign mem_resp_rdata = bmem[mem_req_addr[9:2]];

  always_ff @(posedge clk) begin
    if (!mem_req_valid || mem_resp_ready) lat_cnt <= 4'd0;
    else                                  lat_cnt <= lat_cnt + 4'd1;

    if (mem_resp_ready) begin
      if (mem_req_we) begin
        mem_writes <= mem_writes + 1;
        unique case (mem_req_size)
          2'b00:   bmem[mem_req_addr[9:2]][{mem_req_addr[1:0], 3'b000} +: 8]  <= mem_req_wdata[7:0];
          2'b01:   bmem[mem_req_addr[9:2]][{mem_req_addr[1], 4'b0000} +: 16]  <= mem_req_wdata[15:0];
          default: bmem[mem_req_addr[9:2]] <= mem_req_wdata;
        endcase
      end else begin
        mem_reads <= mem_reads + 1;
      end
    end
  end

  // ---------------- test helpers ----------------
  int errors = 0;

  task automatic check(input string what, input logic [31:0] got, input logic [31:0] exp);
    if (got !== exp) begin
      errors++;
      $display("  FAIL %-38s got=%08h expected=%08h", what, got, exp);
    end else begin
      $display("  ok   %-38s %08h", what, got);
    end
  endtask

  // One CPU access. Drives at negedge, samples 1 ns before the posedge.
  task automatic access(input logic we, input logic [31:0] addr, input logic [31:0] wdata,
                        input logic [1:0] size, input logic uns,
                        output logic [31:0] rdata, output int stall_cycles);
    req_valid = 1'b1; req_we = we; req_addr = addr; req_wdata = wdata;
    req_size = size;  req_unsigned = uns;
    stall_cycles = 0;
    forever begin
      #4;
      if (resp_ready) begin
        rdata = resp_rdata;
        break;
      end
      stall_cycles++;
      @(posedge clk);
      @(negedge clk);
    end
    @(posedge clk);
    @(negedge clk);
    req_valid = 1'b0; req_we = 1'b0;
  endtask

  task automatic load(input logic [31:0] addr, input logic [1:0] size, input logic uns,
                      output logic [31:0] rdata, output int stalls);
    access(1'b0, addr, 32'd0, size, uns, rdata, stalls);
  endtask

  task automatic store(input logic [31:0] addr, input logic [31:0] wdata, input logic [1:0] size,
                       output int stalls);
    logic [31:0] unused;
    access(1'b1, addr, wdata, size, 1'b0, unused, stalls);
  endtask

  logic [31:0] rd;
  int          st;

  initial begin
    for (int i = 0; i < 256; i++) bmem[i] = 32'hC0DE_0000 | (32'(i) << 2);

    repeat (3) @(negedge clk);
    rst_n = 1'b1;
    @(negedge clk);

    $display("== Test 1: read miss, then hits in the same line ==");
    load(32'h0000_0010, 2'b10, 1'b0, rd, st);
    check("miss data (word @0x10)",   rd, 32'hC0DE_0010);
    check("miss penalty (stall cycles)", 32'(st), 32'(MISS_PEN));
    load(32'h0000_0014, 2'b10, 1'b0, rd, st);
    check("hit data (word @0x14)",    rd, 32'hC0DE_0014);
    check("hit penalty",              32'(st), 32'd0);
    load(32'h0000_001C, 2'b10, 1'b0, rd, st);
    check("hit data (word @0x1C)",    rd, 32'hC0DE_001C);
    check("hit penalty",              32'(st), 32'd0);
    load(32'h0000_0010, 2'b10, 1'b0, rd, st);
    check("hit again (word @0x10)",   rd, 32'hC0DE_0010);
    check("backing reads so far (1 line)", 32'(mem_reads), 32'(WORDS));

    $display("== Test 2: conflict miss (same set, different tag) ==");
    // set index = addr[7:4]; 0x110 and 0x010 share set 1
    load(32'h0000_0110, 2'b10, 1'b0, rd, st);
    check("conflicting line miss data", rd, 32'hC0DE_0110);
    check("conflict miss penalty",     32'(st), 32'(MISS_PEN));
    load(32'h0000_0010, 2'b10, 1'b0, rd, st);
    check("evicted line misses again", rd, 32'hC0DE_0010);
    check("re-miss penalty",           32'(st), 32'(MISS_PEN));

    $display("== Test 3: write-through store HIT updates cache + memory ==");
    store(32'h0000_0014, 32'hDEAD_BEEF, 2'b10, st);
    check("store hit penalty",         32'(st), 32'(STORE_PEN));
    check("memory has new value",      bmem[32'h14 >> 2], 32'hDEAD_BEEF);
    load(32'h0000_0014, 2'b10, 1'b0, rd, st);
    check("load sees stored value",    rd, 32'hDEAD_BEEF);
    check("no extra miss",             32'(st), 32'd0);

    $display("== Test 4: store MISS does not allocate ==");
    store(32'h0000_0220, 32'h1234_5678, 2'b10, st);
    check("memory has new value",      bmem[32'h220 >> 2], 32'h1234_5678);
    load(32'h0000_0220, 2'b10, 1'b0, rd, st);
    check("load after store-miss data", rd, 32'h1234_5678);
    check("load after store-miss is a miss", 32'(st), 32'(MISS_PEN));

    $display("== Test 5: byte / half accesses + sign extension ==");
    store(32'h0000_0230, 32'h0000_0000, 2'b10, st);   // line @0x230 is now zero in memory
    load (32'h0000_0230, 2'b10, 1'b0, rd, st);        // bring line into cache (miss)
    store(32'h0000_0231, 32'h0000_0080, 2'b00, st);   // sb 0x80 -> byte 1
    store(32'h0000_0232, 32'h0000_8001, 2'b01, st);   // sh 0x8001 -> upper half
    check("memory word after sb+sh",   bmem[32'h230 >> 2], 32'h8001_8000);
    load(32'h0000_0231, 2'b00, 1'b0, rd, st);
    check("lb  (sign-extended)",       rd, 32'hFFFF_FF80);
    load(32'h0000_0231, 2'b00, 1'b1, rd, st);
    check("lbu (zero-extended)",       rd, 32'h0000_0080);
    load(32'h0000_0232, 2'b01, 1'b0, rd, st);
    check("lh  (sign-extended)",       rd, 32'hFFFF_8001);
    load(32'h0000_0232, 2'b01, 1'b1, rd, st);
    check("lhu (zero-extended)",       rd, 32'h0000_8001);
    load(32'h0000_0230, 2'b10, 1'b0, rd, st);
    check("lw  of the merged word",    rd, 32'h8001_8000);

    $display("== Test 6: statistics ==");
    // 14 loads: 0x10 M, 0x14 H, 0x1C H, 0x10 H, 0x110 M, 0x10 M, 0x14 H,
    //           0x220 M, 0x230 M, lb H, lbu H, lh H, lhu H, lw H   -> 5 miss, 9 hit
    check("read misses",  stat_rd_miss, 32'd5);
    check("read hits",    stat_rd_hit,  32'd9);
    // stores: 0x14 H, 0x220 M, 0x230 H?  (0x230 store happened BEFORE its line was cached -> M)
    //         0x231 H, 0x232 H  -> 3 hit, 2 miss
    check("write hits",   stat_wr_hit,  32'd3);
    check("write misses", stat_wr_miss, 32'd2);

    if (errors == 0) $display("\ntb_cache: PASS (all checks)");
    else             $display("\ntb_cache: FAIL (%0d errors)", errors);
    $finish;
  end

  initial begin
    #200000;
    $display("tb_cache: TIMEOUT");
    $fatal(1);
  end

endmodule : tb_cache
