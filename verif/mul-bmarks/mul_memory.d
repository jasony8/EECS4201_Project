010007b7  // lui   x15, 0x01000      // memory base = 0x01000000
ffd00513  // addi  x10, x0, -3
800005b7  // lui   x11, 0x80000
00558593  // addi  x11, x11, 5       // x11 = 0x80000005
10a7a023  // sw    x10, 256(x15)
10b7a223  // sw    x11, 260(x15)

// Each multiply immediately uses a load, then feeds a store.
1007a603  // lw    x12, 256(x15)
02b601b3  // mul   x3, x12, x11
1037a423  // sw    x3, 264(x15)
1087a803  // lw    x16, 264(x15)    // 7ffffff1

1047a683  // lw    x13, 260(x15)
02d51233  // mulh  x4, x10, x13
1047a623  // sw    x4, 268(x15)
10c7a883  // lw    x17, 268(x15)    // 00000001

1047a703  // lw    x14, 260(x15)
02e522b3  // mulhsu x5, x10, x14
1057a823  // sw    x5, 272(x15)
1107a903  // lw    x18, 272(x15)    // fffffffe

1007aa03  // lw    x20, 256(x15)
02ba3333  // mulhu x6, x20, x11
1067aa23  // sw    x6, 276(x15)
1147a983  // lw    x19, 276(x15)    // 80000003

0000006f  // jal   x0, 0            // end marker