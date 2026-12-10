.option norvc
.text
.globl _start

_start:
    # A = [[7, 3, 5], [4, 9, 2], [6, 8, 11]]
    # The matrix chosen to showcase div module functionality
    # is loaded through the add immediate instruction.
    addi x1,  x0, 7
    addi x2,  x0, 3
    addi x3,  x0, 5
    addi x7,  x0, 4
    addi x8,  x0, 9
    addi x9,  x0, 2
    addi x13, x0, 6
    addi x14, x0, 8
    addi x15, x0, 11

    # Calculate cofactors.
    # Division is being showcased, used same mul instructions
    # for simplicity.
    mul x29, x8, x15
    mul x30, x9, x14
    sub x19, x29, x30

    mul x29, x9, x13
    mul x30, x7, x15
    sub x20, x29, x30

    mul x29, x7, x14
    mul x30, x8, x13
    sub x21, x29, x30

    mul x29, x3, x14
    mul x30, x2, x15
    sub x22, x29, x30

    mul x29, x1, x15
    mul x30, x3, x13
    sub x23, x29, x30

    mul x29, x2, x13
    mul x30, x1, x14
    sub x24, x29, x30

    mul x29, x2, x9
    mul x30, x3, x8
    sub x25, x29, x30

    mul x29, x3, x7
    mul x30, x1, x9
    sub x26, x29, x30

    mul x29, x1, x8
    mul x30, x2, x7
    sub x27, x29, x30

    # Calculate determinant: a11*C11 + a12*C12 + a13*C13.
    mul x29, x1, x19
    mul x30, x2, x20
    add x28, x29, x30
    mul x29, x3, x21
    add x28, x28, x29

    # Results are in Q8.8, but they call the division subroutine
    # instead of using the div instruction.
    slli x29, x19, 8
    jal x1, div_signed
    add x13, x31, x0

    slli x29, x22, 8
    jal x1, div_signed
    add x14, x31, x0

    slli x29, x25, 8
    jal x1, div_signed
    add x15, x31, x0

    slli x29, x20, 8
    jal x1, div_signed
    add x10, x31, x0

    slli x29, x23, 8
    jal x1, div_signed
    add x11, x31, x0

    slli x29, x26, 8
    jal x1, div_signed
    add x12, x31, x0

    slli x29, x21, 8
    jal x1, div_signed
    add x16, x31, x0

    slli x29, x24, 8
    jal x1, div_signed
    add x17, x31, x0

    slli x29, x27, 8
    jal x1, div_signed
    add x18, x31, x0

    add x4, x13, x0
    add x5, x14, x0
    add x6, x15, x0

    ecall
.Lhalt:
    jal x0, .Lhalt

# Input: x29 numerator, x28 denominator.
# Output: x31 signed quotient. Preserves x28.
div_signed:
    addi x8, x0, 0          # Initialize sign flag (0 = positive, 1 = negative)
    add x5, x28, x0         # Copy denominator into x5

    # Check whether numerator is negative
    blt x29, x0, .Lnum_neg
    jal x0, .Lden_check

.Lnum_neg:
    sub x29, x0, x29        # Convert numerator to abs val
    xori x8, x8, 1          # Toggle for whether final should be neg

.Lden_check:
    # Check whether denominator is negative
    blt x5, x0, .Lden_neg
    jal x0, .Labs_ready

.Lden_neg:
    sub x5, x0, x5          # Convert denominator to abs val
    xori x8, x8, 1          # Toggle

.Labs_ready:
    addi x31, x0, 0         # Initial quotient 0
    addi x30, x0, 31        # Start with highest bit for division

# Perform unsigned division using shifted subtraction
.Lloop:
    sll x6, x5, x30         # Shift denominator left by current bit position
    srl x7, x6, x30         # Shift right to check for overflow
    bne x7, x5, .Lnext      # Skip (shift overflows)
    bltu x29, x6, .Lnext    # Skip (shifted denominator exceeds numerator)
    sub x29, x29, x6        # Subtract shifted denominator from numerator
    addi x7, x0, 1          # Prepare 1 bit
    sll x7, x7, x30         # Shift 1 to the current quotient bit position
    or x31, x31, x7         # Set quotient bit

.Lnext:
    addi x30, x30, -1       # Move to the next lower bit
    bge x30, x0, .Lloop     # Repeat until all 32 bit positions calculated

    # Apply final quotient sign
    beq x8, x0, .Lreturn    # Skip if quotient positive
    sub x31, x0, x31        # Negate quotient

.Lreturn:
    jalr x0, 0(x1)          # Return to caller

.size _start, .-_start
