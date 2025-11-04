#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#define _USE_MATH_DEFINES
#include <math.h>

void main()
{
	setlocale(LC_ALL, "Rus");
	
	int a, n, r = 1;
	printf("Введите значения a и n через пробел: ");
	scanf("%d %d", &a, &n);
	for (int i = 0; i <= n + 1; i++) 
	{
		r *= (a + i);
	}
	printf("Результат: %d\n", r);
}
