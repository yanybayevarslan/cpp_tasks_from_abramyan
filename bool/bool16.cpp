#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int a;

    cout << "a = "; cin >> a;

    bool x;
    // int odd = a % 2 == 1;
    // int even = a % 2 == 0;
    int isTwoDigit = (a >= 10 && a <= 99);
    int isEven = (a % 2 == 0);

    x = isTwoDigit && isEven;
    
    cout << x;

}