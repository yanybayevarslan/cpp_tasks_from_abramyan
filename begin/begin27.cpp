#include <iostream>

using namespace std;

int main(){
    int A;
    int A2;
    int A4;
    int A8;

    cout << "A = "; cin >> A;

    A2 = A * A;
    // cout << "A2 = " << A * A << endl;

    A4 = A2 * A2;

    A8 = A4 * A4;
   
    cout << "A2 = " << A2 << endl;
    cout << "A4 = " << A4 << endl;
    cout << "A8 = " << A4 * A4;
}