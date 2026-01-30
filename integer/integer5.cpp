#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int A,B,ost, C;

    cout << "A(A > B) = "; cin >> A; //9
    cout << "B = "; cin >> B; //8

    C = A % B; //1
    // cout << ost;
    ost = A - (C * B);
    cout << ost;

    
}