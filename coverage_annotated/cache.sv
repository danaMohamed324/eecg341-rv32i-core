//      // verilator_coverage annotation
        // ============================================================
        // cache.sv — PHASE 3: Direct-mapped data cache
        // ------------------------------------------------------------
        // Policy summary
        //   * Direct-mapped (ASSOC must be 1), NUM_SETS x BLOCK_SIZE bytes.
        //   * LOADS : hit  -> data returned in the same cycle (resp_ready = 1).
        //             miss -> resp_ready = 0 while the whole line is refilled
        //                     from the backing memory one word at a time
        //                     (WORDS_PER_LINE requests), then the access hits.
        //   * STORES: write-through + no-write-allocate.
        //             Every store goes to the backing memory (resp_ready follows
        //             mem_resp_ready). If the line is already cached it is also
        //             updated, so the cache never holds stale data.
        //   * Sub-word accesses (byte / half) are handled here, including
        //     sign / zero extension, exactly like dmem.sv does.
        //
        // Interface notes (vs. the original stub)
        //   + req_unsigned   : needed to sign/zero-extend lb/lbu/lh/lhu
        //   + mem_req_size   : needed so write-through stores keep their size
        //   + stat_* outputs : hit / miss counters for the report
        //
        // The cache is invisible architecturally: it only changes timing.
        // ============================================================
        module cache #(
            parameter int NUM_SETS   = 16,
            parameter int BLOCK_SIZE = 16, // bytes per cache line
            parameter int ASSOC      = 1   // 1 = direct-mapped (only value supported)
        ) (
 003449     input  logic        clk,
 000035     input  logic        rst_n,
        
            // CPU-side request interface
 000170     input  logic        req_valid,
 000122     input  logic        req_we,
 000430     input  logic [31:0] req_addr,
 000400     input  logic [31:0] req_wdata,
 000164     input  logic [1:0]  req_size,      // 00 byte, 01 half, 10 word
 000006     input  logic        req_unsigned,  // zero-extend sub-word loads
 000088     output logic [31:0] resp_rdata,
 000255     output logic        resp_ready,
        
            // Backing-memory interface
 000202     output logic        mem_req_valid,
 000128     output logic        mem_req_we,
 000578     output logic [31:0] mem_req_addr,
 000400     output logic [31:0] mem_req_wdata,
 000166     output logic [1:0]  mem_req_size,
 000104     input  logic [31:0] mem_resp_rdata,
 000442     input  logic        mem_resp_ready,
        
            // Statistics (each completed CPU request is counted exactly once)
~000025     output logic [31:0] stat_rd_hit,
~000037     output logic [31:0] stat_rd_miss,
~000005     output logic [31:0] stat_wr_hit,
~000068     output logic [31:0] stat_wr_miss
        );
        
          // ---------------- geometry ----------------
          localparam int WORDS  = BLOCK_SIZE / 4;
          localparam int WORD_W = $clog2(WORDS);
          localparam int OFF_W  = $clog2(BLOCK_SIZE);
          localparam int IDX_W  = $clog2(NUM_SETS);
          localparam int TAG_W  = 32 - OFF_W - IDX_W;
        
 000035   initial begin
 000035     if (ASSOC != 1) $fatal(1, "cache: only ASSOC = 1 (direct-mapped) is implemented");
          end
        
          // ---------------- storage ----------------
          logic [31:0]        data_q  [NUM_SETS][WORDS];
          logic [TAG_W-1:0]   tag_q   [NUM_SETS];
~000010   logic [NUM_SETS-1:0] valid_q;
        
          // ---------------- address split ----------------
 000312   logic [IDX_W-1:0]  idx;
 000120   logic [TAG_W-1:0]  tag;
 000430   logic [WORD_W-1:0] woff;
 000430   logic [1:0]        boff;
        
          assign idx  = req_addr[OFF_W +: IDX_W];
          assign tag  = req_addr[31 -: TAG_W];
          assign woff = req_addr[2 +: WORD_W];
          assign boff = req_addr[1:0];
        
 000081   logic        hit;
~000084   logic [31:0] line_word;
        
          assign hit       = valid_q[idx] && (tag_q[idx] == tag);
          assign line_word = data_q[idx][woff];
        
          // ---------------- read data extraction ----------------
