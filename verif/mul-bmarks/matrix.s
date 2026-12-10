# Assemble with GNU as for RV32I or RV32IM. Set N=2 or N=6 and HW_MUL=0 or 1.
# RAM offsets in bytes: N=508, A=512, B=656, C=800. Matrices are row-major.
.option norvc
.text
.global _start
_start:
    lui  x1, 0x01000
    lw   x3, 508(x1)
    addi x4, x1, 512       # A row pointer
    addi x5, x1, 656       # B base
    addi x6, x1, 800       # next output address
    slli x20, x3, 2        # bytes per row
    addi x7, x3, 0         # rows remaining
row:
    addi x8, x3, 0         # columns remaining
    addi x9, x5, 0         # start of this B column
column:
    addi x12, x4, 0
    addi x13, x9, 0
    addi x14, x3, 0        # terms remaining
    addi x18, x0, 0        # dot product
term:
    lw   x15, 0(x12)       # A[i,k]
    lw   x16, 0(x13)       # B[k,j]
.if HW_MUL
    mul  x17, x15, x16
.else
    addi x17, x0, 0
    bge  x16, x0, soft_loop
    sub  x16, x0, x16      # unsigned magnitude, including 0x80000000
    sub  x15, x0, x15      # preserve the sign of the product
soft_loop:
    beq  x16, x0, product_ready
    andi x19, x16, 1
    beq  x19, x0, shift
    add  x17, x17, x15
shift:
    slli x15, x15, 1
    srli x16, x16, 1
    jal  x0, soft_loop
.endif
product_ready:
    add  x18, x18, x17
    addi x12, x12, 4       # next element along A's row
    add  x13, x13, x20     # next element down B's column
    addi x14, x14, -1
    bne  x14, x0, term
    sw   x18, 0(x6)
    addi x6, x6, 4
    addi x9, x9, 4
    addi x8, x8, -1
    bne  x8, x0, column
    add  x4, x4, x20
    addi x7, x7, -1
    bne  x7, x0, row
    addi x31, x0, 1        # measured finish marker
stop:
    jal  x0, stop

.org 508
.word N
.org 512
.if N == 2
.word 1, -2, 3, 4
.elseif N == 6
.set i, 0
.rept 36
.word ((i * 5 + 1) % 13) - 6
.set i, i + 1
.endr
.else
.error "Use N=2 or N=6"
.endif
.org 656
.if N == 2
.word 5, 6, -7, 8
.else
.set i, 0
.rept 36
.word ((i * 7 + 3) % 11) - 5
.set i, i + 1
.endr
.endif