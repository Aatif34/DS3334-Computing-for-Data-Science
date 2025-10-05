
#include <iostream>
using namespace std;

int main(){
    int x, y;
    cout << "coordinates of your point :";
    cin >> x >> y;
    if (x > 0) {
        if (y > 0) {
            cout << "it lies in the 1st Quadrant";
        }
        else if (y < 0) {
            cout << "it lies in the 4th Quadrant";
        }
        else {
            cout << "it lies on the x-axis";
        }
    }
    else if (x < 0) {
        if (y > 0) {
            cout << "it lies in the 2nd Quadrant";
        }
        else if (y < 0) {
            cout << "it lies in the 3rd Quadrant";
        }
        else {
            cout << "it lies on the x-axis";
        }
    }    
    else if (x == 0){
        if (y == 0) {
            cout << "it lies at the origin";
        }
        else {
            cout << "it lies on the y-axis";
        }
        
    }
    return 0;
}



