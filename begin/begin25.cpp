#include <iostream>
#include <cmath>

using namespace std;

int main(){

    int y,x;

    cout << "x = "; cin >> x;
    
    y = 3 * pow(x, 6) - 6 * pow(x,2) - 7;

    cout << y;
}