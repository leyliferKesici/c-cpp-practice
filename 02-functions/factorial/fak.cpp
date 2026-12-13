#include "fak.h"
#include <stdio.h>
void faktoriyel(int a)
{
    int sonuc = 1;
    for (int i = 1; i <= a; i++)
    {
        sonuc *= i;
    }
    printf("Sonucunuz %d", sonuc);
    
}