~000088   logic [31:0] shifted;
          assign shifted = line_word >> {boff, 3'b000};
        
 001777   always_comb begin
 001777     unique case (req_size)
 001153       2'b00:   resp_rdata = req_unsigned ? {24'd0, shifted[7:0]}
 001153                                          : {{24{shifted[7]}},  shifted[7:0]};
 000012       2'b01:   resp_rdata = req_unsigned ? {16'd0, shifted[15:0]}
 000012                                          : {{16{shifted[15]}}, shifted[15:0]};
 000612       default: resp_rdata = line_word;
            endcase
          end
        
          // ---------------- store merge (for write hits) ----------------
 000196   logic [31:0] merged;
 001777   always_comb begin
 001777     merged = line_word;
 001777     unique case (req_size)
 001153       2'b00:   merged[{boff, 3'b000} +: 8]      = req_wdata[7:0];
 000012       2'b01:   merged[{boff[1], 4'b0000} +: 16] = req_wdata[15:0];
 000612       default: merged = req_wdata;
            endcase
          end
        
          // ---------------- control FSM ----------------
          typedef enum logic {S_IDLE, S_REFILL} state_e;
 000074   state_e            state_q;
 000138   logic [WORD_W-1:0] wcnt_q;        // word being refilled
 000074   logic              post_refill_q; // request that just finished a refill (already counted as miss)
        
          // Combinational outputs
 002251   always_comb begin
 002251     resp_ready    = 1'b1;
 002251     mem_req_valid = 1'b0;
 002251     mem_req_we    = 1'b0;
 002251     mem_req_addr  = req_addr;
 002251     mem_req_wdata = req_wdata;
 002251     mem_req_size  = req_size;
        
 000370     if (state_q == S_REFILL) begin
              // Fetch the line one aligned word at a time
 000370       resp_ready    = 1'b0;
 000370       mem_req_valid = 1'b1;
 000370       mem_req_addr  = {req_addr[31:OFF_W], wcnt_q, 2'b00};
 000370       mem_req_size  = 2'b10;
 001414     end else if (req_valid) begin
 000274       if (req_we) begin
                // write-through: completes when the backing memory accepts it
 000274         mem_req_valid = 1'b1;
 000274         mem_req_we    = 1'b1;
 000274         resp_ready    = mem_resp_ready;
 000138       end else if (!hit) begin
 000055         resp_ready    = 1'b0; // read miss -> start refill next cycle
              end
            end
          end
        
          // Sequential logic
 001742   always_ff @(posedge clk or negedge rst_n) begin
 001707     if (!rst_n) begin
 000035       state_q       <= S_IDLE;
 000035       wcnt_q        <= '0;
 000035       post_refill_q <= 1'b0;
 000035       valid_q       <= '0;
 000035       stat_rd_hit   <= 32'd0;
 000035       stat_rd_miss  <= 32'd0;
 000035       stat_wr_hit   <= 32'd0;
 000035       stat_wr_miss  <= 32'd0;
 001707     end else begin
 001707       unique case (state_q)
 001411         S_IDLE: begin
 001166           if (req_valid) begin
 000146             if (req_we) begin
 000073               if (mem_resp_ready) begin           // store completes this cycle
 000068                 if (hit) begin
 000005                   data_q[idx][woff] <= merged;    // keep cached copy coherent
 000005                   stat_wr_hit       <= stat_wr_hit + 32'd1;
 000068                 end else begin
 000068                   stat_wr_miss      <= stat_wr_miss + 32'd1;
                        end
                      end
 000099             end else begin
 000062               if (hit) begin                      // load completes this cycle
 000037                 if (post_refill_q) post_refill_q <= 1'b0;   // already counted as a miss
 000025                 else               stat_rd_hit   <= stat_rd_hit + 32'd1;
 000037               end else begin
 000037                 state_q      <= S_REFILL;
 000037                 wcnt_q       <= '0;
 000037                 stat_rd_miss <= stat_rd_miss + 32'd1;
                      end
                    end
                  end
                end
        
 000296         S_REFILL: begin
 000148           if (mem_resp_ready) begin
 000148             data_q[idx][wcnt_q] <= mem_resp_rdata;
 000111             if (wcnt_q == WORD_W'(WORDS - 1)) begin
 000037               tag_q[idx]      <= tag;
 000037               valid_q[idx]    <= 1'b1;
 000037               post_refill_q   <= 1'b1;
 000037               state_q         <= S_IDLE;
 000111             end else begin
 000111               wcnt_q <= wcnt_q + WORD_W'(1);
                    end
                  end
                end
        
%000000         default: state_q <= S_IDLE;
              endcase
            end
          end
        
        endmodule : cache
        
