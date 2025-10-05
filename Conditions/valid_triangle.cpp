
#include <iostream>
using namespace std;

int main() {
    float a, b, c;

    cout << "Enter three sides of the triangle: ";
    cin >> a >> b >> c;

    if ((a + b > c) && (a + c > b) && (b + c > a)) {
        cout << "It is a valid triangle." << endl;
    }
    else {
        cout << "It is NOT a valid triangle." << endl;
    }

    return 0;
}
