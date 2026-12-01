#include <stdio.h>

int main() {
    long long n;
    int sum;

    
    printf("Enter a positive integer (N): ");
    scanf("%lld", &n);

    
    while (n >= 10) {
        sum = 0;
        
        
        while (n > 0) {
            sum = sum + (n % 10); 
            n = n / 10;           
        }
        
        n = sum;
    }

    printf("Single-digit sum of digits: %lld\n", n);

    return 0;
}
