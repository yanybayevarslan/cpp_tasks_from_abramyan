#include <iostream>

using namespace std;

int main(){

    int A,B;

    cout << "A = "; cin >> A;
    cout << "B = "; cin >> B;

    bool z;
    z = A % 2 == 0 or B % 2 == 0;

    cout << z;
}