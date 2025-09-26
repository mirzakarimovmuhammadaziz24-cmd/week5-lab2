#include <iostream>
using namespace std;
int main() {
    int binary, decimal = 0, power = 1;
    cout << "Enter binary number: ";
    cin >> binary;
    while (binary > 0) {
        decimal += (binary % 10) * power;
        binary /= 10;
        power *= 2;
    }
    cout << "Decimal: " << decimal << endl;
    return 0;
}