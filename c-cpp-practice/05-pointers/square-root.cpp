#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
float* squartRoot(float* ptr);
int main() {
	float number;
	float* ptr;
	printf("Enter a number:");
	scanf("%f", &number);
	ptr = squartRoot(&number);
	printf("Result:%.2f\n",*ptr);
	
}
float* squartRoot(float* ptr) {
	*ptr = sqrt(*ptr);
	return ptr;
}