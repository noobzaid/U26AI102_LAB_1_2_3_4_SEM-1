#include<stdio.h>
int main ()
{
 float maths , physics , chemistry , entrance , cm ;


 printf("enter maths marks ");
 scanf("%f", &maths);

 printf("enter physics marks ");
 scanf("%f", &physics);

 printf("enter chemistry marks ");
 scanf("%f", &chemistry);

 printf("enter entrance exam marks");
 scanf("%f", &entrance);

 cm = maths/2.0 + physics/2.0 +chemistry/2.0 + entrance;

 printf("cm = %2f\n", cm);

 return 0 ;

}