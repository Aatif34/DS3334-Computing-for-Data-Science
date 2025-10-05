#include <iostream>
using namespace std;
int main() {
    int n, a, d, Tn;
    cout << "Enter number of terms (n): ";
    cin >> n;
    cout << "Enter first term (a): ";
    cin >> a;
    cout << "Enter common difference (d): ";
    cin >> d;

    cout << "Arithmetic Progression: ";
    for (int i = 1; i <= n; i++) {
        Tn = a + (i - 1) * d;
        cout << Tn << " ";
    }

    return 0;
}
