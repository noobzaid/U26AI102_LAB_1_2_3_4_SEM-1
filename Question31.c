#include <stdio.h>
int main() 
{
    int num, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0) 
    {
        num = -num;
    }

    for (; num != 0; num = num / 10) 
    {
        sum = sum + num % 10;
    }

    printf("Sum of digits = %d\n", sum);

    return 0;
}
