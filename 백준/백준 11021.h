#pragma once
#include <stdio.h>

int main()
{
	int A, B, C;
	scanf("%d", &A);
	for (int i = 1; i <= A; i++)
	{
		scanf("%d %d", &B, &C);
		printf("Case #%d: %d\n",i, B + C);
	}
	return 0;
}