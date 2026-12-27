/*
 * Name: volumeSphere.c
 * Purpose: Compute the volumen of a sphere
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>
#include <math.h>

#define RADIO 10.0f
#define FACTOR (4.0f / 3.0f)
#define DAY 1      // Let's go


// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    float volume = FACTOR * M_PI * pow(RADIO, 3);

    printf("--- VOLUME OF A SPHERE 🌐 ---\n");
    printf("Volume (cubic units): %.2f\n", volume);

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
