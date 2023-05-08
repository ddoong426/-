#pragma once
#include <stdio.h>

int main()
{
	int number1, number2, number3;

	scanf("%d %d", &number1, &number2);

	number3 = number1 + number2;

	printf("%d", number3);

	return 0;
}