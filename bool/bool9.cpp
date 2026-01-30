#include <iostream>

using namespace std;

int main(){

    //Int 9
    int A,B;
    cout << "A = "; cin >> A;
    cout << "B = "; cin >> B;

    bool x = A % 2 == 0 or B % 2 == 0;
    cout << x;
}