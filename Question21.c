#include <stdio.h>
int main() 
{
    int num1, num2;
    char op;
    printf("Enter first integer: ");
    scanf("%d", &num1);
    printf("Enter second integer: ");
    scanf("%d", &num2);
    printf("Choose an operation (+, -, *, /, %%): ");
    scanf(" %c", &op); 
    switch (op) {
        case '+':
            printf("Result: %d + %d = %d\n", num1, num2, num1 + num2);
            break;

        case '-':
            printf("Result: %d - %d = %d\n", num1, num2, num1 - num2);
            break;

        case '*':
            printf("Result: %d * %d = %d\n", num1, num2, num1 * num2);
            break;

        case '/':
            if (num2 != 0) {
                printf("Result: %d / %d = %.2f\n", num1, num2, (float)num1 / num2);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        case '%':
            if (num2 != 0) {
                printf("Result: %d %% %d = %d\n", num1, num2, num1 % num2);
            } else {
                printf("Error: Modulus by zero is not allowed.\n");
            }
            break;

        default:
            printf("Invalid operator entered.\n");
    }
    return 0;
}
