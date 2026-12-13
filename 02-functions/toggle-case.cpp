#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//Büyük ve küçük harflerin deðiþtirilmesi dizi ve fonksiyonla
void buyukkucuk(char a[])
{
	int i = 0;
	while (a[i] != '\0') {
		if (a[i] >= 'A' && a[i] <= 'Z') {
			a[i] += 32;//küçük harflerin baþladýðý ascýý karþýlýðý
		}
		else if (a[i] >= 'a' && a[i] <= 'z') {
			a[i] -= 32;//büyük harflerin baþladýðý ascýý karþýlýðý
		}
		i++;//sonraki harfe geçilmesi için

	}
	puts(a);//yazmak için
}
int main() {
	char x[50] = "DiziDeki HaRFleri DegiSTir";//bunu direk kullanýcýdan isteyipte yapýlaný yurtta dene
	buyukkucuk(x);//puts a olmasaydý bunu printfle yazdýrmam gerkeirdi
	return 0;

}
