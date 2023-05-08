#pragma once
#include <stdio.h>

int main()
{
	int A, B = 0;
	scanf("%d", &A);

	for (int i = 1; i <= A; i++)
	{
		B += i;
	}

	printf("%d", B);
	return 0;
}