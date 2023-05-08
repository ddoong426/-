#pragma once
#include <stdio.h>

int main()
{
	int X, N, a, b;
	int	price = 0;
	while (1)
	{
		scanf("%d", &X);
		if (1 <= X && X <= 1000000000)
		{
			scanf("%d", &N);
			if (1 <= N && N <= 100)
			{
				for (int i = 0; i < N; i++)
				{
					scanf("%d %d", &a, &b);
					if (1 <= a && a <= 1000000 && 1 <= b && b <= 10)
					{
						price += a * b;
					}
				}
				if (X == price)
				{
					printf("Yes");
					break;

				}
				else
				{
					printf("No");
					break;
				}
			}
		}
	}
	return 0;
}