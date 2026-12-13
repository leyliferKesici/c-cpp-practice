#include <stdio.h>
int main()
{
	int sayi = 4;
	int *p = &sayi;
	*p = 3;
	int sayilar[] = { 4,-3,0,14 };
	int *q = sayilar;
	printf("%d ", *q);
	printf("%d ", q[0]);
	/*işaretçiye tamsayı ekleme
	tamsayı çıkarma
	2 işaretçiyi çıkarma*/
	int A[10] = { 10,20,30,40,50,60,70,80,90,100 };
	int* f = &A[2];
	int* g;
	g = f + 3;
	printf("\n%d %d", *g,*f);
	f += 6;
	printf("\n%d", *f);


}