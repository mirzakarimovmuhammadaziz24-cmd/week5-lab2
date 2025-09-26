#include <iostream>
using namespace std;
int main() {
    double monthlyRent = 1000.0;
    double totalForAllYears = 0.0;
    for (int year = 1; year <= 5; year++) {
        double yearlyRent = monthlyRent * 12;
        totalForAllYears += yearlyRent;

        cout << year << "\t$" << monthlyRent << "\t\t$" << yearlyRent << endl;

        monthlyRent = monthlyRent * 1.03;
    }

    cout << "\nRent in 5 years: $" << monthlyRent / 1.03 << " per month" << endl;
    cout << "Total rent for 5 years: $" << totalForAllYears << endl;

    return 0;
}