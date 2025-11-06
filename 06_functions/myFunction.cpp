// 1. returnType function(parameters) {
//     function body
//    }
// 2. void
// parameters -> when defining a function
// arguments -> when calling a function

#include <iostream>
using namespace std;

int checkTemperature(int temperature) { 
    return temperature;
}

// declaring a function
void serveChai(int cups);

void makeChai() {  // declaration + defination
    cout << "Boiling water, adding tea leaves, straining...";
}

void serveChai(string teaType = "Masala Tea") {
    cout << "Serving " << teaType << endl;
}

int main() {

    int temp = checkTemperature(39); 
    // cout << temp;

    // serveChai(6); // calling the function
    // makeChai(); // calling the function

    serveChai();

    return 0;
}

// defination of the same function
void serveChai(int cups) {
    cout << "Serving " << cups << " cups of chai";
}