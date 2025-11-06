#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int paycode;

    double salary;
    double hours, rate, hourlyPay;
    double sales, commissionPay;
    double items, itemRate, pieceworkPay;

    printf("Enter paycode (-1 to end): ");
    scanf("%d", &paycode);

    while (paycode != -1) {

        switch (paycode) {
        case 1: // Manager
            printf("Manager: Enter weekly salary: ");
            scanf("%lf", &salary);
            printf("The manager's pay is $%.2f\n", salary);
            break;

        case 2: // Hourly Worker
            printf("Hourly Worker: Enter hours worked: ");
            scanf("%lf", &hours);
            printf("Hourly Worker: Enter hourly rate: ");
            scanf("%lf", &rate);

            if (hours <= 40) {
                hourlyPay = hours * rate;
            }
            else {
                hourlyPay = (40 * rate) + ((hours - 40) * rate * 1.5);
            }
            printf("The hourly worker's pay is $%.2f\n", hourlyPay);
            break;

        case 3: // Commission Worker
            printf("Commission Worker: Enter gross weekly sales: ");
            scanf("%lf", &sales);
            commissionPay = 250.0 + (sales * 0.057);
            printf("The commission worker's pay is $%.2f\n", commissionPay);
            break;

        case 4: // Pieceworker
            printf("Pieceworker: Enter number of items produced: ");
            scanf("%lf", &items);
            printf("Pieceworker: Enter rate per item: ");
            scanf("%lf", &itemRate);
            pieceworkPay = items * itemRate;
            printf("The pieceworker's pay is $%.2f\n", pieceworkPay);
            break;

        default:
            printf("Invalid paycode. Please try again.\n");
            break;
        }

        printf("\n----------------------------------\n");
        printf("Enter paycode (-1 to end): ");
        scanf("%d", &paycode);
    }

    return 0;
}