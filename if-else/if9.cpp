#include <iostream>
using namespace std;

int main(){
    int a,b,c;

    cout << "A = "; cin >> a;
    cout << "b = "; cin >> b;

    if(a > b){
        a -= b;
        b += a;
        cout << a << endl;
        cout << b << endl;
    }
    else if(a < b){
        // a += b;
        // b -= a;
        cout << a << endl;
        cout << b << endl;
    }
}