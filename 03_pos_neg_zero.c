/*
 * Practical 3: Check Whether a Number is Positive, Negative, or Zero
 * A temperature monitoring system records daily values.
 * Written by: Prafull Joshi
 * Course: Problem Solving Skills - I (BCA-S114)
 */
#include <stdio.h>

int main(void)
{
    float temperature;

    printf("Enter temperature: ");
    scanf("%f", &temperature);

    if (temperature > 0) {
        printf("The temperature %.2f is positive.\n", temperature);
    } else if (temperature < 0) {
        printf("The temperature %.2f is negative.\n", temperature);
    } else {
        printf("The temperature %.2f is zero.\n", temperature);
    }

    return 0;
}
