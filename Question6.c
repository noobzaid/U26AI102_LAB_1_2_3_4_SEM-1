#include<stdio.h>
int main()
{
   int a,b;

   printf("enter value of a");
   scanf("%d", &a);

   printf("enter value of b");
   scanf("%d",&b);

   printf("\n before swapping a = %d , b = %d \n", a,b);

   a = a+b;
   b = a-b;
   a = a-b;

    printf("\n after swapping a = %d , b = %d \n", a,b);
    
    return 0;
}