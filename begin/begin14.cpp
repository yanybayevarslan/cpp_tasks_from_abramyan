#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int L, R, S;
    float PI = 3.14;

    cout << "L = "; cin >> L;

    R = 2 * PI * L;
    S = PI * pow(L,2);
    cout << "RADIUS : " << R << endl;
    cout << "SQUARE: " << S;
}