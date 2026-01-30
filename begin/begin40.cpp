#include <iostream>

using namespace std;

int main(){
    double A1,A2, B1, B2,C1,C2;

    double x,y,D;
    //A1·x + B1·y = C1,
    //A2·x + B2·y = C2,
    cout << "A1 = "; cin >> A1;
    cout << "A2 = "; cin >> A2;
    cout << "B1 = "; cin >> B1;
    cout << "B2 = "; cin >> B2;
    cout << "C1 = "; cin >> C1;
    cout << "C2 = "; cin >> C2;

    D = A1 * B2 - A2 * B1;
    x = (C1 * B2 - C2 * B1) / D;
    y = (A1 * C2 - A2 - C1) / D;

    cout << "Дискременант: " << D << endl;
    cout << "X = " << x << endl;
    cout << "Y = " << y << endl;
}