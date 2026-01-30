#include <iostream>

using namespace std;

int main(){
    int a;
    cout << "a = "; cin >> a;

    bool trio = (a >= 100 && a <= 999);
    bool isEven = (a % 2 == 0);

    bool x = trio & isEven;

    cout << x;
}