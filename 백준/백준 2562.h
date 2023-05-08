#pragma once
#include <stdio.h>
int main()
{
	int N[9];
	int max = 0;
	int num1;
	for (int i = 0; i < 9; i++)
	{
		scanf("%d", &N[i]);
		if (N[i] > max)
		{
			max = N[i];
			num1 = i + 1;
		}
	}
	printf("%d\n%d", max, num1);

	return 0;
}