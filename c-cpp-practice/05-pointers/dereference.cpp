#include <stdio.h>
int main() {
	int n = 50;
 	int* p = &n;
	//printf("%p\n", &n);//%p adresi yazdýrýyor 
	printf("%p\n",  p);
	printf("%i\n", *p);//i d gibi ama tam sayý anlamýnda
	//deðiþken adýnýn sonundaki * adres için
	//deðiþkenin önünde adresin içindeki deðer için
}