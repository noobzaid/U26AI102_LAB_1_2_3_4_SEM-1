#include<stdio.h>
int main()
{
    char op;
    float n1 , n2 ;

    printf("enter an operator (+ , - , * , /)");
    scanf("%c", &op);

    printf("enter the two numbers\n");
    scanf("%f %f", &n1 ,&n2);

    switch (op) 
    {
        case '+' :
            printf("%.2f + %.2f = %2.f\n", n1 , n2 , n1 + n2);
            break;
    
         case '-':
            printf("%.2f - %.2f = %.2f\n", n1, n2, n1 - n2);
            break;

        case '*':
            printf("%.2f * %.2f = %.2f\n", n1, n2, n1 * n2);
            break;

        case '/':
            if (n2 != 0) 
            {
                printf("%.2f / %.2f = %.2f\n", n1, n2, n1 / n2);
            } else 
            {
                printf("Error! Division by zero is not allowed.\n");
            }
            break;

        default:
            printf("Error! Invalid operator entered.\n");

    }
    return 0;
}   

    
