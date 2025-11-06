#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int accountNumber;
    float beginningBalance;
    float totalCharges;
    float totalCredits;
    float creditLimit;
    float newBalance;

    printf("Enter account number (-1 to end): ");
    scanf("%d", &accountNumber);

    while (accountNumber != -1) {

        printf("Enter beginning balance: ");
        scanf("%f", &beginningBalance);

        printf("Enter total charges: ");
        scanf("%f", &totalCharges);

        printf("Enter total credits: ");
        scanf("%f", &totalCredits);

        printf("Enter credit limit: ");
        scanf("%f", &creditLimit);

        newBalance = beginningBalance + totalCharges - totalCredits;

        printf("\nAccount: %d\n", accountNumber);
        printf("Credit limit: %.2f\n", creditLimit);
        printf("Balance: %.2f\n", newBalance);

        if (newBalance > creditLimit) {
            printf("Credit limit exceeded.\n");
        }

        printf("\nEnter account number (-1 to end): ");
        scanf("%d", &accountNumber);
    }

    return 0;
}