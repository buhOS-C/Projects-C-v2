/*
 * Name: isbn.c
 * Purpose: Write a program that breaks down an ISBN
            entered by the user.
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>

#define DAY 1      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {
    int prefix = 0, groupIden = 0, code = 0, 
        itemNumber = 0, checkDigit = 0;

    printf("--- BREAK DOWN AN ISBN📗 ---\n");
    printf("Enter ISBN: ");
    scanf("%d-%d-%d-%d-%d", &prefix, &groupIden, &code,
                            &itemNumber, &checkDigit);

    printf("GS1 prefix: %d\n", prefix);
    printf("Group identifier: %d\n", groupIden);
    printf("Publisher code: %d\n", code);
    printf("Item number: %d\n", itemNumber);
    printf("Check digit: %d\n", checkDigit);

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
