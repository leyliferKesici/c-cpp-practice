//fibonacchi
//4 iþlem 2sayi ve iþlem iþareti(char '' içinde)
/*Normalde fonksiyonda çýkýþ ve girdi birimlerinin 
farklý olmasýný istiyor onu naýsl kalldýrýlýyor*/
//printf in içinde ++i veya i++ kullanýlýnca farklýlýk oluyor
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "operator.h"

int main()
{
	char karakter;
	float sayi1, sayi2;
	printf("1.sayi operator(+,-,*,/) 2.sayi\n");
	scanf("%f %c %f", &sayi1, &karakter,& sayi2);
	if (karakter == '+') {
		printf("Sonucunuz %.2f", toplam(sayi1, sayi2));
	}
	else if (karakter == '-') {
		printf("Sonucunuz %.2f", cikarma(sayi1, sayi2));
	}
	else if (karakter == '*') {
		printf("Sonucunuz %.2f", carpma(sayi1, sayi2));
	}
	else if (karakter == '/') {
		printf("Sonucunuz %.2f", bolme(sayi1, sayi2));
	}
	else { printf("Gecersiz terim"); }
}

