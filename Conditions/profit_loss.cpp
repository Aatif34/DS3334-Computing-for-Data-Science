#include <iostream>
using namespace std;

int main(){
    float cost_price, selling_price;
    cout << "what is the cost price :";
    cin >> cost_price;
    cout << "what is the selling price :";
    cin >> selling_price;
    if (cost_price < selling_price) {
        cout << "Seller has made profit" <<endl;
        cout << "Seller has made :" << selling_price - cost_price;
    }  
    
    else if (cost_price > selling_price) {
        cout << "Seller has incurred loss" << endl;
        cout << "Seller has incurred :" << cost_price - selling_price;
    }  
    
    else {
        cout << "Seller has no profit no loss";
    }
   
    return 0;
}