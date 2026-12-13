/*
dizi fonkdiyon uygulamalarý
*/
#include<stdio.h>
 
int diziTopla(int dizi[], int n)
{
	int toplam = 0;
	for (int i = 0; i < n; i++)
	{
		toplam += dizi[i];

	}//for döngü sonu
	return toplam;

}

int main()
{
	int sayilar[] = { 4,7,1,9,3};
	//dizi daha fazla elemana sahip olsada yine n ye göre gidiyor sona kadar deðil yani
	int n = 5;

	int toplam_sonuc = diziTopla(sayilar, n);//dizi olmasýna raðmen sadece adýný yazýyon
	printf("Dizi toplami: %d\n", toplam_sonuc);
	return 0;
}