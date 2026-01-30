#include <iostream>

using namespace std;

int main(){
    double V,U,S,T,T2;
    double S1, S2;


    cout << "enter speed of boat: "; cin >> V;

    cout << "Enter river current : ";cin >> U;

    cout << "Enter boat movement: "; cin >> T;
    cout << "Enter opposite movement to boat : " ; cin >> T2;

    S1 = V * T;
    S2 = (V - U) * T2;
    S = S1 + S2;

    cout << "Result : " << S << "KM";
    
}