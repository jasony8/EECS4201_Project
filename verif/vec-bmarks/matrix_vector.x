80000537  // lui  x10, 0x80000       ; matrix[0][0] = INT32_MAX
fff50513  // addi x10, x10, -1
00300593  // addi x11, x0, 3         ; vector[0]
02b50633  // mul  x12, x10, x11
ffe00513  // addi x10, x0, -2        ; matrix[0][1]
800005b7  // lui  x11, 0x80000
00158593  // addi x11, x11, 1        ; vector[1] = INT32_MIN + 1
02b506b3  // mul  x13, x10, x11
00d60633  // add  x12, x12, x13      ; result[0]
80000537  // lui  x10, 0x80000       ; matrix[1][0] = INT32_MIN
00300593  // addi x11, x0, 3         ; vector[0]
02b506b3  // mul  x13, x10, x11
55555537  // lui  x10, 0x55555       ; matrix[1][1]
55550513  // addi x10, x10, 0x555
800005b7  // lui  x11, 0x80000
00158593  // addi x11, x11, 1        ; vector[1]
02b507b3  // mul  x15, x10, x11
00f686b3  // add  x13, x13, x15      ; result[1]
80000737  // lui  x14, 0x80000
ffb70713  // addi x14, x14, -5       ; expected result[0]
55555837  // lui  x16, 0x55555
55580813  // addi x16, x16, 0x555    ; expected result[1]
00e61863  // bne  x12, x14, fail
01069663  // bne  x13, x16, fail
00100093  // addi x1, x0, 1           ; success
00000073  // ecall
00000093  // fail: addi x1, x0, 0
00000073  // ecall
