//More of a Read-after-Write (RAW) test. 
00300093  // addi x1, x0, 3
00500113  // addi x2, x0, 5
022081b3  // mul  x3, x1, x2
02218233  // mul  x4, x3, x2
023202b3  // mul  x5, x4, x3
02428333  // mul  x6, x5, x4
0000006f  // jal  x0, 0