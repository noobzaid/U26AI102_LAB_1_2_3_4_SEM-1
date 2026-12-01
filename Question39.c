#include <stdio.h>

int main() {
    int n;
    double sum = 0.0, fact = 1.0;

    
    printf("Enter the value of N: ");
    scanf("%d", &n);

    
    for (int i = 1; i <= n; i++) {
        fact = fact * i;          
        sum = sum + (i / fact);   

        
        printf("%d/%d!", i, i);
        if (i < n) {
            printf(" + ");
        }
    }

    printf("\nSum of the series = %.4lf\n", sum);

    return 0;
}
