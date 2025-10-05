#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Write any number: ";
    cin >> n;
    int rev = 0;
    while (n != 0){
        int ld = n % 10;
        rev = rev * 10 + ld;
        n = n / 10;
    }
    cout << "Reverse of the number: " << rev;
    return 0;
}
