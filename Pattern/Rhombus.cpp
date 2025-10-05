// HW : Print the given pattern
// Rhombus

// **** 
//   ****
//  ****
// ****

#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the row number : ";
    cin >> n;
    

    for (int i = 1; i <= n; i++){
        for(int j = 1; j <= n - i; j++){
            cout << " ";
        }
        for(int j = 1; j <= n; j++ ){
            cout <<"*";
        }
        cout << endl;
    }
    return 0;
}