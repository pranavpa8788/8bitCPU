#include <windows.h>
#include <time.h>

// delay in ms
const unsigned int delay = 1000;
unsigned int count = 0;
enum steps {CLOCK_START, CLOCK_STOP};
clock_t start_time;
float sleep_time = 0.0f;

void runClock(bit_ *clock_bit, int currentStep) {
	if (currentStep == CLOCK_START) {
		start_time = clock();
	} 

	if (clock_bit->val == 1) {
		clock_bit->val = 0;
	} else {
		clock_bit->val = 1;
	}
	printf("CLK: %d\n", clock_bit->val);
	
	if (currentStep == CLOCK_STOP) {
		printf("\n");
		sleep_time = (delay - (clock() - start_time));
		if (sleep_time > 0) {
			Sleep(sleep_time);
		}
	}
	
	count++;
}