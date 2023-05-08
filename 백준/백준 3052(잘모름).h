#pragma once
#include <stdio.h>
int main()
{
	int a = 10, arr[11], max = 0;
	for (int i = 1; i <= 10; i++)
	{
		scanf("%d", &arr[i]);
		for (int j = 1; j <= i; j++)
		{
			if (j == i)
				continue;
			if (arr[i] % 42 == arr[j] % 42)
			{
				a -= 1;
				break;
			}
		}
	}
	printf("%d", a);
}
