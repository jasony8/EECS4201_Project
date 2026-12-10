feb00513  // addi x10, x0, -21
00400593  // addi x11, x0, 4
02b541b3  // div  x3, x10, x11   // signed quotient:   fffffffb (-5)
02b56233  // rem  x4, x10, x11   // signed remainder:  ffffffff (-1)
02b552b3  // divu x5, x10, x11   // unsigned quotient: 3ffffffa
02b57333  // remu x6, x10, x11   // unsigned remainder: 00000003
0000006f  // jal  x0, 0          // end marker