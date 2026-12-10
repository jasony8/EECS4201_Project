
.option norvc
.text
.globl _start

_start:

    # DIV - Signed Division

    # Normal division
    # 20 / 4
    # Expect quotient to be 5
    addi x1, x0, 20
    addi x2, x0, 4
    div  x3, x1, x2

    # Division by zero
    # 20 / 0
    # Expect quotient to be -1
    addi x2, x0, 0
    div  x4, x1, x2

    # Division by 2
    # 20 / 2
    # Expect quotient to be 10
    addi x2, x0, 2
    div  x5, x1, x2

    # Division by 1
    # 20 / 1
    # Expect quotient to be 20
    addi x2, x0, 1
    div  x6, x1, x2

    # Signed overflow
    # INT_MIN / -1
    # Expect quotient to be INT_MIN
    lui  x1, 0x80000
    addi x2, x0, -1
    div  x7, x1, x2


    # DIVU - Unsigned Division

    # Normal unsigned division
    # 20 / 4
    # Expect quotient to be 5
    addi x1, x0, 20
    addi x2, x0, 4
    divu x8, x1, x2

    # Unsigned division by zero
    # 20 / 0
    # Expect quotient to be 0xFFFFFFFF
    addi x2, x0, 0
    divu x9, x1, x2

    # Unsigned division by 2
    # 20 / 2
    # Expect quotient to be 10
    addi x2, x0, 2
    divu x10, x1, x2

    # Unsigned division by 1
    # 20 / 1
    # Expect quotient to be 20
    addi x2, x0, 1
    divu x11, x1, x2

    # Large unsigned division
    # 0x80000000 / 2
    # Expect quotient to be 0x40000000
    lui  x1, 0x80000
    addi x2, x0, 2
    divu x12, x1, x2


    # REM - Signed Remainder

    # Normal signed remainder
    # 20 % 6
    # Expect remainder to be 2
    addi x1, x0, 20
    addi x2, x0, 6
    rem  x13, x1, x2

    # Remainder by zero
    # 20 % 0
    # Expect remainder to be 20
    addi x2, x0, 0
    rem  x14, x1, x2

    # Negative dividend
    # -20 % 6
    # Expect remainder to be -2
    addi x1, x0, -20
    addi x2, x0, 6
    rem  x15, x1, x2

    # Remainder by 2
    # 20 % 2
    # Expect remainder to be 0
    addi x1, x0, 20
    addi x2, x0, 2
    rem  x16, x1, x2

    # Remainder by 1
    # 20 % 1
    # Expect remainder to be 0
    addi x2, x0, 1
    rem  x17, x1, x2

    # Signed overflow
    # INT_MIN % -1
    # Expect remainder to be 0
    lui  x1, 0x80000
    addi x2, x0, -1
    rem  x18, x1, x2


    # REMU - Unsigned Remainder

    # Normal unsigned remainder
    # 20 % 6
    # Expect remainder to be 2
    addi x1, x0, 20
    addi x2, x0, 6
    remu x19, x1, x2

    # Remainder by zero
    # 20 % 0
    # Expect remainder to be 20 as per specs
    addi x2, x0, 0
    remu x20, x1, x2

    # Large unsigned remainder
    # 0x80000000 % 2
    # Expect remainder to be 0
    lui  x1, 0x80000
    addi x2, x0, 2
    remu x21, x1, x2

    # Large unsigned remainder
    # 0x80000000 % 3
    # Expect remainder to be 2
    addi x2, x0, 3
    remu x22, x1, x2

    # Remainder by 1
    # 20 % 1
    # Expect remainder to be 0
    addi x1, x0, 20
    addi x2, x0, 1
    remu x23, x1, x2

    ecall
.size _start, .-_start
