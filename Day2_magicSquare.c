/*
 * Name: magicSquare.c
 * Purpose: Magic square
 * Author: buhOSv2
 * Date: 27/12/2026
*/

#include <stdio.h>

#define DAY 2      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    int n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12,
        n13, n14, n15, n16;
    int row1Sum, row2Sum, row3Sum, row4Sum;
    int col1Sum, col2Sum, col3Sum, col4Sum;
    int dig1Sum, dig2Sum;

    printf("Enter the numbers from 1 to 16 in any order: ");
    scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
           &n1, &n2, &n3, &n4, &n5, &n6, &n7, &n8, &n9, 
           &n10, &n11, &n12, &n13, &n14, &n15, &n16);

    // Display the matrix 4x4
    printf("\n--- SQUARE MAGIC 🧊 --\n");
    printf("%2d %2d %2d %2d\n"
           "%2d %2d %2d %2d\n"
           "%2d %2d %2d %2d\n"
           "%2d %2d %2d %2d\n",
           n1, n2, n3, n4,
           n5, n6, n7, n8,
           n9, n10, n11,n12,
           n13, n14, n15, n16);

    // Sum rows
    row1Sum = n1 + n2 + n3 + n4;
    row2Sum = n5 + n6 + n7 + n8;
    row3Sum = n9 + n10 + n11 + n12;
    row4Sum = n13 + n14 + n15 + n16;

    // Sum columns
    col1Sum = n1 + n5 + n9 + n13;
    col2Sum = n2 + n6 + n10 + n14;
    col3Sum = n3 + n7 + n11 + n15;
    col4Sum = n4 + n8 + n12 + n16;

    // Sum diagonals
    dig1Sum = n1 + n6 + n11 + n16;
    dig2Sum = n4 + n7 + n10 + n13;

    printf("\nRow sums: %d %d %d %d\n", row1Sum, row2Sum, row3Sum, row4Sum);
    printf("Column sums: %d %d %d %d\n", col1Sum, col2Sum, col3Sum, col4Sum);
    printf("Diagonal sums: %d %d\n", dig1Sum, dig2Sum);
    
    sayHelloBuhOS(DAY);

    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
