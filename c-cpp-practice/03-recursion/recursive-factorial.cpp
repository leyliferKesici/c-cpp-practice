#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int fonk(int a)
{
	if (a == 0)
	{
		return 1;
	}
	else {
		return a * (fonk(a - 1));
	}
	
}
int main()
{
	int sayi;
	printf("Sayi giriniz: ");
	scanf("%d",&sayi);
	printf("Faktoriyeli %d", fonk(sayi));
}