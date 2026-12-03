#include <stdio.h>

int main() {
    int total_seconds, hours, minutes, seconds;

    printf("Enter total seconds: ");
    scanf("%d", &total_seconds);

    hours = total_seconds / 3600;              // 1 hour = 3600 seconds
    minutes = (total_seconds % 3600) / 60;     // Remaining seconds divided by 60
    seconds = total_seconds % 60;              // Leftover seconds

    printf("%d Hours, %d Minutes, %d Seconds\n", hours, minutes, seconds);
    return 0;
}


