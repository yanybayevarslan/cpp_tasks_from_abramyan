#include <iostream>

using namespace std;

int main(){
    // INTEGER
    int n;
    cout << "N = "; cin >> n;

    int summa,production, first, second, third;

    first = n / 100;
    second = (n / 10) % 10;
    third = n % 10;

    summa = first + second + third;
    production = first * second * third;

    cout << first << endl;
    cout << second << endl;
    cout << third << endl;
    cout << summa << endl;
    cout << production << endl;
    return 0;
}