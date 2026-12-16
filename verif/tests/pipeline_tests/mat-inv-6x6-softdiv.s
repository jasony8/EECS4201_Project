.option norvc

.text
.globl _start

_start:
    # Initialize augmented matrix [ A | I ] for
    # Gauss - Jordan matrix inversion.

    lui x5, 0x01001          # 6x6 matrix address 0x01001000

    addi x6, x0, 1024        # Diagonals have 4 (convenience)
    addi x7, x0, 256         # Identity value is 1

    # Loading rows into memory from base address
    # Increments by 4 because 1 word = 4 Bytes

    # Row 0
    sw x6, 0(x5)
    sw x7, 4(x5)
    sw x0, 8(x5)
    sw x0, 12(x5)
    sw x0, 16(x5)
    sw x0, 20(x5)
    sw x7, 24(x5)
    sw x0, 28(x5)
    sw x0, 32(x5)
    sw x0, 36(x5)
    sw x0, 40(x5)
    sw x0, 44(x5)

    # Row 1
    sw x7, 48(x5)
    sw x6, 52(x5)
    sw x7, 56(x5)
    sw x0, 60(x5)
    sw x0, 64(x5)
    sw x0, 68(x5)
    sw x0, 72(x5)
    sw x7, 76(x5)
    sw x0, 80(x5)
    sw x0, 84(x5)
    sw x0, 88(x5)
    sw x0, 92(x5)

    # Row 2
    sw x0, 96(x5)
    sw x7, 100(x5)
    sw x6, 104(x5)
    sw x7, 108(x5)
    sw x0, 112(x5)
    sw x0, 116(x5)
    sw x0, 120(x5)
    sw x0, 124(x5)
    sw x7, 128(x5)
    sw x0, 132(x5)
    sw x0, 136(x5)
    sw x0, 140(x5)

    # Row 3
    sw x0, 144(x5)
    sw x0, 148(x5)
    sw x7, 152(x5)
    sw x6, 156(x5)
    sw x7, 160(x5)
    sw x0, 164(x5)
    sw x0, 168(x5)
    sw x0, 172(x5)
    sw x0, 176(x5)
    sw x7, 180(x5)
    sw x0, 184(x5)
    sw x0, 188(x5)

    # Row 4
    sw x0, 192(x5)
    sw x0, 196(x5)
    sw x0, 200(x5)
    sw x7, 204(x5)
    sw x6, 208(x5)
    sw x7, 212(x5)
    sw x0, 216(x5)
    sw x0, 220(x5)
    sw x0, 224(x5)
    sw x0, 228(x5)
    sw x7, 232(x5)
    sw x0, 236(x5)

    # Row 5
    sw x0, 240(x5)
    sw x0, 244(x5)
    sw x0, 248(x5)
    sw x0, 252(x5)
    sw x7, 256(x5)
    sw x6, 260(x5)
    sw x0, 264(x5)
    sw x0, 268(x5)
    sw x0, 272(x5)
    sw x0, 276(x5)
    sw x0, 280(x5)
    sw x7, 284(x5)

    # Initial paramters needed for algorithm
    addi x6, x0, 0            # Register holds k, current pivot column
    addi x24, x0, 12          # Col #
    addi x25, x0, 4           # Byte #
    addi x26, x0, 6           # Row #

# find the row to pivot
.Lpivot_loop:
    bge x6, x26, .Lfinished

    add x7, x6, x0           # current row

    # load current pivot candidate: matrix[k][k]
    mul x10, x6, x24
    add x10, x10, x6
    slli x10, x10, 2
    add x10, x10, x5
    lw x11, 0(x10)

    # convert initial pivot candidate to abs val
    blt x11, x0, .Linitial_neg
    jal x0, .Lsearch_init

.Linitial_neg:
    sub x11, x0, x11

.Lsearch_init:
    addi x8, x6, 1

.Lsearch:
    bge x8, x26, .Lswap_check

    # load matrix[i][k]
    mul x10, x8, x24
    add x10, x10, x6
    slli x10, x10, 2
    add x10, x10, x5
    lw x12, 0(x10)

    # convert to abs val
    blt x12, x0, .Lcandidate_neg
    jal x0, .Lcandidate_abs_done

.Lcandidate_neg:
    sub x12, x0, x12

.Lcandidate_abs_done:
    # check if larger
    bltu x11, x12, .Lnew_best
    jal x0, .Lnext_candidate

.Lnew_best:
    add x11, x12, x0
    add x7, x8, x0

.Lnext_candidate:
    addi x8, x8, 1
    jal x0, .Lsearch

