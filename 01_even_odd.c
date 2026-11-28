/*
 * Practical 1: Check Even or Odd Number
 * A utility company wants to classify customer IDs as even or odd.
 * Written by: Prafull Joshi
 * Course: Problem Solving Skills - I (BCA-S114)
 */
#include <stdio.h>

int main(void)
{
    int customer_id;

    printf("Enter customer ID: ");
    scanf("%d", &customer_id);

    if (customer_id % 2 == 0) {
        printf("Customer ID %d is even.\n", customer_id);
    } else {
        printf("Customer ID %d is odd.\n", customer_id);
    }

    return 0;
}
