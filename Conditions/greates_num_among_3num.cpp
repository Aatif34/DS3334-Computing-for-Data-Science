#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a >= b && a >= c) {
        cout << "Greatest number will be: " << a;
    } else if (b >= a && b >= c) {
        cout << "Greatest number will be: " << b;
    } else {
        cout << "Greatest number will be: " << c;
    }

    return 0;
}