# normalize row (dividing)
.Lswap_check:
    beq x7, x6, .Lnormalize

    addi x9, x0, 0

.Lswap_loop:
    bge x9, x24, .Lnormalize

    # Address of matrix[k][j]
    mul x10, x6, x24
    add x10, x10, x9
    slli x10, x10, 2
    add x10, x10, x5

    # Address of matrix[pivot_row][j]
    mul x13, x7, x24
    add x13, x13, x9
    slli x13, x13, 2
    add x13, x13, x5

    # Exchange the two elements
    lw x14, 0(x10)
    lw x15, 0(x13)
    sw x15, 0(x10)
    sw x14, 0(x13)

    addi x9, x9, 1
    jal x0, .Lswap_loop

# normalize row (dividing)
.Lnormalize:
    # load pivot matrix[k][k]
    mul x10, x6, x24
    add x10, x10, x6
    slli x10, x10, 2
    add x10, x10, x5
    lw x14, 0(x10)

    # check for a singular matrix (uninvertable)
    beq x14, x0, .Lsingular

    addi x9, x0, 0

.Lnormalize_loop:
    bge x9, x24, .Leliminate_init

    # load matrix[k][j]
    mul x10, x6, x24
    add x10, x10, x9
    slli x10, x10, 2
    add x10, x10, x5
    lw x15, 0(x10)

    # divide by pivot while preserving Q8.8
    slli x29, x15, 8
    add x28, x14, x0
    jal x1, div_signed
    add x15, x31, x0

    # store normalized element
    sw x15, 0(x10)

    addi x9, x9, 1
    jal x0, .Lnormalize_loop

# eliminate other rows
.Leliminate_init:
    addi x8, x0, 0

.Leliminate_rows:
    bge x8, x26, .Lnext_pivot

    # Skip the pivot row itself
    beq x8, x6, .Lskip_row

    # Load elimination factor matrix[i][k]
    mul x10, x8, x24
    add x10, x10, x6
    slli x10, x10, 2
    add x10, x10, x5
    lw x16, 0(x10)

    addi x9, x0, 0

.Leliminate_columns:
    bge x9, x24, .Lskip_row

    # load current element matrix[i][j]
    mul x10, x8, x24
    add x10, x10, x9
    slli x10, x10, 2
    add x10, x10, x5
    lw x18, 0(x10)

    # load normalized pivot row element matrix[k][j]
    mul x13, x6, x24
    add x13, x13, x9
    slli x13, x13, 2
    add x13, x13, x5
    lw x17, 0(x13)

    # multiply factor by pivot row element
    # both values are Q8.8, so shift product right by 8
    mul x19, x16, x17
    srai x19, x19, 8

    # subtract product from current row element
    sub x18, x18, x19

    # store updated element
    sw x18, 0(x10)

    addi x9, x9, 1
    jal x0, .Leliminate_columns

.Lskip_row:
    addi x8, x8, 1
    jal x0, .Leliminate_rows

# next pivot
.Lnext_pivot:
    addi x6, x6, 1
    jal x0, .Lpivot_loop

# end
.Lfinished:
    ecall
    jal x0, .Lfinished

.Lsingular:
    addi x31, x0, -1
    ecall
    jal x0, .Lsingular

# division in SOFTWARE

div_signed:
    addi x20, x0, 0          # sign flag
    add x21, x28, x0         # denominator

    # Check whether numerator is negative
    blt x29, x0, .Lnum_neg
    jal x0, .Lden_check

.Lnum_neg:
    sub x29, x0, x29         # numerator absolute value
    xori x20, x20, 1         # sign flag toggle

.Lden_check:
    # check whether denominator is negative
    blt x21, x0, .Lden_neg
    jal x0, .Labs_ready

.Lden_neg:
    sub x21, x0, x21         # convert denominator to absolute value
    xori x20, x20, 1         # toggle sign flag

.Labs_ready:
    addi x31, x0, 0          # initialize quotient
    addi x30, x0, 31         # start with highest bit

.Ldiv_loop:
    sll x22, x21, x30        # shift denominator left
    srl x23, x22, x30        # check for overflow
    bne x23, x21, .Ldiv_next
    bltu x29, x22, .Ldiv_next

    sub x29, x29, x22        # subtract shifted denominator
    addi x27, x0, 1
    sll x27, x27, x30        # generate quotient bit
    or x31, x31, x27         # set quotient bit

.Ldiv_next:
    addi x30, x30, -1
    bge x30, x0, .Ldiv_loop

    # apply final quotient sign
    beq x20, x0, .Ldiv_return
    sub x31, x0, x31

.Ldiv_return:
    jalr x0, 0(x1)

.size _start, .-_start
