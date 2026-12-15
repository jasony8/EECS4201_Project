logic clk = 0;
logic reset = 0;
logic stall;
logic flush;
logic fd_enable;
logic dx_hold;
logic dx_bubble;
logic xm_bubble;

logic [31:0] d_insn;
logic [31:0] dx_insn;
logic [31:0] fetched_insn;

always #5 clk = ~clk;

stall_flush_logic control (
    .load_hazard_i(1'b0),
    .mul_busy_i(stall),
    .br_jump_i(flush),
    .pc_en_o(pc_enable),
    .fd_en_o(fd_enable),
    .dx_hold_o(dx_hold),
    .dx_bubble_o(dx_bubble),
    .xm_bubble_o(xm_bubble),
    .flush_o(flush_output)
);

always_ff @(posedge clk or posedge reset) begin
    if (reset)
        d_insn <= `NOP;
    else if (flush_output)
        d_insn <= `NOP;
    else if (fd_enable)
        d_insn <= fetched_insn;
end

always_ff @(posedge clk or posedge reset) begin
    if (reset)
        dx_insn <= `NOP;
    else if (flush_output)
        dx_insn <= `NOP;
    else if (!dx_hold)
        dx_insn <= dx_bubble ? `NOP : d_insn;
end