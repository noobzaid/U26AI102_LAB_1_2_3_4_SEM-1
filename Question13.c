#include<stdio.h>
int main ()
{
    int number , odd , even ;

    printf("enter a number");
    scanf("%d", &number);

    if (number % 2 == 0)
    {
        printf("the number is even\n",number);

    }
    else
    {
        printf("the number is odd\n", number);
    }
    return 0 ;

}