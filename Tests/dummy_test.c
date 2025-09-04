#include <stdio.h>

#define bit_ unsigned int : 1

typedef struct data {
	union {
		int* arr1;
		int** arr2;
	};
} data;

void main() {
	int arr1[] = {1, 2, 3, 4};
	data d1 = { (int[5]) {1, 2, 3, 4, 5} };
	
	int arr2[4][2] = {{1, 1}, {2, 2}, {3, 3}, {4, 4}};
	
	data d2 = {.arr2=(int**)arr2};
	
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 2; j++) {
			printf("%d", d2.arr2[i][j]);
		}
	}
	//printf("D1 members: %d %d %d %d\n", d1.arr1[0], d1.arr1[1], d1.arr1[2], d1.arr1[3]);
	//printf("D2 members: %d %d %d %d %d %d %d %d\n", d2.arr2[0][0], d2.arr2[0][1],
													//d2.arr2[1][0], d2.arr2[1][1],
													//d2.arr2[2][0], d2.arr2[2][1],
													//d2.arr2[3][0], d2.arr2[3][1]
													//);
}