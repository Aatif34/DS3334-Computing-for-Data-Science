#include <iostream>
using namespace std;

int main(){
    int num, n;
    cout << "Write any number: ";
    cin >> num;
    n = num;
    int rev = 0;
    while (n != 0){
        int ld = n % 10;
        rev = rev * 10 + ld;
        n = n / 10;
    }
    cout << "Reverse of the number: " << rev << endl;
    cout << "Sum of number and its reverse: " << num + rev;
    return 0;
}
