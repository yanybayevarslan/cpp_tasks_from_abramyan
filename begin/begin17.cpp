#include <iostream>
#include <cmath>

using namespace std;

int main(){
    float a,b,c;

    cout << "a ="; cin >> a;
    cout << "b ="; cin >> b;
    cout << "c ="; cin >> c;

    float ac,bc;
    ac = abs(c - a);
    bc = abs(c - b);

    cout << ac << endl;
    cout << bc << endl;
    cout << ac + bc << endl;
}