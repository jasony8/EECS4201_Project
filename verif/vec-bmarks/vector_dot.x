00300513  // addi x10, x0, 3
00500593  // addi x11, x0, 5
02b50633  // mul  x12, x10, x11
ffc00513  // addi x10, x0, -4
00300593  // addi x11, x0, 3
02b506b3  // mul  x13, x10, x11
00d60633  // add  x12, x12, x13
00000513  // addi x10, x0, 0
ff800593  // addi x11, x0, -8
02b506b3  // mul  x13, x10, x11
00d60633  // add  x12, x12, x13
00700513  // addi x10, x0, 7
ffe00593  // addi x11, x0, -2
02b506b3  // mul  x13, x10, x11
00d60633  // add  x12, x12, x13
ff500713  // addi x14, x0, -11
00e61663  // bne  x12, x14, fail
00100093  // addi x1, x0, 1
00000073  // ecall (success)
00000093  // fail: addi x1, x0, 0
00000073  // ecall (failure)
