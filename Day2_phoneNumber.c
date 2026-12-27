/*
 * Name: phoneNumber.c
 * Purpose: Write a program that prompts the user to enter
            a telephone number
 * Author: buhOSv2
 * Date: 27/12/2026
*/

#include <stdio.h>

#define DAY 2      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    int phonePart1 = 0, phonePart2 = 0, phonePart3 = 0;

    printf("--- PHONE NUMBER ---\n");
    printf("Enter phone number [(xxx) xxx-xxxx]: ");
    scanf("(%d) %d-%d", &phonePart1, &phonePart2,
                        &phonePart3);

    printf("You entered %.3d.%.3d.%.4d\n", phonePart1,
                                         phonePart2,
                                         phonePart3);

    sayHelloBuhOS(DAY);

    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
