#include <iostream>

using namespace std;

int main(){
    int a,b;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    bool x = a % 2 == 0 and b % 2 == 0;

    cout << x;
}