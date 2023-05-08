#pragma once
#include <stdio.h>

int main()
{
	int A, B, C, D;
	scanf("%d", &A);

	for (int i = 0; i < A; i++)
	{
		scanf("%d %d", &B, &C);

		D = B + C;

		printf("%d\n", D);
	}
	return 0;

#include <stdio.h>

	int main()
	{
		int A, B = 0;
		scanf_s("%d", &A);

		for (int i = 0; i < A; i++)
		{
			B += i;
		}

		printf("%d", B);
		return 0;
	}
}