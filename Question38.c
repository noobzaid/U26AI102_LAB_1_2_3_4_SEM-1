#include <stdio.h>

int main() {
    int n;

    
    printf("Enter the value of N: ");
    scanf("%d", &n);

    
    for (int i = 1; i * i <= n; i++) {
        printf("%d", i * i);

        
        if ((i + 1) * (i + 1) <= n) {
            printf(",");
        }
    }

    printf("\n");
    return 0;
}
