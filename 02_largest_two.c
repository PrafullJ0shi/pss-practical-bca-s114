/*
 * Practical 2: Find the Largest of Two Numbers
 * A school needs to identify the higher score between two students.
 * Written by: Prafull Joshi
 * Course: Problem Solving Skills - I (BCA-S114)
 */
#include <stdio.h>

int main(void)
{
    int score1, score2;

    printf("Enter score of student 1: ");
    scanf("%d", &score1);
    printf("Enter score of student 2: ");
    scanf("%d", &score2);

    if (score1 > score2) {
        printf("The higher score is %d.\n", score1);
    } else if (score2 > score1) {
        printf("The higher score is %d.\n", score2);
    } else {
        printf("Both students have the same score: %d.\n", score1);
    }

    return 0;
}
