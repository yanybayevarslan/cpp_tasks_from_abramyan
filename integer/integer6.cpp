#include <iostream>

using namespace std;

int main(){
    int n, a, b;

    cout << "N(2 digit) = "; cin >> n;

    a = n / 10;

    b = n - (a * 10);

    cout << a << endl;
    cout << b; 

}