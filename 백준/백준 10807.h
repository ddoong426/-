#pragma once
#include <stdio.h>
int main()
{
	int N, arr[101], v, count;
	scanf("%d", &N);

	for (int i = 0; i < N; i++)
	{
		scanf("%d", &arr[i]);
	}
	scanf("%d", &v);

	if (arr[i] == v)
	{
		count += 1;
	}

	printf("%d", count);
	return 0;
}