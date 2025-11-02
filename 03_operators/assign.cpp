#include <iostream>
using namespace std;

int main () {

    int teaBags;

    cout << "Enter the number of tea bags : ";
    cin >> teaBags;

    if(teaBags < 10) {
        teaBags += 5;
        cout << "Your updated tea bags are " << teaBags ;
    }
    
    if(teaBags > 30) {
        teaBags -= 3;
        cout << "Your updated tea bags are " << teaBags;
    }
    else {
        cout << "Your tea bags are " << teaBags;
    }

    
    return 0;
}