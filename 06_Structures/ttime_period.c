#include <stdio.h>

struct Time {
    int hours;
    int minutes;
    int seconds;
};

void calculateDifference(struct Time start, struct Time stop, struct Time *diff) {
    while (stop.seconds < start.seconds) {
        --stop.minutes;
        stop.seconds += 60;
    }
    diff->seconds = stop.seconds - start.seconds;

    while (stop.minutes < start.minutes) {
        --stop.hours;
        stop.minutes += 60;
    }
    diff->minutes = stop.minutes - start.minutes;
    diff->hours = stop.hours - start.hours;
}

int main() {
    struct Time startTime, stopTime, diff;

    printf("Enter the start time (hours, minutes and seconds): ");
    scanf("%d %d %d", &startTime.hours, &startTime.minutes, &startTime.seconds);

    printf("Enter the stop time (hours, minutes and seconds): ");
    scanf("%d %d %d", &stopTime.hours, &stopTime.minutes, &stopTime.seconds);

    calculateDifference(startTime, stopTime, &diff);

    printf("\nTime Difference: %02d:%02d:%02d\n", diff.hours, diff.minutes, diff.seconds);

    return 0;
}