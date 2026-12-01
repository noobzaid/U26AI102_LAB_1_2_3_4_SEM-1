#include <stdio.h>

int main() {
    
    for (int i = 1; i <= 9; i += 2) {
        printf("%d", i);
        
        
        if (i < 9) {
            printf(",");
        }
    }
    
    printf("\n");
    return 0;
}
