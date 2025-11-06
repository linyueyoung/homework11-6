#include <stdio.h>
#include <math.h> 

int main(void) {

    double principal = 5000.0;
    double amount;
    double rate;
    int year;

    printf("%4s%21s\n", "Rate", "Amount on deposit");
    printf("-------------------------\n");

    for (int i = 0; i < 5; i++) {

        rate = 0.10 + (i * 0.005);

        amount = principal * pow(1.0 + rate, 15);

        printf("%4.1f%%%20.2f\n", rate * 100, amount);
    }

    return 0;
}