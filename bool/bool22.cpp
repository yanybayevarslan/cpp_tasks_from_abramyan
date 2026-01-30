#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "a = "; cin >> n;

    int a = n / 100;
    int b = (n / 10) % 10;
    int c = (n % 10);

    bool x = ((a < b) && (b < c)) || ((a > b) && (b > c));
    cout << x;
}