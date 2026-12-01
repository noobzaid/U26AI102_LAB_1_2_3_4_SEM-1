#include <stdio.h>

int main() {
    int n, isPrime = 1; 

    // Read the number N from the user
    printf("Enter a positive integer (N): ");
    scanf("%d", &n);

    
    if (n <= 1) {
        printf("%d is neither prime nor composite.\n", n);
        return 0;
    }

    
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            isPrime = 0; 
            break;       
        }
    }

    if (isPrime == 1) {
        printf("%d is a Prime number.\n", n);
    } else {
        printf("%d is a Composite number.\n", n);
    }

    return 0;
}
