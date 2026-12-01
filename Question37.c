#include <stdio.h>

int main() {
    int n;

    
    printf("Enter the value of N: ");
    scanf("%d", &n);

    
    for (int i = 2; i <= n; i += 2) {
        printf("%d", i);

        
        if (i + 2 <= n) {
            printf(",");
        }
    }

    printf("\n");
    return 0;
}
