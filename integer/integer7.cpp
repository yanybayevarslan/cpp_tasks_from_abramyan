#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int n;
    cout << "M= "; cin >> n;
    // cout << "N2 = "; cin >> n2;
    // cout << "N3 = " ; cin >> n3;

    int first,second,summa,production;

    first = n / 10;
    second = n % 10;

    cout << first << endl;
    cout << second << endl;

    summa = first + second;
    production = first * second;

    cout << summa << endl;
    cout << production << endl;

}