
#include<stdio.h>
int toplam=0, sayac=0;
int main()
{
	
	int dizi[] = { 2,4,6,8,10 };
	printf("Dizinin elemanlari: \n");
	for (int i = 0; i < 5; i++)//indis 0 dan baþladýðýndan dolayý
	{
		printf("%d. indis:%d\n", i, dizi[i]);
		toplam += dizi[i];
		sayac = sayac + 1;
	}
	int ort = toplam / sayac;
	printf("Dizinin ortalamasi: %d\n", ort);
	for (int j = 4; j >= 0; j--)
	{
		printf("%d\n", dizi[j]);
	}
}