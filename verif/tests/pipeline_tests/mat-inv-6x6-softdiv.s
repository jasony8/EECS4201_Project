.option norvc

.text
.globl _start

_start:
    # --------------------------------------------------
    # PART 0: INITIALIZE AUGMENTED MATRIX [A | I]
    # Data memory starts at 0x01000000. Keep the matrix
    # 4 KiB past that base so it does not overwrite code.
    # Q8.8 representation: multiply each value by 256.
    # --------------------------------------------------

    lui x5, 0x01001          # Matrix address: 0x01001000

    addi x6, x0, 1024        # Diagonal value: 4.0
    addi x7, x0, 256         # Identity value: 1.0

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

    # Initialize algorithm parameters
    addi x6, x0, 0           # Current pivot column/row k
    addi x24, x0, 12         # Number of columns
    addi x25, x0, 4          # Bytes per matrix element
    addi x26, x0, 6          # Number of rows

# --------------------------------------------------
# PART 1: PARTIAL PIVOTING
# Find the row with the largest absolute pivot value.
# --------------------------------------------------

.Lpivot_loop:
    bge x6, x26, .Lfinished

    add x7, x6, x0           # Initially select current row

    # Load current pivot candidate: matrix[k][k]
    mul x10, x6, x24
    add x10, x10, x6
    slli x10, x10, 2
    add x10, x10, x5
    lw x11, 0(x10)

    # Convert initial pivot candidate to absolute value
    blt x11, x0, .Linitial_neg
    jal x0, .Lsearch_init

.Linitial_neg:
    sub x11, x0, x11

.Lsearch_init:
    addi x8, x6, 1

.Lsearch:
    bge x8, x26, .Lswap_check

    # Load matrix[i][k]
    mul x10, x8, x24
    add x10, x10, x6
    slli x10, x10, 2
    add x10, x10, x5
    lw x12, 0(x10)

    # Convert candidate to absolute value
    blt x12, x0, .Lcandidate_neg
    jal x0, .Lcandidate_abs_done

.Lcandidate_neg:
    sub x12, x0, x12

.Lcandidate_abs_done:
    # Check whether this candidate is larger
    bltu x11, x12, .Lnew_best
    jal x0, .Lnext_candidate

.Lnew_best:
    add x11, x12, x0
    add x7, x8, x0

.Lnext_candidate:
    addi x8, x8, 1
    jal x0, .Lsearch

# --------------------------------------------------
# PART 2: SWAP PIVOT ROWS
# Swap all 12 elements if another row was selected.
# --------------------------------------------------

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

# --------------------------------------------------
# PART 3: NORMALIZE PIVOT ROW
# Divide every element in the pivot row by pivot.
# Uses software division instead of hardware DIV.
# --------------------------------------------------

.Lnormalize:
    # Load pivot matrix[k][k]
    mul x10, x6, x24
    add x10, x10, x6
    slli x10, x10, 2
    add x10, x10, x5
    lw x14, 0(x10)

    # Check for a singular matrix
    beq x14, x0, .Lsingular

    addi x9, x0, 0

.Lnormalize_loop:
    bge x9, x24, .Leliminate_init

    # Load matrix[k][j]
    mul x10, x6, x24
    add x10, x10, x9
    slli x10, x10, 2
    add x10, x10, x5
    lw x15, 0(x10)

    # Divide by pivot while preserving Q8.8 precision.
    slli x29, x15, 8
    add x28, x14, x0
    jal x1, div_signed
    add x15, x31, x0

    # Store normalized element
    sw x15, 0(x10)

    addi x9, x9, 1
    jal x0, .Lnormalize_loop

# --------------------------------------------------
# PART 4: ELIMINATE OTHER ROWS
# Subtract factor * normalized pivot row.
# --------------------------------------------------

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

    # Load current element matrix[i][j]
    mul x10, x8, x24
    add x10, x10, x9
    slli x10, x10, 2
    add x10, x10, x5
    lw x18, 0(x10)

    # Load normalized pivot row element matrix[k][j]
    mul x13, x6, x24
    add x13, x13, x9
    slli x13, x13, 2
    add x13, x13, x5
    lw x17, 0(x13)

    # Multiply factor by pivot row element.
    # Both values are Q8.8, so shift product right by 8.
    mul x19, x16, x17
    srai x19, x19, 8

    # Subtract product from current row element
    sub x18, x18, x19

    # Store updated element
    sw x18, 0(x10)

    addi x9, x9, 1
    jal x0, .Leliminate_columns

.Lskip_row:
    addi x8, x8, 1
    jal x0, .Leliminate_rows

# --------------------------------------------------
# PART 5: MOVE TO NEXT PIVOT
# --------------------------------------------------

.Lnext_pivot:
    addi x6, x6, 1
    jal x0, .Lpivot_loop

# --------------------------------------------------
# PART 6: COMPLETION
# Right half of augmented matrix now contains A^-1.
# --------------------------------------------------

.Lfinished:
    ecall
    jal x0, .Lfinished

.Lsingular:
    addi x31, x0, -1
    ecall
    jal x0, .Lsingular

# --------------------------------------------------
# SOFTWARE DIVISION ROUTINE
# Input: x29 numerator, x28 denominator.
# Output: x31 signed quotient.
# Uses shifted subtraction to perform unsigned division.
# --------------------------------------------------

div_signed:
    addi x20, x0, 0          # Initialize sign flag
    add x21, x28, x0         # Copy denominator

    # Check whether numerator is negative
    blt x29, x0, .Lnum_neg
    jal x0, .Lden_check

.Lnum_neg:
    sub x29, x0, x29         # Convert numerator to absolute value
    xori x20, x20, 1         # Toggle sign flag

.Lden_check:
    # Check whether denominator is negative
    blt x21, x0, .Lden_neg
    jal x0, .Labs_ready

.Lden_neg:
    sub x21, x0, x21         # Convert denominator to absolute value
    xori x20, x20, 1         # Toggle sign flag

.Labs_ready:
    addi x31, x0, 0          # Initialize quotient
    addi x30, x0, 31         # Start with highest bit

.Ldiv_loop:
    sll x22, x21, x30        # Shift denominator left
    srl x23, x22, x30        # Check for overflow
    bne x23, x21, .Ldiv_next
    bltu x29, x22, .Ldiv_next

    sub x29, x29, x22        # Subtract shifted denominator
    addi x27, x0, 1
    sll x27, x27, x30        # Generate quotient bit
    or x31, x31, x27         # Set quotient bit

.Ldiv_next:
    addi x30, x30, -1
    bge x30, x0, .Ldiv_loop

    # Apply final quotient sign
    beq x20, x0, .Ldiv_return
    sub x31, x0, x31

.Ldiv_return:
    jalr x0, 0(x1)

.size _start, .-_start
