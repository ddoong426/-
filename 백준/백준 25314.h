#pragma once
#include <stdio.h>

int main()
{
	int A, B;
	scanf("%d", &A);
	B = A / 4;
	if (A % 4 == 0)
	{
		for (int i = 0; i < B; i++)
		{
			printf("long ");
		}
		printf("int");
	}
	return 0;
}