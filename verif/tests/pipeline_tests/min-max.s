_start:
	# inputs to min-max normalize
	li      x8,  10
	li      x9,  20
	li      x18, 30
	li      x19, 40
	li      x20, 50

	# find the minimum (store in x21) and maximum (store in x22)
    # for now, place first value in register
	mv      x21, x8
	mv      x22, x8

    # branch to min_x9 if x9 is lower than x8
	blt     x9,  x21, min_x9

check_max_x9:
	bgt     x9,  x22, max_x9
check_x18:
	blt     x18, x21, min_x18
check_max_x18:
	bgt     x18, x22, max_x18
check_x19:
	blt     x19, x21, min_x19
check_max_x19:
	bgt     x19, x22, max_x19
check_x20:
	blt     x20, x21, min_x20
check_max_x20:
	bgt     x20, x22, max_x20
	j       normalize

#   put x9 into running min, check if it's max too
min_x9:
	mv      x21, x9
	j       check_max_x9
max_x9:
	mv      x22, x9
	j       check_x18 # move to checking next register for min-max
min_x18:
	mv      x21, x18
	j       check_max_x18
max_x18:
	mv      x22, x18
	j       check_x19
min_x19:
	mv      x21, x19
	j       check_max_x19
max_x19:
	mv      x22, x19
	j       check_x20
min_x20:
	mv      x21, x20
	j       check_max_x20
max_x20:
	mv      x22, x20

	# min-max turns values into a [0, 1] range
    # floating point not implemented, easier to use fixed-point format
    # in this case even easier to multiply by 100, known range from 0 to 100
    # easy to see
    # place scaled normalized values into x11 to x15

normalize:
	sub     x31, x22, x21        # range = max - min
	li      x30, 100             # scale factor

	sub     x5,  x8,  x21        # value - min
	mul     x11, x5,  x30        # * 100
	divu    x11, x11, x31        # / range [or, / (max - min)]

	sub     x5,  x9,  x21
	mul     x12, x5,  x30
	divu    x12, x12, x31

	sub     x5,  x18, x21
	mul     x13, x5,  x30
	divu    x13, x13, x31

	sub     x5,  x19, x21
	mul     x14, x5,  x30
	divu    x14, x14, x31

	sub     x5,  x20, x21
	mul     x15, x5,  x30
	divu    x15, x15, x31

ecall