#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//Diziler statiktir ve boyutlarý falzadýr.
int main()
{
	int dizi[] = { 10,20,50,42 };
	int buyuk = dizi[0];
	int konum = 0;
	int boyut=sizeof(dizi) / sizeof(dizi[0]);
	//Dizideki eleman sayýsýnýn bilinmesini saðlar.
	for (int indeks = 0; indeks < boyut; indeks++)
	{
		if (dizi[indeks] > buyuk)
		{
			buyuk=dizi[indeks];
			konum = indeks;

		}
	}
	printf("Dizideki en buyuk eleman: %d \nKonumu: %d indeksidir.", buyuk, konum);
}