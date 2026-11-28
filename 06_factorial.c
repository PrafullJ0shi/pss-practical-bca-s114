/*
 * Practical 6: Calculate Factorial of a Number
 * A mathematics application requires factorial calculations.
 * Uses unsigned long long. Negative numbers are rejected.
 * Written by: Prafull Joshi
 * Course: Problem Solving Skills - I (BCA-S114)
 */
#include <stdio.h>

int main(void)
{
    int n, i;
    unsigned long long fact;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }

    fact = 1;
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    printf("Factorial of %d is %llu.\n", n, fact);
    return 0;
}
