/*
 * Name: dweight.c
 * Purpose: Calculate the dimensional weight of a shipping box
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>

#define DAY 1      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {
    int height = 0, length = 0, width = 0;
    int volume, weight;

    printf("--- DIMENSIONAL WEIGHT ---\n");
    printf("Enter height of box: ");
    scanf("%d", &height);
    printf("Enter length of box: ");
    scanf("%d", &length);
    printf("Enter width of box: ");
    scanf("%d", &width);

    volume = height * length * width;

    weight = (volume + 165) / 166;

    printf("Dimensions: %dx%dx%d\n", height, length, width);
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", weight);

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
