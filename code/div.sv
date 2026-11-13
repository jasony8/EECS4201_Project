
module div (
    input  logic        clk,
    input  logic        rst,
    input  logic        start,

    input  logic [31:0] dividend_i,
    input  logic [31:0] divisor_i,

    output logic [31:0] quo_i,
    output logic [31:0] rem_i,

    output logic        busy_o,
    output logic        done_o,
    output logic        divzero_o
);

    typedef enum logic {
        IDLE,
        ITERATE
    } state_t;

    state_t state;


    logic [31:0] dividend_reg;
    logic [31:0] divisor_reg;

    // for signed division -> convert to unsigned, divide, then convert back
    logic [31:0] dividend_mag;
    logic [31:0] divisor_mag;
    logic        quo_neg;
    logic        rem_neg;

    logic [33:0] part_rem;

    logic [31:0] quo_reg;

    logic [3:0] iteration_count;

    logic [33:0] trial_rem;
    logic [33:0] divisor_ext;
    logic [33:0] divisor_times_2;
    logic [33:0] divisor_times_3;
    logic [33:0] rem_next;

    logic [1:0] next_bits;
    logic [1:0] quo_dig;
    logic [31:0] quo_next;

    assign dividend_mag =
        dividend_i[31] ? (~dividend_i + 32'd1) : dividend_i;
    assign divisor_mag =
        divisor_i[31] ? (~divisor_i + 32'd1) : divisor_i;

    // bringing in two bits
    assign next_bits = dividend_reg[31:30];

    // extend divisor 32 bits
    assign divisor_ext = {2'b00, divisor_reg};

    // multiples for comparison and restoration
    assign divisor_times_2 = divisor_ext << 1;
    assign divisor_times_3 = divisor_times_2 + divisor_ext;

    // 4*old remainder + new bits
    assign trial_rem =
        (part_rem << 2) |
        {32'b0, next_bits};

    // radix-4 quotient digit selection
    always_comb begin
        if (trial_rem >= divisor_times_3)
            quo_dig = 2'd3;
        else if (trial_rem >= divisor_times_2)
            quo_dig = 2'd2;
        else if (trial_rem >= divisor_ext)
            quo_dig = 2'd1;
        else
            quo_dig = 2'd0;
    end

    // subtract the selected multiple to restore remainder
    always_comb begin
        case (quo_dig)
            2'd3: rem_next =
                trial_rem - divisor_times_3;
            2'd2: rem_next =
                trial_rem - divisor_times_2;
            2'd1: rem_next =
                trial_rem - divisor_ext;
            default: rem_next = trial_rem;
        endcase
    end

    // append quotient digit
    assign quo_next =
        (quo_reg << 2) | {30'b0, quo_dig};

    // fsm, initial values zero
    always_ff @(posedge clk or posedge rst) begin
        if (rst) begin
            state             <= IDLE;

            dividend_reg      <= '0;
            divisor_reg       <= '0;
            part_rem          <= '0;
            quo_reg           <= '0;
            iteration_count   <= '0;
            quo_neg           <= 1'b0;
            rem_neg           <= 1'b0;

            quo_i             <= '0;
            rem_i             <= '0;

            busy_o            <= 1'b0;
            done_o            <= 1'b0;
            divzero_o         <= 1'b0;
        end
        else begin
            // default no op unless in a state
            done_o <= 1'b0;

            case (state)

                IDLE: begin
                    busy_o <= 1'b0;

                    if (start) begin
                        if (divisor_i == 0) begin
                            divzero_o      <= 1'b1;
                            quo_i          <= '0;
                            rem_i          <= '0;
                            done_o         <= 1'b1;
                        end
                        else begin
                            divzero_o      <= 1'b0;

                            dividend_reg      <= dividend_mag;
                            divisor_reg       <= divisor_mag;
                            part_rem          <= '0;
                            quo_reg           <= '0;
                            iteration_count   <= '0;
                            quo_neg           <= dividend_i[31] ^ divisor_i[31];
                            rem_neg           <= dividend_i[31];

                            busy_o  <= 1'b1;
                            state   <= ITERATE;
                        end
                    end
                end

                ITERATE: begin
                    dividend_reg      <= dividend_reg << 2;
                    part_rem          <= rem_next;
                    quo_reg           <= quo_next;

                    if (iteration_count == 4'd15) begin
                        quo_i <= quo_neg
                            ? (~quo_next + 32'd1)
                            : quo_next;
                        rem_i <= rem_neg
                            ? (~rem_next[31:0] + 32'd1)
                            : rem_next[31:0];

                        busy_o  <= 1'b0;
                        done_o  <= 1'b1;
                        state   <= IDLE;
                    end
                    else begin
                        iteration_count <= iteration_count + 1'b1;
                    end
                end

                default: begin
                    state <= IDLE;
                end

            endcase
        end
    end

endmodule
