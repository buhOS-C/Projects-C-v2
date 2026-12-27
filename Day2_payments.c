/*
 * Name: payments.c
 * Purpose:A program that calculates the remaining balance
           on a loan after the first, second and third
           monthly payments.
 * Author: buhOSv2
 * Date: 27/12/2026
*/

#include <stdio.h>

#define DAY 2      // Let's go

// Function prototypes
void sayHelloBuhOS(const int day);

// Main function
int main(void) {

    float loan = 0.0f;
    float i_rate = 0.0f;
    float i_rate_monthly = 0.0;
    float m_payment = 0.0f;

    printf("--- MONTHLY PAYMENT 💵 ---\n");
    printf("Enter amount of loan: ");
    scanf("%f", &loan);
    printf("Enter interest rate: ");
    scanf("%f", &i_rate);
    printf("Enter monthly payment: ");
    scanf("%f", &m_payment);

    // Interest rate monthly
    i_rate = (i_rate / 100.0f) / 12.0f;

    // First payment
    i_rate_monthly = loan * i_rate;
    loan = loan - m_payment + i_rate_monthly;
    printf("\nBalance remaining after first payment: %.2f\n", loan);

    // Second payment
    i_rate_monthly = loan * i_rate;
    loan = loan - m_payment + i_rate_monthly;
    printf("Balance remaining after second payment: %.2f\n", loan);


    // Third payment
    i_rate_monthly = loan * i_rate;
    loan = loan - m_payment + i_rate_monthly;
    printf("Balance remaining after second payment: %.2f\n", loan);

    sayHelloBuhOS(DAY);
    return 0;
}

// Functions
void sayHelloBuhOS(const int day) {
    printf("\n\nBuhOS is back🦉\n---Try again🧩\n");
    printf("---Day %d\n", day);
    printf("\a");       // Alert (bell)
}
