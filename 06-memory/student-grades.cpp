#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
//1.
int main() {
	int n, i;
	float* notlar = NULL, toplam = 0;
	printf("Kac ogrenci var:");
	if (scanf("%d", &n) != 1 || n <= 0)
		return 1;
	notlar = (float*)malloc(n * sizeof(float));
	if (notlar == NULL) {
		printf("Bellek ayirma hatasi");
		return 1;
	}
	for (i = 0; i < n; i++) {
		printf("%d. ogrenci notu:\n",i+1);
		scanf("%f", &notlar[i]);
		toplam += notlar[i];
	}
	int yeni;
	printf("Kac yeni ogrenci eklenecek:\n");
	if (scanf("%d", &yeni) != 1 || yeni < 0) //sayý girilip girilmediðine bakýlýyor
	{
		free(notlar);
		return 1;
	}
	/*
	float* temp = (float*)realloc(notlar, (n + yeni) * sizeof(float));
	if (temp == NULL) {
		printf("Bellek ayirma hatasi");
		return 1;
	}
	*/
	for (i = n; i < n+yeni; i++) {
		printf("%d. ogrenci notu:\n", i + 1);
		scanf("%f", &notlar[i]);
		toplam += notlar[i];
	}
	printf("Ortlama:%.2f\n",toplam/(n+yeni));
	free(notlar);
	return 0;


}
