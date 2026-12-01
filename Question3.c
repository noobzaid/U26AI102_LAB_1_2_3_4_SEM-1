#include<stdio.h>
int main()
{
float basic_salary, hra, da , gross_salary;

printf("enter the basic salary");
scanf("%f" , &basic_salary );

hra = basic_salary *0.20;
da = basic_salary *0.50;


gross_salary = basic_salary + hra + da ;

printf("HRA %2f\n" , hra);
printf("DA %2f\n" ,da);
printf("Gross salary %2f\n" , gross_salary);

return 0;
}
