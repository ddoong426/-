#pragma once
#include <stdio.h>
int main()
{
	int num;
	int number[100];
	int min = 1000000;
	int max = -1000000;


	scanf("%d", &num);

	for (int i = 0; i < num; i++)
	{
		scanf("%d", &number[i]);
		if (min > number[i])
			min = number[i];
		if (max < number[i])
			max = number[i];
	}

	printf("%d %d", min, max);

	return 0;
}