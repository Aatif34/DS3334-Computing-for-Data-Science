// HW : Print the given pattern

//    1
//   12
//  123
// 1234

// Number Triangle Reverse

#include <iostream>
using namespace std;

int main(){
    int n,m;
    cout << "Enter the row number : ";
    cin >> n;
    

    for (int i = 1; i <= n; i++){
        for(int j = 1; j <= n - i; j++){
            cout << "  ";
        }
        for(int j = 1; j <= i; j++ ){
            cout << j<<" ";
        }
        cout << endl;
    }
    return 0;
}