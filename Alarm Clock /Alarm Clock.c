#include <stdio.h>
#include <time.h>
#include <unistd.h>   // For sleep() function in Linux/Unix (use Sleep() on Windows)

int main() {
    int hour, min, sec;
    time_t now;
    struct tm *current_time;

    printf("=== Simple Alarm Clock in C ===\n");

    // Get current system time
    time(&now);
    current_time = localtime(&now);

    printf("Current Time: %02d:%02d:%02d\n", 
           current_time->tm_hour, current_time->tm_min, current_time->tm_sec);

    // Set alarm time
    printf("\nSet Alarm Time:\n");
    printf("Hour (0-23): ");
    scanf("%d", &hour);
    printf("Minute (0-59): ");
    scanf("%d", &min);
    printf("Second (0-59): ");
    scanf("%d", &sec);

    printf("\nAlarm set for %02d:%02d:%02d\n", hour, min, sec);
    printf("Waiting for alarm...\n");

    // Loop until alarm time is reached
    while (1) {
        time(&now);
        current_time = localtime(&now);

        if (current_time->tm_hour == hour && 
            current_time->tm_min == min && 
            current_time->tm_sec == sec) {
            printf("\n⏰ Alarm! Time’s up! ⏰\n");
            printf("Beep! Beep! Beep!\n");
            break;
        }

        sleep(1); // Wait 1 second (for Linux/Unix)
        // For Windows, use: Sleep(1000);
    }

    return 0;
}
