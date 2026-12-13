#include <stdio.h>
int main() {
	int a = 1025;
	int* p = &a;
	char* p0;
	p0 = (char*)p;
	printf("%p\n", p);
	printf("%p", p0);
	printf("\np degeri:%d,p0 degeri:%d", *p, *p0);

}