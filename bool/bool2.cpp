#include <iostream>

using namespace std;

int main(){
    int a;
    cout << "a = "; cin >> a;

    bool b;

    b = a % 2 == 1;

    cout << b;
    return 0;
}