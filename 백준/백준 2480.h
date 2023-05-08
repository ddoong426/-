#pragma once
#include <stdio.h>

int main()
{
	int a, b, c;
	int prize;
	scanf("%d %d %d", &a, &b, &c);
	if ((a == b) && (b == c)) {
		prize = 10000 + a * 1000;
		printf("%d", prize);
	}
	if ((a == b) && (b != c)) {
		prize = 1000 + a * 100;
		printf("%d", prize);
	}
	if ((a == c) && (a != b)) {
		prize = 1000 + a * 100;
		printf("%d", prize);
	}
	if ((b == c) && (b != a)) {
		prize = 1000 + b * 100;
		printf("%d", prize);
	}

	if ((a != b) && (b != c) && (c != a)) {
		if (((a > b) && (b > c)) || ((a > c) && (c > b))) {
			prize = a * 100;
			printf("%d", prize);
		}
		if (((b > a) && (a > c)) || ((b > c) && (c > a))) {
			prize = b * 100;
			printf("%d", prize);
		}
		if (((c > a) && (a > b)) || ((c > b) && (b > a))) {
			prize = c * 100;
			printf("%d", prize);
		}
	}
	return 0;
}