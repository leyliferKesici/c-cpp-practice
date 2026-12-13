#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "operator.h"

float toplam(float a, float b)
{
	return a + b;
}
float cikarma(float a, float b)
{
	return a - b;
}
float bolme(float a, float b)
{
	if (b == 0) { printf("Tanimsiz"); }
	else {
		return a / b;
	}

}
float carpma(float a, float b)
{
	return a * b;
}