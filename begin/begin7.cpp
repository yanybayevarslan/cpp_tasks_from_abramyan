#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int L,R,S;

    float pi = 3.14;
    cout << "R =" ; cin >> R;
    L = 2 * pi * R;
    S = pi * pow(R,2);
    cout << "circumference: " << L << endl;
    cout << "Square: " << S << endl;
    return 0;
}