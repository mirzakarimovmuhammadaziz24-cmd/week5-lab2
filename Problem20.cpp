#include <iostream>
using namespace std;
int main() {
    int i;
    cin >> i;
    double pi = 0.0;
    int sign = 1;
    for (int k = 1; k <= i; k++) {
        pi += sign * 1.0 / (2 * k - 1);
        sign = -sign;
    }
    pi *= 4;
    cout << "Pi = " << pi << endl;
    return 0;
}