.option norvc
.text
.globl _start

_start:
    # A = [[7, 3, 5], [4, 9, 2], [6, 8, 11]]
    # The matrix chosen to showcase div module functionality
    # is loaded through the add immediate instruction.
    addi x1, x0, 7
    addi x2, x0, 3
    addi x3, x0, 5
    addi x7, x0, 4
    addi x8, x0, 9
    addi x9, x0, 2
    addi x13, x0, 6
    addi x14, x0, 8
    addi x15, x0, 11

    # Cofactors C11 through C33, computed with integer arithmetic.

    # Cofactor for C11, (x1, 7), is C33 (x15, 11) * C22 (x8, 9) - C23 (x9, 2) * C32 (x14, 8)
    # (11*9) - (2*8) = 99 - 16 = 83
    # 83 is held in x19
    mul x29, x8, x15
    mul x30, x9, x14
    sub x19, x29, x30

    # Cofactor for C12, (x2, 3), is C23 (x9, 2) * C31 (x13, 6) - C21 (x7, 4) * C33 (x15, 11)
    # (2*6) - (4*11) = 12 - 44 = -32
    # -32 is held in x20
    mul x29, x9, x13
    mul x30, x7, x15
    sub x20, x29, x30

    # Cofactor for C13, (x3, 5), is C21 (x7, 4) * C32 (x14, 8) - C22 (x8, 9) * C31 (x13, 6)
    # (4*8) - (9*6) = 32 - 54 = -22
    # -22 is held in x21
    mul x29, x7, x14
    mul x30, x8, x13
    sub x21, x29, x30

    # Cofactor for C21, (x7, 4), is C32 (x14, 8) * C13 (x3, 5) - C33 (x15, 11) * C12 (x2, 3)
    # (5*8) - (11*3) = 40 - 33 = 7
    # 7 is held in x22
    mul x29, x3, x14
    mul x30, x2, x15
    sub x22, x29, x30

    # Cofactor for C22, (x8, 9), is C11 (x1, 7) * C33 (x15, 11) - C13 (x3, 5) * C31 (x13, 6)
    # (7*11) - (5*6) = 77 - 30 = 47
    # 47 is held in x23
    mul x29, x1, x15
    mul x30, x3, x13
    sub x23, x29, x30

    # Cofactor for C23, (x9, 2), is C12 (x2, 3) * C31 (x13, 6) - C11 (x1, 7) * C32 (x14, 8)
    # (3*6) - (7*8) = 18 - 56 = -38
    # -38 is held in x24
    mul x29, x2, x13
    mul x30, x1, x14
    sub x24, x29, x30

    # Cofactor for C31, (x13, 6), is C12 (x2, 3) * C23 (x9, 2) - C13 (x3, 5) * C22 (x8, 9)
    # (3*2) - (5*9) = 6 - 45 = -39
    # -39 is held in x25
    mul x29, x2, x9
    mul x30, x3, x8
    sub x25, x29, x30

    # Cofactor for C32, (x14, 8), is C13 (x3, 5) * C21 (x7, 4) - C11 (x1, 7) * C23 (x9, 2)
    # (5*4) - (7*2) = 20 - 14 = 6
    # 6 is held in x26
    mul x29, x3, x7
    mul x30, x1, x9
    sub x26, x29, x30

    # Cofactor for C33, (x15, 11), is C11 (x1, 7) * C22 (x8, 9) - C12 (x2, 3) * C21 (x7, 4)
    # (7*9) - (3*4) = 63 - 12 = 51
    # 51 is held in x27
    mul x29, x1, x8
    mul x30, x2, x7
    sub x27, x29, x30

    # det(A) = A11*C11 + A12*C12 + A13*C13.
    mul x29, x1, x19
    mul x30, x2, x20
    add x28, x29, x30
    mul x29, x3, x21
    add x28, x28, x29

    # C11 [x19] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x19, 8
    div x4, x29, x28

    # C21 [x22] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x22, 8
    div x5, x29, x28

    # C31 [x25] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x25, 8
    div x6, x29, x28

    # C12 [x20] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x20, 8
    div x10, x29, x28

    # C22 [x23] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x23, 8
    div x11, x29, x28

    # C32 [x26] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x26, 8
    div x12, x29, x28

    # C13 [x21] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x21, 8
    div x16, x29, x28

    # C23 [x24] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x24, 8
    div x17, x29, x28

    # C33 [x27] / det(A) [x28], shifted left 8 bits so it's represented in Q8.8
    slli x29, x27, 8
    div x18, x29, x28

    ecall
.size _start, .-_start
