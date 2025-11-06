// call by value and call by reference

// call by value -> copy of original code
// call by reference -> changes made in original code

#include <iostream> 
using namespace std;

void pourChai(int cups) { // here, parameter or placeholder is cups, it can be anything else
    cups += 5;
    cout << "Poured cups: " << cups << endl;
}



int main () {

    int cups = 2;
    pourChai(cups); // call by value of upper declared variable

    cout << "Total cups are " << cups;


    return 0;
}