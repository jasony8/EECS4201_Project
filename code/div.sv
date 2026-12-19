
module div (
    input  logic        clk,
    input  logic        rst,
    input  logic        start,
    input  logic        signed_i,
    input  logic [31:0] dividend_i,
    input  logic [31:0] divisor_i,

    output logic [31:0] quo_o,
    output logic [31:0] rem_o,

    output logic        busy_o,
    output logic        done_o,
    output logic        divzero_o
);

    typedef enum logic [1:0] {IDLE, ITERATE, FINISH} state_t;
    state_t state;

    logic [31:0] divisor_reg;
    logic [33:0] div3_reg;
    logic [31:0] part_rem;

    // initially holds dividend, eventually holds quotient
    logic [31:0] qd_reg;
    logic [3:0]  iter;
    logic        quo_neg, rem_neg;

    // check whether the incoming instruction is signed or unsigned
    // and also check if the dividend and divisor are negative
    wire        dvd_neg      = signed_i & dividend_i[31];
    wire        dvs_neg      = signed_i & divisor_i[31];

    // convert to magnitude in case of negative
    wire [31:0] dividend_mag = dvd_neg ? -dividend_i : dividend_i;
    wire [31:0] divisor_mag  = dvs_neg ? -divisor_i  : divisor_i;

    // every iteration of the cycle d1, d2, d3 store multiples of the divisor
    // trial shifts the existing partial remainder up 2 bits (= times 4) and 
    // concatenates the next two digits from the divisor
    wire [33:0] trial = {part_rem, qd_reg[31:30]};
    wire [33:0] d1    = {2'b00, divisor_reg};
    wire [33:0] d2    = {1'b0, divisor_reg, 1'b0};
    wire [33:0] d3    = div3_reg;

    // calculates what trial - divisor is for each multiple
    wire [34:0] s1 = {1'b0, trial} - {1'b0, d1};
    wire [34:0] s2 = {1'b0, trial} - {1'b0, d2};
    wire [34:0] s3 = {1'b0, trial} - {1'b0, d3};

    // checks whether each result is negative by using the MSB
    wire ge1 = ~s1[34];
    wire ge2 = ~s2[34];
    wire ge3 = ~s3[34];

    // first quo_dig is 1 if two divisors can fit (ge2 = 10, ge3 = 11)
    // second quo_dig is 1 if 3 divisors (11) or 1 but not 2 divisors fit (01)
    wire [1:0] quo_dig = {ge2, ge3 | (ge1 & ~ge2)};

    // the remainder for next round is the highest positive subtraction
    wire [31:0] rem_next = ge3 ? s3[31:0] :
                           ge2 ? s2[31:0] :
                           ge1 ? s1[31:0] : trial[31:0];

    always_ff @(posedge clk or posedge rst) begin
        if (rst) begin
            state     <= IDLE;
            busy_o    <= 1'b0;
            done_o    <= 1'b0;
            divzero_o <= 1'b0;
        end else begin
            done_o <= 1'b0;
            case (state)
                IDLE: if (start) begin
                    // flag for division by 0
                    divzero_o <= (divisor_i == 32'd0);
                    if (divisor_i == 32'd0) begin
                        // imediately cut off division
                        done_o <= 1'b1;
                    end else begin
                        busy_o <= 1'b1;
                        state  <= ITERATE;
                    end
                end
                ITERATE: if (iter == 4'd15) state <= FINISH;
                FINISH: begin
                    busy_o <= 1'b0;
                    done_o <= 1'b1;
                    state  <= IDLE;
                end
                default: state <= IDLE;
            endcase
        end
    end

    always_ff @(posedge clk) begin
        case (state)
            IDLE: if (start) begin
                if (divisor_i == 32'd0) begin
                    // store according to RISC-V div by 0 specs
                    quo_o <= '1;
                    rem_o <= dividend_i;
                end else begin
                    // in the beginning qd_reg gets dividend
                    qd_reg      <= dividend_mag;
                    divisor_reg <= divisor_mag;
                    div3_reg    <= {2'b00, divisor_mag} + {1'b0, divisor_mag, 1'b0};
                    part_rem    <= '0;
                    iter        <= '0;
                    quo_neg     <= dvd_neg ^ dvs_neg;
                    rem_neg     <= dvd_neg;
                end
            end
            ITERATE: begin
                // shift the divisor up and add in quotient bits
                // so eventually its all dividend
                qd_reg   <= {qd_reg[29:0], quo_dig};
                part_rem <= rem_next;
                iter     <= iter + 4'd1;
            end
            FINISH: begin
                // convert back to negative if negative
                quo_o <= quo_neg ? -qd_reg   : qd_reg;
                rem_o <= rem_neg ? -part_rem : part_rem;
            end
            default: ;
        endcase
    end

endmodule
