#include <iostream>
#include <iomanip>
using namespace std;

int main(){

    int teaLeaves = 99;
    float waterTemperature = 89.97503;
    double priceOfTea = 499.89512341;
    char teaGrade = 'A';
    bool isTeaReady = true;

    // the below line is written to get precise decimal value bcoz by default cout gives only 6 decimal values
    cout << fixed << setprecision(10) << endl;
    
    cout << waterTemperature << endl;
    cout << priceOfTea << endl;

    return 0;
}