#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int a,b,c;

    cout << "A = "; cin >> a;
    cout << "b= "; cin >> b;
    cout << "c= "; cin >> c;

    bool x = pow(a,2) + pow(b,2) == pow(c,2) or
        pow(c,2) + pow(a,2) == pow(b,2) or 
        pow(b,2) + pow(c,2) == pow(a,2);

    cout << boolalpha << x;
}