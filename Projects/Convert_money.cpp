#include <iostream>

using namespace std;

int main(){
    double dollar;

    const float tmt = 20.0;
    const float uzs = 12.00;
    const float euro = 1.16;

    int selector;

    cout << "___MONEY CONVERTER___" << endl;
    cout << "Enter money in ($): "; cin >> dollar;

    cout << "Please Select currency, that you want to convert!" << endl;
    cout << "[1] TMT " << endl;
    cout << "[2] UZS " << endl;
    cout << "[3] EURO " << endl;
    cout << "Select (1-3): "; 
    cin >> selector;

    switch(selector){
        case 1: cout << dollar * tmt << "TMT";  break;
        case 2: cout << dollar * uzs << "UZS"; break;
        case 3: cout << dollar / euro << "EURO"; break;
        default: "Critical error, try again!";
    }
}