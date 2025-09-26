#include <iostream>
using namespace std;
int main() {
    int num = 0;
    int positivenum = 0;
    int negativenum = 0;
    int total = 0;
    int count = 0;
    cout << "Enter an integer, the input ends if it is 0: ";
    while (cin >> num && num != 0) {
        if (num > 0) {
            positivenum++;
        } else {
            negativenum++;
        }
        total += num;
        count++;
    }
    if (count == 0) {
        cout << "No numbers are entered" << endl;
    } else {
        double average = (total)*1.0 / count;
        cout << "The average of these numbers is " << average << endl;
        cout << "The total numbers are " << total << endl;
        cout << "Number of positive numbers is " << positivenum << endl;
        cout << "Number of negative numbers is " << negativenum << endl;
    }
    return 0;
}