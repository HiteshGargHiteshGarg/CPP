// casting means changing dataTypes from one to another

#include <iostream>
using namespace std;

int main (){

    float teaPrice = 99.99;
    int roundedTeaPrice = (int)teaPrice; // output is 99 

    int teaQuantity = 2;

    int totalPrice1 = teaPrice * teaQuantity; // output is 199
    float totalPrice2 = teaPrice * teaQuantity; // output is 199.98, so float is used to get the precise value rather than using int

    cout << totalPrice2 << endl;

    return 0;
}