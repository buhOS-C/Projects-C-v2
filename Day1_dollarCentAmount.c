/*
 * Name: dollarCentAmount.c
 * Purpose: User enter a dollars-and-cents amount
            then displays the amount with 5% tax added
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>

#define DAY 1      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    float amount = 0.0f;

    printf("--- TAX AMOUNT 🤑 ---\n");
    printf("Enter an amount: ");
    scanf("%f", &amount);

    printf("With tax added $%.2f\n", amount + (amount * 5 / 100));

    sayHelloBuhOS(DAY);

    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
