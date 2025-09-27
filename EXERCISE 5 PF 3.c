#include <stdio.h>
int main(void)
 {
    float P, R, T, SI;

    printf("Enter Principal amount (100 - 1000000): ");
    scanf("%f", &P);
    printf("Enter Rate of Interest (5 - 10): ");
    scanf("%f", &R);
    printf("Enter Time period (1 - 10 years): ");
    scanf("%f", &T);

    if (P < 100 || P > 1000000) {
        printf("Invalid Principal! Must be between 100 and 1000000.\n");
        return 0;
    }
    if (R < 5 || R > 10) {
        printf("Invalid Rate! Must be between 5 and 10.\n");
        return 0;
    }
    if (T < 1 || T > 10) {
        printf("Invalid Time! Must be between 1 and 10.\n");
        return 0;
    }

    SI = (P * R * T) / 100;
    printf("Simple Interest = %.2f\n", SI);

    return 0;
}
