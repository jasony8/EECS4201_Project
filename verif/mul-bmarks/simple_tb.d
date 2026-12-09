ffd00513  // addi   x10, x0, -3
ffb00593  // addi   x11, x0, -5
02b501b3  // mul    x3, x10, x11
00118393  // addi   x7, x3, 1
02b51233  // mulh   x4, x10, x11
02b522b3  // mulhsu x5, x10, x11
02b53333  // mulhu  x6, x10, x11
0000006f  // jal    x0, 0       (stay here while the pipeline drains)