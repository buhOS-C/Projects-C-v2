/*
 * Name: pun.c
 * Purpose: Show a message
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>

#define DAY 1      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {
    printf("C or not C: that's the question.");

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
