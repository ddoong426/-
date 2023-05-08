#pragma once
#include <stdio.h>

int main()
{
	int A, B, C;
	scanf("%d", &A);
	for (int i = 1; i <= A; i++)
	{
		scanf("%d %d", &B, &C);
		printf("Case #%d: %d + %d = %d\n", i, B, C, B + C);
	}
	return 0;
}