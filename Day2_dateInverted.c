/*
 * Name: dataInverted.c
 * Purpose: purpose
 * Author: buhOSv2
 * Date: 27/12/2026
*/

#include <stdio.h>

#define DAY 2      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    int month = 1, day = 1, year = 1999;

    printf("--- DATE INVERTED 📅 ---\n");
    printf("Enter a date (mm/dd/yyyy): ");
    scanf("%d/%d/%d", &month, &day, &year);

    printf("You entered the date %4d%.2d%.2d\n", year, month, day);

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
