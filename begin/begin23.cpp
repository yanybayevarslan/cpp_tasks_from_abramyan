#include <iostream>

using namespace std;

int main(){
    int A,B,C,D,E, F;

    cout << "A = "; cin >> A;
    cout << "B = "; cin >> B;
    cout << "C = "; cin >> C;

    E = A;
    D = B;
    F = C;

    A = D;
    B = F;
    C = E;
    
    cout << A << endl;
    cout << B << endl;
    cout << C << endl;
    

}