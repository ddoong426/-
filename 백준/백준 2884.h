#pragma once
#include <stdio.h>

int main()
{
	int A, B;
	scanf("%d %d", &A, &B);


	if (B >= 45)
	{
		printf("%d %d", A, B - 45);
	}
	else if (B < 45)
	{
		if (A == 0)
		{
			A = 23;
			printf("%d %d", A, B + 15);
		}
		else if (B < 45)
		{
			printf("%d %d", A - 1, B + 15);
		}
	}
	return 0;
}