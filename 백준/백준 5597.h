#pragma once
#include <stdio.h>
int main()
{
	int n;
	int student[31] = { 0 };

	for (int i = 1; i <= 28; i++)
	{
		scanf("%d", &n);
		student[n] = 1;
	}
	for (int i = 1; i <= 30; i++)
	{
		if (student[i] == 0)
		{
			printf("%d\n", i);
		}
	}
	return 0;
}