#include <stdio.h>
int main() 

{
    int n, num, max, secondMax, i = 2;

    printf("Enter how many numbers (N): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Please enter at least 2 numbers.\n");
        return 0;
    }

    printf("Enter %d numbers:\n", n);
    scanf("%d", &max);       
    secondMax = max;         

    while (i <= n) {
        scanf("%d", &num);

        if (num > max) {
            secondMax = max;
            max = num;
        } else if ((num > secondMax || max == secondMax) && num != max) {
            secondMax = num;
        }
        i++;
    }

    if (max == secondMax) {
        printf("Maximum = %d (No distinct second maximum)\n", max);
    } else {
        printf("Maximum = %d\n", max);
        printf("Second Maximum = %d\n", secondMax);
    }

    return 0;
}