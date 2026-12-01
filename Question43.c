#include <stdio.h>

int main() {
    float sales, commission = 0.0;

    
    printf("Enter the sales amount (in Rs.): ");
    scanf("%f", &sales);

    
    if (sales < 0) {
        printf("Invalid sales amount. Please enter a positive value.\n");
        return 0;
    }

    
    if (sales <= 500) {
        commission = sales * 0.05;
    } 
    else if (sales > 500 && sales <= 2000) {
        commission = 35.0 + (sales - 500.0) * 0.10;
    } 
    else if (sales > 2000 && sales <= 5000) {
        commission = 185.0 + (sales - 2000.0) * 0.12;
    } 
    else { 
        commission = sales * 0.125;
    }

    
    printf("Total Commission = Rs. %.2f\n", commission);

    return 0;
}
