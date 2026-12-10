010007b7  // lui x15, 0x1000
3407a583  // lw x11, 832(x15)    # load a
3447a603  // lw x12, 836(x15)    # load b
3487a683  // lw x13, 840(x15)    # load c
00600713  // addi x14, x0, 6    # divisor
00161293  // slli x5, x12, 1    # low word of 2b
41f65313  // srai x6, x12, 31    # signed high word of 2b
00169393  // slli x7, x13, 1    # low word of 2c
41f6d413  // srai x8, x13, 31    # signed high word of 2c
00d383b3  // add x7, x7, x13    # low word of 3c
00d3b4b3  // sltu x9, x7, x13    # carry from 2c + c
41f6d913  // srai x18, x13, 31    # sign extension of c
01240433  // add x8, x8, x18
00940433  // add x8, x8, x9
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
01071b13  // slli x22, x14, 16    # 6 shifted left by 16
fffb0b93  // addi x23, x22, -1    # subtract 6 from remainder and insert quotient bit 1
01031313  // slli x6, x6, 16
0103d293  // srli x5, x7, 16
005362b3  // or x5, x6, x5    # packed remainder and upper 16 input bits
00129293  // slli x5, x5, 1    # bring down bit 31
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 30
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 29
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 28
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 27
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 26
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 25
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 24
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 23
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 22
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 21
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 20
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 19
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 18
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 17
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 16
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
01029a13  // slli x20, x5, 16
010a5a13  // srli x20, x20, 16    # save quotient digit
0102d313  // srli x6, x5, 16    # remainder from upper half
01031313  // slli x6, x6, 16
008362b3  // or x5, x6, x8    # bring down low 16 bits
00129293  // slli x5, x5, 1    # bring down bit 15
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 14
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 13
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 12
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 11
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 10
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 9
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 8
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 7
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 6
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 5
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 4
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 3
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 2
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 1
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
00129293  // slli x5, x5, 1    # bring down bit 0
0162b4b3  // sltu x9, x5, x22    # is remainder below 6?
fff48493  // addi x9, x9, -1    # mask is all ones if subtraction fits
0174f4b3  // and x9, x9, x23
409282b3  // sub x5, x5, x9
01029a93  // slli x21, x5, 16
010ada93  // srli x21, x21, 16    # save quotient digit
010a1a13  // slli x20, x20, 16
015a6533  // or x10, x20, x21    # unsigned quotient
01354533  // xor x10, x10, x19
41350533  // sub x10, x10, x19    # restore sign; x10 = y
0000006f  // jal x0, 0
ffffffec  // a = -20
00000007  // b = 7
fffffff7  // c = -9