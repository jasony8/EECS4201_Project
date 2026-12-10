010000b7  // lui  x1, 0x01000
1fc0a183  // lw   x3, 508(x1)
20008213  // addi x4, x1, 512
29008293  // addi x5, x1, 656
32008313  // addi x6, x1, 800
00219a13  // slli x20, x3, 2
00018393  // addi x7, x3, 0
00018413  // addi x8, x3, 0
00028493  // addi x9, x5, 0
00020613  // addi x12, x4, 0
00048693  // addi x13, x9, 0
00018713  // addi x14, x3, 0
00000913  // addi x18, x0, 0
00062783  // lw   x15, 0(x12)
0006a803  // lw   x16, 0(x13)
00000893  // addi x17, x0, 0
00085663  // bge  x16, x0, soft_loop
41000833  // sub  x16, x0, x16
40f007b3  // sub  x15, x0, x15
00080e63  // beq  x16, x0, product_ready
00187993  // andi x19, x16, 1
00098463  // beq  x19, x0, shift
00f888b3  // add  x17, x17, x15
00179793  // slli x15, x15, 1
00185813  // srli x16, x16, 1
fe9ff06f  // jal  x0, soft_loop
01190933  // add  x18, x18, x17
00460613  // addi x12, x12, 4
014686b3  // add  x13, x13, x20
fff70713  // addi x14, x14, -1
fa071ee3  // bne  x14, x0, term
01232023  // sw   x18, 0(x6)
00430313  // addi x6, x6, 4
00448493  // addi x9, x9, 4
fff40413  // addi x8, x8, -1
f8041ce3  // bne  x8, x0, column
01420233  // add  x4, x4, x20
fff38393  // addi x7, x7, -1
f80392e3  // bne  x7, x0, row
00100f93  // addi x31, x0, 1
0000006f  // jal  x0, stop
@0000007f  // word index 127: dimension
00000002  // N
@00000080  // matrix A
00000001  // A[0,0] = 1
fffffffe  // A[0,1] = -2
00000003  // A[1,0] = 3
00000004  // A[1,1] = 4
@000000a4  // matrix B
00000005  // B[0,0] = 5
00000006  // B[0,1] = 6
fffffff9  // B[1,0] = -7
00000008  // B[1,1] = 8
