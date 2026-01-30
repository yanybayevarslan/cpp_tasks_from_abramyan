#include <iostream>

using namespace std;

int main(){
    int a;
    cout << "a = "; cin >> a;

    int hundred = a / 100;
    int tens = (a / 10) % 10; 
    int ones = a % 10;

    bool x = (hundred < tens) && (tens < ones);
    cout << x;
}