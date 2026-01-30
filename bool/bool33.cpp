#include <iostream>

using namespace std;

int main(){
    int a,b,c;

    cout << "a = "; cin>> a;
    cout << "b= ";  cin >> b;
    cout << "c = "; cin >> c;

    bool x = a + b > c and a + c > b and c + b > a;
    cout << x;
}