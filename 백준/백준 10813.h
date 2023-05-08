#pragma once
#include <stdio.h>
int main()
{
	int N, M, i, j, num1;
	scanf("%d %d", &N, &M);
	int basket[101] = { 0 };
	for (int l = 1; l <= N; l++)
	{
		basket[l] = l;
	}
	for (int l = 1; l <= M; l++)
	{
		scanf("%d %d", &i, &j);
		num1 = basket[i];
		basket[i] = basket[j];
		basket[j] = num1;
	}
	for (int l = 1; l <= N; l++)
	{
		printf("%d ", basket[l]);
	}
	return 0;
}