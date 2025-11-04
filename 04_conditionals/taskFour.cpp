#include <iostream>
using namespace std;

int main () {

    int choice;
    double price;

    cout << "Select your tea \n";
    cout << "1. Green Tea \n";
    cout << "2. Green Tea \n";
    cout << "3. Green Tea \n";
    cout << "Enter your choice number: \n";

    cin >> choice; 

    switch(choice){
        case 1:
            price = 2.0;
            cout << "You selected Green Tea. Price: " << price << endl;
            break;
        case 2: 
            price = 3.0;
            cout << "You selected Orange Tea. Price: " << price << endl;
            break;
        case 3: 
            price = 4.0;
            cout << "You selected Oolong Tea. Price: " << price << endl;
            break;
        case 4: 
            price = 5.0;
            cout << "You selected Rose Tea. Price: " << price << endl;
            break;
        case 5: 
            price = 5.0;
            cout << "You selected Chocolate Tea. Price: " << price << endl;
            break;
        default : 
            cout << "You made an invalid choice." << endl;
            break;
    }

    return 0;
}