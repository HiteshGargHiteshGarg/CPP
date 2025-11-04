#include <iostream>
using namespace std;

int main () {

    int cups;

    cout << "Enter the number of cups: " << endl;
    cin >> cups;

    while(cups > 0){
        cups--;
        cout << "Serving a cup of tea \n" << cups << "remaining" << endl;
    }

    return 0;
}