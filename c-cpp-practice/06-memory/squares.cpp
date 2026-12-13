#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<stdlib.h>
//2.
int main(){
	int n, i;
	int* dizi = NULL;
	printf("Dizi boyutu:");
	if (scanf("%d", &n) != 1 || n <= 0)
		return 1;
	dizi = (int*)calloc(n, sizeof(int));
	if (dizi == NULL) {
		printf("Bellek ayirma hatasi");
		return 1;
	}
	for (i = 0; i < n; i++) {
		dizi[i] = i * i;
	}
	for (i = 0; i < n; i++) {
		printf("%d\n", dizi[i]);
	}
	free(dizi);
	return 0;
}