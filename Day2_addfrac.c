/*
 * Name: addfrac.c
 * Purpose: Add two fractions
 * Author: buhOSv2
 * Date: 27/12/2026
*/

#include <stdio.h>

#define DAY 2      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    int num1, den1, num2, den2, resultNum, resultDen;

    printf("--- ADD TWO FRACTIONS ---\n");
    printf("Enter the first fraction: ");
    scanf("%d/%d", &num1, &den1);
    printf("Enter the second fraction: ");
    scanf("%d/%d", &num2, &den2);

    resultNum = num1 * den2 + num2 * den1;
    resultDen = den1 * den2;

    printf("The sum is: %d/%d\n", resultNum, resultDen);

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
