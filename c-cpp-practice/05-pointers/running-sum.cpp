#include <stdio.h>
int main()
{
	int A[10] = {10,20,30,40,50,60,70,80,90,100};
	int sum;
	int* p;
	sum = 0;
	for (p = &A[0]; p < &A[10]; p++) {
		sum+=*p;
		/*0+10
		10+20
		30+30
		60+40
		
		
		*/
		printf("%d\n",sum);
	}//bu şekilde fibonacchi diziside yazılabilir

	
}