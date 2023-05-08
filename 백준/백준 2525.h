#pragma once
#include <stdio.h>

int main()
{
	int A, B, C, D;

	while (1)
	{
		scanf("%d %d %d", &A, &B, &C);

		D = (B + C) / 60;

		if (0 <= A && A <= 23 && 0 <= B && B <= 59 && 0 <= C && C <= 1000)
		{
			if (A + D >= 24)
			{
				printf("%d %d", A + D - 24, B + C - 60 * D);
				break;
			}
			else
			{
				printf("%d %d", A + D, B + C - 60 * D);
				break;
			}
		}
	}

	return 0;
}