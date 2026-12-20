//      // verilator_coverage annotation
        // ============================================================
        // mem_stage.sv — Data memory stage (Phase 3: TLB -> cache -> dmem)
        //
        //   alu_result (virtual addr) --> TLB --> physical addr --> cache --> dmem
        //
        // * TLB hit + cache hit  : data in the same cycle, no stall.
        // * TLB miss             : page_walker reads the PTE (WALK_LATENCY cycles)
        //                          and refills the TLB, mem_stall = 1 meanwhile.
        // * Cache read miss      : the cache refills a whole line from dmem
        //                          (mem_stall = 1), then the load completes.
        // * Store                : write-through to dmem (MEM_LATENCY cycles).
        //
        // mem_stall freezes the whole pipeline in core_top.sv.
        // dmem acts as the "slow" backing memory through a fixed-latency
        // handshake (MEM_LATENCY cycles per word access).
        // ============================================================
        module mem_stage import rv32i_pkg::*; #(
            parameter int MEM_LATENCY  = 2,  // backing-memory cycles per word access
            parameter int WALK_LATENCY = 3   // page-table-walk cycles
        ) (
 003449     input  logic        clk,
 000035     input  logic        rst_n,
 000199     input  logic        valid,
~000555     input  ctrl_t       ctrl,
 000430     input  logic [31:0] alu_result,   // Virtual byte address
 000400     input  logic [31:0] store_data,
 000088     output logic [31:0] mem_rdata,
 000220     output logic        mem_stall     // 1 = access not finished, freeze the pipeline
        );
        
          // Is there a real memory access in this stage right now?
 000164   logic access;
          assign access = valid && (ctrl.mem_read || ctrl.mem_write);
        
          // ---------------- TLB + page walker ----------------
 000170   logic        tlb_hit;
 000430   logic [31:0] paddr;
 000070   logic        refill_en;
 000072   logic [19:0] refill_vpn, refill_ppn;
~000100   logic [31:0] tlb_stat_hit, tlb_stat_miss;
        
          tlb #(.ENTRIES(8), .PAGE_BITS(12)) tlb_inst (
              .clk         (clk),
              .rst_n       (rst_n),
              .lookup_valid(access),
              .lookup_done (access && !mem_stall),
              .vaddr       (alu_result),
              .tlb_hit     (tlb_hit),
              .paddr       (paddr),
              .refill_en   (refill_en),
              .refill_vpn  (refill_vpn),
              .refill_ppn  (refill_ppn),
              .stat_hit    (tlb_stat_hit),
              .stat_miss   (tlb_stat_miss)
          );
        
          page_walker #(.PAGE_BITS(12), .PT_ENTRIES(16), .WALK_LATENCY(WALK_LATENCY)) walker_inst (
              .clk       (clk),
              .rst_n     (rst_n),
              .walk_req  (access && !tlb_hit),
              .vaddr     (alu_result),
              .refill_en (refill_en),
              .refill_vpn(refill_vpn),
              .refill_ppn(refill_ppn)
          );
        
          // ---------------- data cache ----------------
 000088   logic [31:0] cache_rdata;
 000255   logic        cache_ready;
        
 000202   logic        bk_req_valid, bk_req_we;
 000578   logic [31:0] bk_req_addr, bk_req_wdata, bk_rdata;
 000166   logic [1:0]  bk_req_size;
 000442   logic        bk_ready;
~000068   logic [31:0] cache_stat_rd_hit, cache_stat_rd_miss, cache_stat_wr_hit, cache_stat_wr_miss;
        
          cache #(.NUM_SETS(16), .BLOCK_SIZE(16), .ASSOC(1)) cache_inst (
              .clk           (clk),
              .rst_n         (rst_n),
              .req_valid     (access && tlb_hit),     // only after a successful translation
              .req_we        (ctrl.mem_write),
              .req_addr      (paddr),
              .req_wdata     (store_data),
              .req_size      (ctrl.mem_size),
              .req_unsigned  (ctrl.mem_unsigned),
              .resp_rdata    (cache_rdata),
              .resp_ready    (cache_ready),
              .mem_req_valid (bk_req_valid),
              .mem_req_we    (bk_req_we),
              .mem_req_addr  (bk_req_addr),
              .mem_req_wdata (bk_req_wdata),
              .mem_req_size  (bk_req_size),
              .mem_resp_rdata(bk_rdata),
              .mem_resp_ready(bk_ready),
              .stat_rd_hit   (cache_stat_rd_hit),
              .stat_rd_miss  (cache_stat_rd_miss),
              .stat_wr_hit   (cache_stat_wr_hit),
              .stat_wr_miss  (cache_stat_wr_miss)
          );
        
          // ---------------- backing memory with fixed latency ----------------
~000442   logic [3:0] lat_cnt_q;
          assign bk_ready = bk_req_valid && (lat_cnt_q == 4'(MEM_LATENCY - 1));
        
 001742   always_ff @(posedge clk or negedge rst_n) begin
 000035     if (!rst_n)                          lat_cnt_q <= 4'd0;
 001486     else if (!bk_req_valid || bk_ready)  lat_cnt_q <= 4'd0;
 000221     else                                 lat_cnt_q <= lat_cnt_q + 4'd1;
          end
        
          dmem #(.BYTES(16384)) dmem_inst (
              .clk        (clk),
              .addr       (bk_req_addr),
              .wdata      (bk_req_wdata),
              .we         (bk_req_valid && bk_req_we && bk_ready),  // write once, when the access completes
              .size       (bk_req_size),
              .is_unsigned(1'b0),
              .rdata      (bk_rdata)
          );
        
          // ---------------- outputs ----------------
          assign mem_rdata = cache_rdata;
          assign mem_stall = access && !(tlb_hit && cache_ready);
        
        endmodule : mem_stage
        
