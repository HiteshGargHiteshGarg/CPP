#include <iostream>
using namespace std;

int main () {

    string teaOrder;

    cout << "Enter your tea order" << endl;
    getline(cin, teaOrder);

    if(teaOrder == "Green Tea"){
        cout << "Your order is placed successfully.";
    }


    return 0;
}