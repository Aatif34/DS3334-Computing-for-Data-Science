// Calculate Volume of aSphere

#include <iostream>
using namespace std;

int main(){

    float  r, pi = 3.14, Volume;
    cin >> r;
    Volume = (4.0/3.0) * pi * r*r*r;
    cout << "The Volume of a sphere is: "<<Volume;
    return 0;
}