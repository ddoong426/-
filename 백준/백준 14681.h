#pragma once
#include <stdio.h>

int main()
{
	int x, y;
	while (1)
	{
		scanf("%d %d", &x, &y);

		if (-1000 <= x && x <= 1000 && x != 0 && -1000 <= y && y <= 1000 && y != 0)
		{
			if (x > 0 && y > 0)
			{
				printf("1");
				break;
			}
			else if (x < 0 && y > 0)
			{
				printf("2");
				break;
			}
			else if (x < 0 && y < 0)
			{
				printf("3");
				break;
			}
			else
			{
				printf("4");
				break;
			}
		}

	}
	return 0;
}