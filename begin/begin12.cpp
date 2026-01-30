#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int a,b,p;
    float c;

    cout << "a = "; cin >> a; // 5
    cout << "b = "; cin >> b; // 5
    
    c = sqrt(pow(a,2) + pow(b,2)); // Гипотенуза
    cout << c << endl;

    p = a + b + c;

    cout << p;
}