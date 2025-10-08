// Kaam ki baate :
// 1) main() ek hi baar aata hai.
// 2) Starts with main
// 3) unlimited functions

// How functions work : ek ke andar doosra,
// doosre ke andar teesra


#include <iostream>
using namespace std;

void usa(){
  cout << "You Are In USA"<<endl;
  
  return; 
}
void india(){
    cout << "You are in india"<<endl;
    usa();
    return;
}
int main(){
    cout << "You Are In main"<<endl;
    india();
     return 0;
}