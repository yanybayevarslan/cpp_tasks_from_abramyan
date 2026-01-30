#include <iostream>

using namespace std;

int main(){

    int n;

    cout << "------------------------------" << endl;
    cout << "enter port please: "; cin >> n;

    int a,b,c;

    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    cout << c << a << b << endl;
    return 0;
}