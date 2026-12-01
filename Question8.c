#include <stdio.h>
int main() 

{
    long total_seconds = 31558150;
    int days, hours, minutes, seconds;
    long remaining_seconds;

    
    days = total_seconds / 86400;
    remaining_seconds = total_seconds % 86400;

    
    hours = remaining_seconds / 3600;
    remaining_seconds = remaining_seconds % 3600;

    
    minutes = remaining_seconds / 60;
    seconds = remaining_seconds % 60;

    
    printf("Total Seconds: %ld\n", total_seconds);
    printf("Period of Revolution = %d Days, %d Hours, %d Minutes, %d Seconds\n", 
           days, hours, minutes, seconds);

    return 0;
}
