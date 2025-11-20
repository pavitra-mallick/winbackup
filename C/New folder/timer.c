#include <stdio.h>

// Define the structure
struct time_struct {
    int hour;
    int minute;
    int second;
};

// Function to input time values
void inputTime(struct time_struct *time) {
    printf("Enter hour: ");
    scanf("%d", &(time->hour));

    printf("Enter minute: ");
    scanf("%d", &(time->minute));

    printf("Enter second: ");
    scanf("%d", &(time->second));
}

// Function to update time
void timeUpdate(struct time_struct time)
{
    time.second++;
    time.minute += time.second/60;
    time.second %= 60;
    time.hour += time.minute/60;
    time.minute %=60;
    if (time.hour >= 24)
    {
        time.hour = 0;
    }
    printf("The time after 1 second is: %02d:%02d:%02d\n", time.hour, time.minute, time.second);
}

// Function to display the time
void displayTime(struct time_struct time) {
    printf("The time is: %02d:%02d:%02d\n", time.hour, time.minute, time.second);
}

int main() {
    // Declare a variable of type time_struct
    struct time_struct time;

    // Input time values using the function
    inputTime(&time);

    // Display the time using the function
    displayTime(time);

    //Update the time
    timeUpdate(time);

    return 0;
}