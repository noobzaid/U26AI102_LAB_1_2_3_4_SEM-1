#include<stdio.h>
int main ()
{
int temp , a , b ;

printf("enter value of a ");
scanf("%d",&a);
printf("enter value of b ");
scanf("%d", &b);

printf("\nBefore swapping a = %d , b = %d \n", a,b);

temp = a;
a = b;
b = temp;

printf("\n after swapping a = %d, b = %d \n", a,b);

return 0 ;


}