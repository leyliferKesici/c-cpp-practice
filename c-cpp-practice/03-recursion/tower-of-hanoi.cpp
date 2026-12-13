#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
void hanoi(int n,char kaynak,char hedef,char yardimci) {
	if (n == 1) {
		printf(" Disk 1: %c den %c ye taþý\n",kaynak,hedef);
		return;
	}
	hanoi(n - 1, kaynak, yardimci, hedef);
	printf(" Disk %d: %c den %c ye taþý\n",n, kaynak, hedef);
	hanoi(n - 1, yardimci, hedef, kaynak);
}
int main(){
	int disk_sayisi;
	printf("Kac diskli bir kule istiyorsunuz? ");
	scanf("%d", &disk_sayisi);
	int toplam_adim = pow(2,disk_sayisi) - 1;
	printf("\n Toplam %d adimda oyunu bitirmis olursun\n",toplam_adim);
	hanoi(disk_sayisi, 'A', 'C', 'B');
}