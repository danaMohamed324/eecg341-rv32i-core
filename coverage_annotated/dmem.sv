//      // verilator_coverage annotation
        // ============================================================
        // dmem.sv — Byte-addressed, little-endian data memory.
        // size: 00 = byte, 01 = half, 10 = word.
        // Phase 3 places a data cache / TLB in front of this.
        // ============================================================
        module dmem #(
            parameter int BYTES = 16384
        ) (
 003449     input  logic        clk,
 000578     input  logic [31:0] addr,
 000400     input  logic [31:0] wdata,
 000146     input  logic        we,
 000166     input  logic [1:0]  size,
%000000     input  logic        is_unsigned,
 000104     output logic [31:0] rdata
        );
        
          localparam int ADDR_W = $clog2(BYTES);
        
          logic [7:0] mem [0:BYTES-1];
        
 000035   initial begin
 573440     for (int i = 0; i < BYTES; i++) begin
 573440       mem[i] = 8'd0;
            end
          end
        
          /* verilator lint_off UNUSEDSIGNAL */
 000578   logic [31:0] addr_unused;
          assign addr_unused = addr;
          /* verilator lint_on UNUSEDSIGNAL */
        
 000578   logic [ADDR_W-1:0] b0, b1, b2, b3;
          assign b0 = addr[ADDR_W-1:0];
          assign b1 = b0 + ADDR_W'(1);
          assign b2 = b0 + ADDR_W'(2);
          assign b3 = b0 + ADDR_W'(3);
        
~000104   logic [31:0] raw_word;
          assign raw_word = {mem[b3], mem[b2], mem[b1], mem[b0]};
        
 002251   always_comb begin
 002251     unique case (size)
 001327       2'b00:   rdata = is_unsigned ? {24'd0, raw_word[7:0]}
 001327                                    : {{24{raw_word[7]}},  raw_word[7:0]};
 000014       2'b01:   rdata = is_unsigned ? {16'd0, raw_word[15:0]}
 000014                                    : {{16{raw_word[15]}}, raw_word[15:0]};
 000910       default: rdata = raw_word;
            endcase
          end
        
 001742   always_ff @(posedge clk) begin
 001669     if (we) begin
 000073       unique case (size)
 000003         2'b00: begin
 000003           mem[b0] <= wdata[7:0];
                end
 000003         2'b01: begin
 000003           mem[b0] <= wdata[7:0];
 000003           mem[b1] <= wdata[15:8];
                end
 000067         default: begin
 000067           mem[b0] <= wdata[7:0];
 000067           mem[b1] <= wdata[15:8];
 000067           mem[b2] <= wdata[23:16];
 000067           mem[b3] <= wdata[31:24];
                end
              endcase
            end
          end
        
        endmodule : dmem
        
