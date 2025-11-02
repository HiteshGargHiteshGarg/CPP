#include <iostream>
using namespace std;

int main(){

    // whenever a negative value is declared in unsigned it coverts it to a random garbage valaue 
    unsigned smallTeaPack = -198; // output is 4294967098

    unsigned smallTeaPack = 198;

    cout << smallTeaPack << endl;

    return 0;
}