#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter your number: ";
    cin >> n;

    bool isComposite = false;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            isComposite = true;
            break;
        }
    }

    if (isComposite)
        cout << n << " is a composite number.";
    else
        cout << n << " is not a composite number.";

    return 0;
}
