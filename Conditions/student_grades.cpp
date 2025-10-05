#include <iostream>
#include <string>
using namespace std;

int main() {
    int percentage;
    string name;

    cout << "Name of the student: ";
    cin >> name;

    cout << "Enter percentage of " << name << ": ";
    cin >> percentage;

    if (percentage >= 80 && percentage <= 100) {
        cout << "Very Good, " << name;
    } 
    
    else if (percentage >= 61 && percentage <= 80) {
        cout << "Good, " << name;
    } 
    
    else if (percentage >= 41 && percentage <= 60) {
        cout << "Average, " << name;
    }
    else cout << name << " are fail";
    return 0;
}