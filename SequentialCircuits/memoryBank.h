typedef struct memoryBank {
	bit_ CS_;
	bit_ RD_;
	bit_ WR_;
	
	register8Bit* data;
} memoryBank;

memoryBank createMemoryBank(int registerCount) {
	memoryBank memory_bank;
	memory_bank.data = (register8Bit*)malloc(registerCount * sizeof(register8Bit));
	
	for (int i=0; i < registerCount; i++) {
		register8Bit register_ = {{{0, 0, 0, 0, 0, 0, 0, 0}}};
		memory_bank.data[i] = register_;
	}
	return memory_bank;
}