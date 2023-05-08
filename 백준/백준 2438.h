#pragma once
#include <stdio.h>

int main()
{
	int A;
	scanf("%d", &A);

	for (int i = 1; i <= A; i++)
	{
		for (int j = 0; j < i; j++)
		{
			printf("*");
		}
		printf("\n");
	}
	return 0;
}