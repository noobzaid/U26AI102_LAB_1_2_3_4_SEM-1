#include <stdio.h>
int main() 
{
    long total_seconds;
    int hours, minutes, seconds;
    long remaining_seconds;

    
    printf("Enter total seconds: ");
    scanf("%ld", &total_seconds);

    
    hours = total_seconds / 3600;
    remaining_seconds = total_seconds % 3600;

    
    minutes = remaining_seconds / 60;
    seconds = remaining_seconds % 60;

    
    printf("Time = %d Hours, %d Minutes, %d Seconds\n", hours, minutes, seconds);

    return 0;
}
