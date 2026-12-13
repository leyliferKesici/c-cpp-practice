#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include "fak.h"

int main()
{
	int sayi;
	printf("Bir sayi giriniz: ");
	scanf("%d",&sayi);//& unutma la þunu!!!
    faktoriyel(sayi);
	return 0;
}