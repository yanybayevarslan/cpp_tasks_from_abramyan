#include <iostream>

using namespace std;

int main(){
    double C,F;

    cout << "Enter temperature in Celcius: "; cin >> C;

    F = C * 9/5 + 32;

    cout << "Celcius: " << C << endl;
    cout << "Farenheit result: " << F;
}