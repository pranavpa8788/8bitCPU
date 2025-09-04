#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <math.h>
#include <string.h>
#include "data_types.h"
#include "gates.h"
#include "clock.h"
#include "SequentialCircuits/flip_flops.h"
#include "SequentialCircuits/registers.h"
#include "SequentialCircuits/memoryBank.h"
#include "CombinationalCircuits/19Decoder.h"

/*
TODO:
	Create IC equivalent structures
*/

/*
Memory design - 20 bit physical address = 2 ^ 20 8 bit registers = 1 MB
Split into two 2 ^ 19 odd and even banks
*/

/*
void main() {
	printf("BIT SIZE: %ld, BYTE SIZE: %ld\n", sizeof(bit_), sizeof(byte_));
}
*/


void main() {
	bit_ clock_bit = {0};
	
	bit_ arg_1 = {0};
	bit_ arg_2 = {0};
	
	byte_ data_in = {{0, 0, 0, 0, 0, 0, 0, 0}};
	byte_ data_in_2 = {{1, 1, 1, 1, 0, 0, 0, 0}};
	
	register8Bit register_ = {{1, 0, 0, 0, 0, 0, 0, 0}};
	
	bit_ data[19];
	for (int i=0; i<19; i++) {
		//data[i].val = i == 4 ? 1 : 0;
		data[i].val = i == 18 ? 1 : 0;
	}
	
	
	//printBitArray(data, 19);
	
	bit_* write_data = hexToBinary("F0", 2);
	
	char* in = "000A0";
	bit_* output = hexToBinary(in, 5);
	printBitArray(output, 2 * 4);
	
	//int out = hexToDecimal(in, 2);
	//printf("Decimal output: %d\n", out);
		
	memoryBank mBank = createMemoryBank(pow(2, 20));
	
	bit_ clk_bit = {1};
	
	registerWrite(&(mBank.data[Decode19(output)]), clk_bit, write_data);
		
	//register8Bit reg = mBank.data[Decode19(data)];
	registerRead(&(mBank.data[Decode19(output)]));

	printf("Written to reg\n");
	
	//registerWrite(&reg, clock_bit, data_in_2);
	
	
	while (1) {
		runClock(&clock_bit, CLOCK_START);
				
		//registerRead(&reg);
		
		//createMemoryBank
						
		if (count == 3) {
			//registerWrite(&register_, clock_bit, data_in_2);
		}
				
		runClock(&clock_bit, CLOCK_STOP);
	}
	
	
}
