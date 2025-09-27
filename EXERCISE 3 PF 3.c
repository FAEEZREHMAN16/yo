#include <stdio.h>

int main(void)
 {
    int hours, i;
    float distance, totalDistance = 0, avgSpeed;

    printf("Enter total hours traveled (1 to 5): ");
    scanf("%d", &hours);

    if (hours < 1 || hours > 5) {
        printf("Error: Time must be between 1 and 5 hours.\n");
        return 0;
    }

    for (i = 1; i <= hours; i++) {
        printf("Enter distance traveled in hour %d: ", i);
        scanf("%f", &distance);

        if (distance < 0) {
            printf("Error: Distance cannot be negative.\n");
            return 0;
        }
        totalDistance += distance;
    }

    avgSpeed = totalDistance / hours;

    printf("\n--- Average Speed Calculation ---\n");
    printf("Total Hours: %d\n", hours);
    printf("Total Distance: %.2f miles\n", totalDistance);
    printf("Average Speed: %.2f miles/hour\n", avgSpeed);

    return 0;
}
