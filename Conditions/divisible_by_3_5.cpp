#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Enter a positive integer: ";
    cin >> a;

    if (a % 5 == 0 && a % 3 == 0) {
        cout << "It is divisible by both 5 and 3";
    } else {
        cout << "It is NOT divisible by both 5 and 3";
    }

    return 0;
}