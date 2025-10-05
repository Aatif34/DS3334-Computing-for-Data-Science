#include <iostream>
using namespace std;

int main() {
    int i = 65; // ASCII for 'A'

    while (i <= 90) { // until 'Z'
        cout << "ASCII value: " << i << " Character: " << char(i) << endl;
        i++;
    }

    return 0;
}
