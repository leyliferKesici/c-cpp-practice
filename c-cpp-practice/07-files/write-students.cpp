#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//Binary dosyalar hakkýnda
struct Student {
	int id;
	char name[16];
	char surname[16];
	int avarage;
};//Noktalý virgülü unutma!

int main(){
	struct Student student;
	FILE* fp;
	char flag;
	fp = fopen("Students.dat", "a+b");
	if (fp == NULL) {
		printf("Dosya acilamadi");
		return 1;
	}
	flag = 'y';//zaten y ye eþitlediðimizden drek aþaðý satýr kullanýlýyor
	while (flag == 'y') {
		printf("ID of the student: ");
		scanf("%d", &student.id);
		printf("Name of the student with ID %d: ", student.id);
		scanf("%15s", student.name);//
		printf("Surname of the student: ");
		scanf("%15s", student.surname);
		printf("Avarage of the student: ");
		scanf("%d", &student.avarage);
		fwrite(&student, sizeof(student), 1, fp);
		printf("Continue? Y/N: ");//y ye basýp 5 karakter oluþtur
		scanf("%c", &flag);
	}
	fclose(fp);

	return 0;




}