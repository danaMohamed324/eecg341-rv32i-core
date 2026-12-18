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
    input  logic        clk,
    input  logic        rst_n,

    // CPU-side request interface
    input  logic        req_valid,
    input  logic        req_we,
    input  logic [31:0] req_addr,
    input  logic [31:0] req_wdata,
    input  logic [1:0]  req_size,      // 00 byte, 01 half, 10 word
    input  logic        req_unsigned,  // zero-extend sub-word loads
    output logic [31:0] resp_rdata,
    output logic        resp_ready,

    // Backing-memory interface
    output logic        mem_req_valid,
    output logic        mem_req_we,
    output logic [31:0] mem_req_addr,
    output logic [31:0] mem_req_wdata,
    output logic [1:0]  mem_req_size,
    input  logic [31:0] mem_resp_rdata,
    input  logic        mem_resp_ready,

    // Statistics (each completed CPU request is counted exactly once)
    output logic [31:0] stat_rd_hit,
    output logic [31:0] stat_rd_miss,
    output logic [31:0] stat_wr_hit,
    output logic [31:0] stat_wr_miss
);

  // ---------------- geometry ----------------
  localparam int WORDS  = BLOCK_SIZE / 4;
  localparam int WORD_W = $clog2(WORDS);
  localparam int OFF_W  = $clog2(BLOCK_SIZE);
  localparam int IDX_W  = $clog2(NUM_SETS);
  localparam int TAG_W  = 32 - OFF_W - IDX_W;

  initial begin
    if (ASSOC != 1) $fatal(1, "cache: only ASSOC = 1 (direct-mapped) is implemented");
  end

  // ---------------- storage ----------------
  logic [31:0]        data_q  [NUM_SETS][WORDS];
  logic [TAG_W-1:0]   tag_q   [NUM_SETS];
  logic [NUM_SETS-1:0] valid_q;

  // ---------------- address split ----------------
  logic [IDX_W-1:0]  idx;
  logic [TAG_W-1:0]  tag;
  logic [WORD_W-1:0] woff;
  logic [1:0]        boff;

  assign idx  = req_addr[OFF_W +: IDX_W];
  assign tag  = req_addr[31 -: TAG_W];
  assign woff = req_addr[2 +: WORD_W];
  assign boff = req_addr[1:0];

  logic        hit;
  logic [31:0] line_word;

  assign hit       = valid_q[idx] && (tag_q[idx] == tag);
  assign line_word = data_q[idx][woff];

  // ---------------- read data extraction ----------------
  logic [31:0] shifted;
  assign shifted = line_word >> {boff, 3'b000};

  always_comb begin
    unique case (req_size)
      2'b00:   resp_rdata = req_unsigned ? {24'd0, shifted[7:0]}
                                         : {{24{shifted[7]}},  shifted[7:0]};
      2'b01:   resp_rdata = req_unsigned ? {16'd0, shifted[15:0]}
                                         : {{16{shifted[15]}}, shifted[15:0]};
      default: resp_rdata = line_word;
    endcase
  end

  // ---------------- store merge (for write hits) ----------------
  logic [31:0] merged;
  always_comb begin
    merged = line_word;
    unique case (req_size)
      2'b00:   merged[{boff, 3'b000} +: 8]      = req_wdata[7:0];
      2'b01:   merged[{boff[1], 4'b0000} +: 16] = req_wdata[15:0];
      default: merged = req_wdata;
    endcase
  end

  // ---------------- control FSM ----------------
  typedef enum logic {S_IDLE, S_REFILL} state_e;
  state_e            state_q;
  logic [WORD_W-1:0] wcnt_q;        // word being refilled
  logic              post_refill_q; // request that just finished a refill (already counted as miss)

  // Combinational outputs
  always_comb begin
    resp_ready    = 1'b1;
    mem_req_valid = 1'b0;
    mem_req_we    = 1'b0;
    mem_req_addr  = req_addr;
    mem_req_wdata = req_wdata;
    mem_req_size  = req_size;

    if (state_q == S_REFILL) begin
      // Fetch the line one aligned word at a time
      resp_ready    = 1'b0;
      mem_req_valid = 1'b1;
      mem_req_addr  = {req_addr[31:OFF_W], wcnt_q, 2'b00};
      mem_req_size  = 2'b10;
    end else if (req_valid) begin
      if (req_we) begin
        // write-through: completes when the backing memory accepts it
        mem_req_valid = 1'b1;
        mem_req_we    = 1'b1;
        resp_ready    = mem_resp_ready;
      end else if (!hit) begin
        resp_ready    = 1'b0; // read miss -> start refill next cycle
      end
    end
  end

  // Sequential logic
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      state_q       <= S_IDLE;
      wcnt_q        <= '0;
      post_refill_q <= 1'b0;
      valid_q       <= '0;
      stat_rd_hit   <= 32'd0;
      stat_rd_miss  <= 32'd0;
      stat_wr_hit   <= 32'd0;
      stat_wr_miss  <= 32'd0;
    end else begin
      unique case (state_q)
        S_IDLE: begin
          if (req_valid) begin
            if (req_we) begin
              if (mem_resp_ready) begin           // store completes this cycle
                if (hit) begin
                  data_q[idx][woff] <= merged;    // keep cached copy coherent
                  stat_wr_hit       <= stat_wr_hit + 32'd1;
                end else begin
                  stat_wr_miss      <= stat_wr_miss + 32'd1;
                end
              end
            end else begin
              if (hit) begin                      // load completes this cycle
                if (post_refill_q) post_refill_q <= 1'b0;   // already counted as a miss
                else               stat_rd_hit   <= stat_rd_hit + 32'd1;
              end else begin
                state_q      <= S_REFILL;
                wcnt_q       <= '0;
                stat_rd_miss <= stat_rd_miss + 32'd1;
              end
            end
          end
        end

        S_REFILL: begin
          if (mem_resp_ready) begin
            data_q[idx][wcnt_q] <= mem_resp_rdata;
            if (wcnt_q == WORD_W'(WORDS - 1)) begin
              tag_q[idx]      <= tag;
              valid_q[idx]    <= 1'b1;
              post_refill_q   <= 1'b1;
              state_q         <= S_IDLE;
            end else begin
              wcnt_q <= wcnt_q + WORD_W'(1);
            end
          end
        end

        default: state_q <= S_IDLE;
      endcase
    end
  end

endmodule : cache
