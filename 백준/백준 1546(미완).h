#pragma once
#include <stdio.h>
int main()
{
	int num1, number[1001], max = 0;
	double num2 = 0;
	scanf("%d", &num1);

	for (int i = 1; i <= num1; i++)
	{
		scanf("%f", &number[i]);
		if (max <= number[i])
		{
			max = number[i];
		}
	}
	for (int i = 1; i <= num1; i++)
	{
		num2 += (double)number[i] / max * 100;
	}
	printf("%.2lf", num2 / num1);
	return 0;
}