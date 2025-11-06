/*
Name: wachira stalon wangaru
Course:computer science group A
Reg no:CT101/G/26484/25
*/

#include <stdio.h>

void calculate_simple_pay() {
    // Declare variables for hours and rate
    double hours_worked, hourly_wage;
    double gross_pay;

    // 1. Get user input
    printf("--- Simple Pay Calculator ---\n");
    printf("Enter hours worked: ");
    if (scanf("%lf", &hours_worked) != 1) {
        printf("Invalid input.\n");
        return;
    }
    
    printf("Enter hourly wage: $");
    if (scanf("%lf", &hourly_wage) != 1) {
        printf("Invalid input.\n");
        return;
    }

    // 2. Calculate Gross Pay
    // Gross Pay = Hours Worked * Hourly Wage
    gross_pay = hours_worked * hourly_wage;

    // 3. Print the result
    printf("\n--- Calculation Result ---\n");
    printf("Hours: %.2lf\n", hours_worked);
    printf("Rate: $%.2lf\n", hourly_wage);
    printf("*Gross Pay:* $%.2lf\n", gross_pay);
}

int main() {
    calculate_simple_pay();
    return 0;
}