#include <iostream>
using namespace std;
int main(){
    double m;
    int n;
    cout << "Enter meter: "; cin >> m;
    cout << "N = "; cin >> n;

    switch(n){
        //Decimeter
        case 1: cout << m * 10 << " DM"; break;
        //Kilometer
        case 2: cout << m / 1000 << " Kilometer"; break;
        //Meter
        case 3: cout << m / 1 << " Meter"; break;
        //Millimeter
        case 4: cout << m * 1000 << " Millimeter"; break;
        //Santimeter
        case 5: cout << m * 100 << "Santimeter"; break;
    }
}