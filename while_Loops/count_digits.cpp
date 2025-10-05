#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Write any number: ";
    cin >> n;
    int count = 0;
    while (n > 0){
        n = n / 10;
        count++;
    }
    cout << "This number has " << count << " digits";
    return 0;
}
