#include <iostream>
#include <cmath> // for abs()
using namespace std;

int main() {
    int a;
    cout << "Enter any number: ";
    cin >> a;

    // use abs(a) to handle negative numbers too
    if (abs(a) > 99 && abs(a) < 1000) {
        cout << "This is a three-digit number";
    } else {
        cout << "This is NOT a three-digit number";
    }

    return 0;
}