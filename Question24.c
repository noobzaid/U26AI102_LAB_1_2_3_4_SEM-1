#include<stdio.h>
 int main ()
 {
    int n ;
    double x,y;

    printf("enter the value of x");
    scanf("%lf", &x);

    printf("enter the value of n");
    scanf("%d", &n);

   switch (n)
   { case 1   :
    y = 1 + x ;
    break;
    case 2   :
    y = 1 + x / n ;
    break;
    
    default :
    y = 1 + n * x ;

   }

   printf(" y = %.2f\n" , y);

   return 0 ;

 }

