#pragma once
#include <stdio.h>

int main()
{
    int num1;
    scanf("%d", &num1);

    if (90 <= num1 && num1 <= 100)
    {
        printf("A");
    }
    else if (80 <= num1 && num1 <= 89)
    {
        printf("B");
    }
    else if (70 <= num1 && num1 <= 79)
    {
        printf("C");
    }
    else if (60 <= num1 && num1 <= 69)
    {
        printf("D");
    }
    else
    {
        printf("F");
    }
    return 0;
}