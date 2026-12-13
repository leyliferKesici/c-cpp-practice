#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
struct Student {
	int id;
	char name[16];
	char surname[16];
	int avarage;
};//Noktalý virgülü unutma!
int main() {
	struct Student student;
	FILE* fp;
	fp = fopen("Students.dat", "rb");
	if (fp == NULL) {
		printf("Dosya acilamadi");
		return 1;
	}
	while (fread(&student, sizeof(struct Student),1,fp)==1)
	{
		printf("---------------------------\n");
		printf("ID           :%d\n", student.id);
		printf("Name         :%s\n", student.name);
		printf("Surname      :%s\n", student.surname);
		printf("Avarage      :%d\n", student.avarage);
		printf("---------------------------\n\n");
	}
	fclose(fp);
	return 0;
}