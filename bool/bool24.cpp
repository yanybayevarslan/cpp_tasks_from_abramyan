#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int a,b,c;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    int d = pow(b,2) - (4 * a * c);

    bool x = (d >= 0);
    cout << d << endl;
    cout << x;
}