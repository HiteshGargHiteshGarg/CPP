#include <iostream>
#include <vector>
using namespace std;

// class -> original form
// object -> reference/copy of class


class Chai {
    public:
        // data members (attributes)
        string teaName; // name of the tea
        int servings; // Number of servings
        vector<string> ingredients; // list of ingredients for the tea

        // member function 

            void displayChaiDetails(){
            cout << "Tea Name: " << teaName << endl;
            cout << "Servings: " << servings << endl;
            cout << "Ingredients: ";
            for(string ingredient : ingredients) {
                cout << ingredient << " ";
            }
                cout << endl;
            }
};

int main () {
    Chai chaiOne; // declaring object of the above class

    chaiOne.teaName = "lemon tea";
    chaiOne.servings = 2;
    chaiOne.ingredients = {"Water", "lemon", "honey", "tea"};

    chaiOne.displayChaiDetails();

    Chai chaiTwo; // declaring another object of same class

    return 0;
}