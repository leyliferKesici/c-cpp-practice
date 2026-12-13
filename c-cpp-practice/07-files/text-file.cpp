#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	FILE* fp;
	char karakter;
	fp = fopen("dos1.txt","w");
	if (fp == NULL) {
		printf("Dosya acilamadi");
		return 1;
	}
	else {
		printf("Dosyaya ne  yazamk istersiniz");
		do {
			karakter = getchar();
			fputc(karakter, fp);
		}while(karakter != '\n');
	}
	fclose(fp);
	fp= fopen("dos1.txt", "r");
	if (fp == NULL) {
		printf("Dosya acilamadi");
		return 1;
	}
	else {
		while (!feof(fp)) {
			karakter = fgetc(fp);
			printf("Dosyanin icinde : %c", karakter);
		}
		fclose(fp);
	}
	return 0;
}