#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n <= 0) {
        cout << "Enter a positive number";
        return 0;
    }

    for (int i = n / 2; i >= 1; i--) {
        if (n % i == 0) {
            cout << "Highest factor of " << n << " is " << i;
            break;
        }
    }

    return 0;
}
