#include <iostream>
#include <cmath>

using namespace std;

int main(){
    double S,D,L,R;

    float PI = 3.14;

    cout << "S ="; cin >> S;

    R = sqrt(S/PI);
    // D = 2 * PI * R;
    L = 2 * PI * R;
    // S = PI * pow(R,2);
    D = 2 * R;

    cout << "SQUARE: " << S << endl;
    cout << "Length: " << L << endl;
    cout << "RADIUS: " << R << endl;
    cout << "Diameter: " << D << endl;
    return 0;
}