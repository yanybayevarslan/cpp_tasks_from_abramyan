#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int select;
    double value;
    double R,D,PI,L, S;
    PI = 3.14;

    cout << "______________________________" << endl;
    cout << "Enter The value:  "; cin >> value;
    cout << "1 - Radius | 2 - diameter | 3 - Length | 4 - Square" << endl;
    cout << "Select options that you need (1-4)"; cin >> select;

    switch(select){
        case 1:
            R = value; break;
            // cout << pow(R,2); break;
        case 2: 
            R = value / 2.0; break;
            // cout << D; break;
        case 3: 
            R = value / (2 * PI); break;
            // L = (2 * PI * R);
            // cout << L; break;
        case 4: 
            R = sqrt(value / PI); break;
            // cout << S; break;
        default: cout << "Error404" << endl; break;
    }

    D = (2 * R);
    L = (2 * PI * R);
    S = PI * pow(R,2);

    cout << "1. Radius : " << R << endl;
    cout << "2. Diameter: " << D << endl;
    cout << "3. Lenth: " << L << endl;
    cout << "4. Area: " << S << endl;

    return 0;
}