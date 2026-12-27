/*
 * Name: smallestNumber.c
 * Purpose: Show hoy yo pay using the smallest number
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>

#define DAY 1      // Let's go
#define TWENTY 20
#define TEN 10
#define FIVE 5
#define ONE 1

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    int amount = 0;
    int twentyDollar = 0;
    int tenDollar = 0;
    int fiveDollar = 0;
    int oneDollar = 0;

    printf("--- SMALLEST NUMBER 💵 ---\n");
    printf("Enter a dollar amount: ");
    scanf("%d", &amount);

    // Twenty dollars
    twentyDollar = amount / TWENTY;
    amount = amount - (TWENTY * twentyDollar);
    printf("\n$20 bills: %d\n", twentyDollar);

    // Ten dollars
    tenDollar = amount / TEN;
    amount = amount - (TEN * tenDollar);
    printf("$10 bills: %d\n", tenDollar);

    // Five dollars
    fiveDollar = amount / FIVE;
    amount = amount - (FIVE * fiveDollar);
    printf("$5 bills: %d\n", fiveDollar);

    // One dollars
    oneDollar = amount / ONE;
    amount = amount - (ONE * oneDollar);
    printf("$1 bills: %d\n", oneDollar);

    sayHelloBuhOS(DAY);

    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
