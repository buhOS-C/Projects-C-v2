/*
 * Name: volumeSphere2.c
 * Purpose: Compute the volumen of a sphere with data user
 * Author: buhOSv2
 * Date: 26/12/2026
*/

#include <stdio.h>
#include <math.h>

#define FACTOR (4.0f / 3.0f)
#define DAY 1      // Let's go


// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    float volume = 0.0f;
    float radio = 0.0f;

    printf("--- VOLUME OF A SPHERE 🌐 ---\n");
    printf("Enter the radius of the sphere: ");
    scanf("%f", &radio);

    volume = FACTOR * M_PI * pow(radio, 3);
    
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
