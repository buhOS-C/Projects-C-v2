/*
 * Name: hornerRule.c
 * Purpose: Enter a value for x and the displays
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>
#include <math.h>

#define DAY 1      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    int x = 0, result = 0;

    printf("--- HORNER'S RULE ---\n");
    printf("Enter a value for x: ");
    scanf("%d", &x);

    result = (((( 3 * x + 2 ) * x - 5 ) * x - 1 ) * x + 7 )
                  * x - 6;

    printf("The result is: %d\n", result);

    sayHelloBuhOS(DAY);

    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
