typedef struct register8Bit {
	byte_ data;
} register8Bit;

bit_tuple result;

void registerWrite(register8Bit* register_, bit_ clock_bit, byte_ data_in) {
	for (int i=0; i<8; i++) {
		bit_tuple result = d_ff(data_in[i], clock_bit);
		register_->data.val[i].val = result.val[0].val;
	}
}

void registerRead(register8Bit* register_) {
	printByte(register_->data);
}