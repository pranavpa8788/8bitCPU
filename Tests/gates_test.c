#include <stdio.h>
#include "../data_types.h"
#include "../clock.h"
#include "../gates.h"
#include "../SequentialCircuits/flip_flops.h"

#include "../../UnitTesting/test_types.h"
#include "../../UnitTesting/test_methods.h"

bit_tuple binaryGatesData[4] = {
	{{{1}, {1}}},
	{{{1}, {0}}},
	{{{0}, {1}}},
	{{{0}, {0}}}
};

bit_tuple unaryGatesData = {{{1}, {0}}};

void and_test() {
	int expectedResult[] = {1, 0, 0, 0};
	for (int i=0; i<4; i++) {
		assertEqual(and_(binaryGatesData[i].val[0], 
						binaryGatesData[i].val[1]).val, expectedResult[i], __func__);
	}
}

void or_test() {
	int expectedResult[] = {1, 1, 1, 0};
	for (int i=0; i<4; i++) {
		assertEqual(or_(binaryGatesData[i].val[0], binaryGatesData[i].val[1]).val, expectedResult[i], __func__);
	}
}

void not_test() {
	int expectedResult[] = {0, 1};
	for (int i=0; i<2; i++) {
		assertEqual(not_(unaryGatesData.val[i]).val, expectedResult[i], __func__);
	}
}

void nand_test() {
	int expectedResult[] = {0, 1, 1, 1};
	for (int i=0; i<4; i++) {
		assertEqual(nand_(binaryGatesData[i].val[0], binaryGatesData[i].val[1]).val, expectedResult[i], __func__);
	}
}

void nor_test() {
	int expectedResult[] = {0, 0, 0, 1};
	for (int i=0; i<4; i++) {
		assertEqual(nor_(binaryGatesData[i].val[0], binaryGatesData[i].val[1]).val, expectedResult[i], __func__);
	}
}

void xor_test() {
	int expectedResult[] = {0, 1, 1, 0};
	for (int i=0; i<4; i++) {
		assertEqual(xor_(binaryGatesData[i].val[0], binaryGatesData[i].val[1]).val, expectedResult[i], __func__);
	}
}

void main() {
	and_test();
	or_test();
	not_test();
	nand_test();
	nor_test();
	xor_test();
}
