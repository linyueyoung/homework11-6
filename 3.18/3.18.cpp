#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    float sales;
    float salary;


    cout << fixed << setprecision(2);

    cout << "Enter sales in dollars (-1 to end): ";
    cin >> sales;

    while (sales != -1.0) {

        salary = 200.0 + (sales * 0.09);

        cout << "Salary is: $" << salary << "\n\n";

        cout << "Enter sales in dollars (-1 to end): ";
        cin >> sales;
    }

    return 0;
}