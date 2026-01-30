#include <iostream>

using namespace std;

int main(){
    double V1,V2,S,T,S_final;

    cout << "V1 = " ; cin >> V1;

    cout << "V2 = "; cin >> V2;

    cout << "Rasnoyaniye S = "; cin >> S;

    cout << "Vremya T = " ; cin >> T;

    S_final = S +(V1 - V2) * T;

    cout << "TIME " << T << " SuM: " << S_final ;
}