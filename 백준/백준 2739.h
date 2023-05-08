#pragma once
#include <stdio.h>

int main()
{
	int num1 = 0;
	int num2 = 0;
	scanf("%d", &num1);

	for (int i = 1; i < 10; i++)
	{
		num2 = num1 * i;
		printf("%d * %d = %d\n", num1, i, num2);
		
	}
	return 0;
}