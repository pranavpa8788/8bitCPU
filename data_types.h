typedef struct bit_ {
	uint8_t val : 1;
} bit_;

typedef struct bit_tuple {
	bit_ val[2];
} bit_tuple;

typedef struct nibble_ {
	bit_ val[4];
} nibble_;

typedef struct byte_ {
	bit_ b0 : 1;
	bit_ b1 : 1;
	bit_ b2 : 1;
	bit_ b3 : 1;
	bit_ b4 : 1;
	bit_ b5 : 1;
	bit_ b6 : 1;
	bit_ b7 : 1;
} byte_;

void printBit(bit_ bit) {
	printf("%d", bit.val);
}

void printByte(byte_ data) {
	printf("BYTE DATA: ");

	for (int i=0; i<8; i++) {
		printBit(data.val[i]);
	}
	
	printf("\n");
}


void printBitArray(bit_* bitArray, int bitArraySize) {
	printf("BIT ARRAY: ");
	for (int i=0; i<bitArraySize; i++) {
		if (i % 4 != 0 || i == 0) {
			printf("%d", bitArray[i].val);
		} else {
			printf(" %d", bitArray[i].val);
		}
	}
	printf("\n");
}

bit_* decimalToBinary(int intInput, int bitCount) {
	int intInputCopy = intInput;
	int bitCountCalc = bitCount == 0 ? 0 : bitCount;
	int quotient = 1;
	if (bitCountCalc == 0) {
		while (quotient != 0) {
			quotient = intInput/2;
			bitCountCalc++;
			intInput = quotient;
		}
	}
	
	bit_* outputBitArray = (bit_*)malloc(bitCountCalc * sizeof(bit_));
	
	intInput = intInputCopy;
	
	for (int i=0; i<bitCountCalc; i++) {
		int power = pow(2, bitCountCalc - 1 - i);
		outputBitArray[i].val = intInput / pow(2, bitCountCalc - 1 - i);
		intInput = intInput % (int) pow(2, bitCountCalc - 1 - i);
	}
	
	return outputBitArray;
}

int hexToDecimal(char hexInput) {
	int output = 0;
	
	switch(hexInput) {
		case 'A':
			output += 10;
			break;
		case 'B':
			output += 11;
			break;
		case 'C':
			output += 12;
			break;
		case 'D':
			output += 13;
			break;
		case 'E':
			output += 14;
			break;
		case 'F':
			output += 15;
			break;
		default:
			output += (hexInput - '0');
	}

	return output;
}

bit_* hexToBinary(char* hexInput, int size) {
	bit_* outputBitArray = (bit_*)malloc(size * 4 * sizeof(bit_));
	
	for (int i=0; i<size; i++) {
		bit_* tempOutputBitArray = decimalToBinary(hexToDecimal(hexInput[i]), 4);
		printBitArray(tempOutputBitArray, 4);
		
		for (int j=4*i; j<4*(i+1); j++) {
			outputBitArray[j] = tempOutputBitArray[j % 4];
		}
	}
	
	return outputBitArray;
}

int binaryToDecimal(bit_* inputArray, int size) {
	int output = 0;
	for (int i=size-1; i>=0; i--) {
		output += pow(2, size - 1 - i) * inputArray[i].val;
	}
	return output;
}

void bitArrayCopy(bit_* srcBitArray, bit_* dstBitArray, int size) {
	for (int i=0; i<size; i++) {
		dstBitArray[i].val = srcBitArray[i].val;
	}
}