010007b7  // lui x15, 0x1000
0a87a583  // lw x11, 168(x15)    # load a
0ac7a603  // lw x12, 172(x15)    # load b
0b07a683  // lw x13, 176(x15)    # load c
00600713  // addi x14, x0, 6    # divisor
00200813  // addi x16, x0, 2
00300893  // addi x17, x0, 3
030602b3  // mul x5, x12, x16    # low word of 2b
03061333  // mulh x6, x12, x16    # signed high word of 2b
031683b3  // mul x7, x13, x17    # low word of 3c
03169433  // mulh x8, x13, x17    # signed high word of 3c
007282b3  // add x5, x5, x7    # add 2b and 3c
0072b4b3  // sltu x9, x5, x7
00830333  // add x6, x6, x8
00930333  // add x6, x6, x9    # include low-word carry
00b282b3  // add x5, x5, x11    # add a
00b2b4b3  // sltu x9, x5, x11
41f5d913  // srai x18, x11, 31
01230333  // add x6, x6, x18
00930333  // add x6, x6, x9    # x6:x5 = exact signed numerator
41f35993  // srai x19, x6, 31    # remember sign for final answer
0132c2b3  // xor x5, x5, x19
01334333  // xor x6, x6, x19
413283b3  // sub x7, x5, x19    # low word of absolute numerator
0053b4b3  // sltu x9, x7, x5
00930333  // add x6, x6, x9    # high word of absolute numerator
01039413  // slli x8, x7, 16
01045413  // srli x8, x8, 16    # save low 16 input bits
01031313  // slli x6, x6, 16
0103d293  // srli x5, x7, 16
005362b3  // or x5, x6, x5    # first nonnegative partial dividend
02e2ca33  // div x20, x5, x14    # upper quotient digit
02ea04b3  // mul x9, x20, x14
409284b3  // sub x9, x5, x9    # remainder after first divide
01049493  // slli x9, x9, 16
0084e4b3  // or x9, x9, x8    # bring down low 16 bits
02e4cab3  // div x21, x9, x14    # lower quotient digit
010a1a13  // slli x20, x20, 16
015a6533  // or x10, x20, x21    # unsigned quotient
01354533  // xor x10, x10, x19
41350533  // sub x10, x10, x19    # restore sign; x10 = y
0000006f  // jal x0, 0
ffffffec  // a = -20
00000007  // b = 7
fffffff7  // c = -9