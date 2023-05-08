#pragma once
#include <stdio.h>
int main()
{
	int n, m, i, j, k;
	scanf("%d %d", &n, &m);
	int basket[101] = { 0 };
	for (int l = 0; l < m; l++)
	{
		scanf("%d %d %d", &i, &j, &k);
		for (i; i <= j; i++)
		{
			basket[i] = k;
		}
	}
	for (int l = 1; l <= n; l++)
	{
		printf("%d ", basket[l]);
	}
	return 0;
}