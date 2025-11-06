#include <iostream> 
using namespace std;

void pourChai(int &cups) { // & indicates call by reference
    cups += 5;
    cout << "Poured cups: " << cups << endl;
}



int main () {

    int cups = 2;
    pourChai(cups); // call by value of upper declared variable

    cout << "Total cups are " << cups;


    return 0;
}