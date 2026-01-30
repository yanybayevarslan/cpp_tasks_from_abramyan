#include <iostream>

using namespace std;

int main(){
    int a,b,c;

    cout << "A = "; cin >> a;
    cout << "B = "; cin >> b;
    cout << "C = "; cin >> c;

    if(a < b && b < c){
        a *= a;
        b *= b;
        c *= c;
        // cout << a << endl;
        // cout << b << endl;
        // cout << c;
    }
    else{
        // a -= (2 * a);
        // b -= (2 * b);
        // c -= (2 * c);
        // cout << a << endl;
        // cout << b << endl;
        // cout << c;
        // cout << "true";
        a = -a;
        b = -b;
        c = -c;
    }
    cout << a << endl;
    cout << b << endl;
    cout << c;
}