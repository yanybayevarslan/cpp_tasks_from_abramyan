#include <iostream>
//bool 15

using namespace std;

int main(){
    int a,b,c;
    cout << "A = "; cin >> a;

    cout << "b = "; cin >> b;

    cout << "c = "; cin >> c;

    bool x = (a > 0 && b > 0 && c <=0) ||
           (a > 0 && c > 0 && b <= 0) ||
           (b > 0 && c > 0 && a <0);
    cout << x;
}