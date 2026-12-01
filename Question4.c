#include<stdio.h>
int main()
{

float farenheit , celcius , temperature;

printf("enter farenheit temperature");
scanf("%f" , &farenheit);

celcius = (farenheit-32) * 5.0 / 9.0 ; 

printf(" temperature in celcius %2f\n", celcius);


return 0 ;



}