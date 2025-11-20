#include <stdio.h>

struct timeDuration {
    int hours;
    int minutes;
    int seconds;
};

void timeAdder(struct timeDuration *durations, int size, struct timeDuration *totalTime)
{
    int totalHours = 0, totalMinutes = 0, totalSeconds = 0;

    for (int i = 0; i < size; i++)
    {
        totalHours += durations[i].hours;
        totalMinutes += durations[i].minutes;
        totalSeconds += durations[i].seconds;
    }
    
    totalMinutes += totalSeconds/60;
    totalSeconds %= 60;
    totalHours += totalMinutes/60;
    totalMinutes %= 60;

    totalTime->hours = totalHours;
    totalTime->minutes = totalMinutes;
    totalTime->seconds = totalSeconds;

};


int main()
{
    struct timeDuration durations[] =
    {
        {2, 45, 15},
        {4, 24, 56},
        {0, 23, 23}
    };

    int size = sizeof(durations) / sizeof(durations[0]);

    struct timeDuration totalTime;
    
    timeAdder(durations, size, &totalTime);
    
    printf("Total Time Elapsed: %d hours, %d minutes, %d seconds\n", totalTime.hours, totalTime.minutes, totalTime.seconds);

    return 0;
}