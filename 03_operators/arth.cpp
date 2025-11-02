#include <iostream>
using namespace std;

int main () {

    int cups;
    double pricePerCup, totalPrice,  discountedPrice;
    
    cout << "Enter the number of tea cups: ";
    cin >> cups;

    cout << "Enter the price per cup: ";
    cin >> pricePerCup;

    totalPrice = pricePerCup * cups;
 
    if(totalPrice >= 499) {
        discountedPrice = totalPrice - (totalPrice * 0.05);
        cout << "Discounted price is " << discountedPrice;
    }
    else {
        cout << "Total price is " << totalPrice;
    }
    
    return 0;
}