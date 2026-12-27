/*
 * Name: table.c
 * Purpose: A program that formats product information
            entered by the user.
 * Author: buhOSv2
 * Date: 27/12/2026
*/

#include <stdio.h>

#define DAY 2      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    int itemNumber = 0, month = 1, day = 1, year = 1999;
    float unitPrice = 0.0f;

    printf("Enter item number: ");
    scanf("%d", &itemNumber);
    printf("Enter unit price: ");
    scanf("%f", &unitPrice);
    printf("Enter purchase date (mm/dd/yyyy): ");
    scanf("%d/%d/%d", &month, &day, &year);

    printf("\nItem\t\tUnit\t\tPurchase\n");
    printf("\t\tPrice\t\tDate\n");
    printf("%d\t\t$ %-7.2f\t%d/%d/%d\n", itemNumber, unitPrice, month, day, year);


    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
