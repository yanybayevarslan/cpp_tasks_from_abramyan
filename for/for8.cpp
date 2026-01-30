#include <iostream>
using namespace std;
int main(){
    double a,b;
    cout << "A(A > 0) = "; cin >> a;
    cout << "B = "; cin >> b;
    
    double sum = 1; // Sum > 0
    for(double i = a; i <= b; i++){
        sum *= i;
    cout << "SUM = "<< sum << endl;
    }
    return 0;
}