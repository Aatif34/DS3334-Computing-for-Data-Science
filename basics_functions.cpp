// What and
// Why?

// DRY
// do not repeat yourself


// 1) to tackle repetition
// 2) There are certain peice of code that we use a lot of times
// in problem.

#include <iostream>
using namespace std;

void aatif(){
  cout << "Good Morning"<<endl;
  cout << "How are You?"<<endl; 
  return; 
}
void india(){
    cout << "You are in india"<<endl;
    return;
}
int main(){
    aatif();
    cout << "hey"<<endl;
    aatif();
    india();
     return 0;
}
// main()
// -> It cannot be called more than once

// return ;
// Keyword jisse function ka khatma ho jaata

// kind of like break;

