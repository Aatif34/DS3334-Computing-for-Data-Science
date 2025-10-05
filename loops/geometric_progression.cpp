#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n, a, r;
    cout << "Enter number of terms (n): ";
    cin >> n;
    cout << "Enter first term (a): ";
    cin >> a;
    cout << "Enter ratio (r): ";
    cin >> r;

    cout << "Geometric Progression: ";
    for (int i = 1; i <= n; i++) {
        int Tn = a * pow(r, i - 1);
        cout << Tn << " ";
    }

    return 0;
}
