// HW : Print the given pattern
// Alphabet Pyramid
//    A
//   ABC
//  ABCDE
// ABCDEFG

#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the row number : ";
    cin >> n;
    for(int i = 1; i <= n ;i++){
        for (int j = 1; j <= n-i; j++){
            cout << " ";
        }
        for(int j = 1; j <= 2*i-1; j++){
            cout << (char)(j + 64);
        }
        for(int j = 1; j <= n - i; j++){
            cout << " ";
        }
        cout << endl;
    }
    return 0;
}
