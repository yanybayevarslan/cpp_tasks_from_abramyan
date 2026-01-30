#include <iostream>

using namespace std;

int main(){

    int a,b,s,p;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    s = a * b;
    p = 2 * (a + b);

    cout << "Square: " << s << endl;
    cout << "Perimeter: " << p;
}