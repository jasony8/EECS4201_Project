00300093  // addi x1, x0, 3
00500113  // addi x2, x0, 5
00209193  // slli x3, x1, 2
001181b3  // add  x3, x3, x1
00219213  // slli x4, x3, 2
00320233  // add  x4, x4, x3
00421293  // slli x5, x4, 4
404282b3  // sub  x5, x5, x4
00129313  // slli x6, x5, 1
00530333  // add  x6, x6, x5
00331313  // slli x6, x6, 3
00530333  // add  x6, x6, x5
00131413  // slli x8, x6, 1
00640333  // add  x6, x8, x6
0000006f  // jal  x0, 0

//Comparing this dependency to mul_dependency