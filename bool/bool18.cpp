#include <iostream>

using namespace std;

int main(){

    int a; //443
    cout << "A = "; cin >> a;

    int hundred = a / 100;
    int tens = (a / 10) % 10;
    int ones = a % 10;
    
    bool x = (hundred == tens) || (tens == ones) || (hundred == ones);

    cout << x;
    
}