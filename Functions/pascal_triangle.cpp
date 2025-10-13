//     1
//    1 1
//   1 2 1
//  1 3 3 1
// 1 4 6 4 1





#include <iostream>
using namespace std;

// Function to calculate nCr (Combination)
int nCr(int n, int r) {
    int res = 1;
    for (int i = 0; i < r; i++) {
        res = res * (n - i) / (i + 1);
    }
    return res;
}

// Function to print Pascal's Triangle
void printPascal(int n) {
    for (int i = 0; i < n; i++) {
        // Print spaces for alignment (optional)
        for (int s = 0; s < n - i - 1; s++) {
            cout << " ";
        }
        // Print values using nCr
        for (int j = 0; j <= i; j++) {
            cout << nCr(i, j) << " ";
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    printPascal(n);

    return 0;
}
