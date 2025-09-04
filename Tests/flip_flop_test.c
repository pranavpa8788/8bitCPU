#include <stdio.h>
#include "../data_types.h"
#include "../clock.h"
#include "../gates.h"
#include "../SequentialCircuits/flip_flops.h"

#include "../../UnitTesting/test_types.h"
#include "../../UnitTesting/test_methods.h"

bit_ clock_bit = {0};

int exec_count = 0;
const int wait_count = 3;
int scenario_count = 0;

void testDFF() {
	bit_ data[2] = {{0}, {1}};
	
	int expectedResult[2][2] = {{0, 1}, {1, 0}};
	
	if (exec_count < wait_count) {
		bit_tuple tuple = d_ff(data[scenario_count], clock_bit);
		exec_count++;
	} else {
		bit_tuple tuple = d_ff(data[scenario_count], clock_bit);
		assertEqual(tuple.val[0].val, expectedResult[scenario_count][0], __func__);
		assertEqual(tuple.val[1].val, expectedResult[scenario_count][1], __func__);
		
		//displayTestsInfo();
		
		scenario_count++;
		if (scenario_count != 2) {
			exec_count = 0;
		} else {
			exit(0);
		}
	}
}

void main() {	
	while (1) {
		runClock(&clock_bit, CLOCK_START);
		
		//printf("EXEC COUNT: %d\n", exec_count);
		
		testDFF();
		bit_ arg = {0};
		//d_ff(arg, clock_bit);
		
		runClock(&clock_bit, CLOCK_STOP);
	}
}

