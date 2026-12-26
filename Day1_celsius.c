/*
 * Name: celsius.c
 * Purpose: Convert Fahrenheit to Celsius temperature
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>

#define DAY 1      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {
    float fahrenheit = 0.0f, celsius = 0.0f;

    printf("--- FAHRENHEIT TO CELSIUS ---\n");
    printf("Enter fahrenheit temperature: ");
    scanf("%f", &fahrenheit);

    celsius =  (5.0f / 9.0f) * (fahrenheit - 32.0f);

    printf("%.2fºF = %.2fºC\n", fahrenheit, celsius);

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
