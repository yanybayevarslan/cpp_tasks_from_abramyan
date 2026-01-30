#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a,b,c;

    cout << "a ="; cin >> a;
    cout << "b="; cin >> b;
    cout << "c="; cin >> c;

    int ac,bc;

    ac = abs(c - a);
    bc = abs(b - c);
    cout << ac << endl;
    cout << bc << endl;

}