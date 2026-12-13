//tuþla tek satýr seçmenin ayarýna bak!!!!
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int dizi[4];
int main()
{
	int ek, eb;
	
	for (int i = 0; i < 4; i++)
	{
		printf("Sayiyi giriniz:");
		scanf("%d",&dizi[i]);
		ek = dizi[0];
		eb = dizi[0];
		for(int i=0;i<4;i++)
		
		{
			if (dizi[i] > eb)
			{
				eb = dizi[i];
			}
			if (dizi[i] < ek)
			{
				ek = dizi[i];
			}
		}
	
	}
	printf("Girdiginiz sayilardan en kucugu: %d\n", ek);
	printf("Girdiginiz sayilardan en buyugu: %d\n",eb);
}