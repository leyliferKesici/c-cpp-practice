#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
 
int main()
{
	//ilki satýr ikincisi sütun sayýsýný verir
	int ikili[2][2] = { {3,5},{2,4} };
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 2; j++)
		{
			printf("%d\t", ikili[i][j]);
		}
		printf("\n");
	}
	int determinant = (ikili[0][0] * ikili[1][1]) - (ikili[0][1] * ikili[1][0]);
	printf("Matrisin determinanti %d", determinant);
	
}