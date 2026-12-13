#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int a;
	printf("Sayi gir: ");
	scanf("%d",&a);
	int i, t=0;
	for (i = 1; i < a; i++)
	{
		if (a % i == 0)
		{
			t += i;
			printf(" Sayi %d ye tam bolunur\n", i);
		}
		else
		{
			continue;
		}

	}
	if (a == t)
	{
		printf("Mukemmel sayi");
	}
	else
	{
		printf("Mukkemmel degil");
	}
}