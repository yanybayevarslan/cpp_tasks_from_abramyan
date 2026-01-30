#include <iostream>

using namespace std;

int main(){
    int a;
    cout << " a = "; cin >> a;

    int th = (a / 1000) % 10;
    int hun = (a / 100) % 10;
    int tens = (a / 10) % 10;
    int ones = (a % 10);

    bool x = (th == ones) && (hun == tens);
    cout << x;
}