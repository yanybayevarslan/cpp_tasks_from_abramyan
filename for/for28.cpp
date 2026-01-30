#include <iostream>

using namespace std;
int main(){
    int n;
    double x;
    cout << "X(x < 1) = "; cin >> x;
    cout << "N = "; cin >> n;

    double temp1 = 1, temp2 = 1, rez = 1, pow = 1;

    int i;
    for(i = 1; i < n; i++){
        temp1 *= 2 * i - 3;
        temp2 *= 2 * i;
        pow *= (-1) * x;
        rez += temp1 * pow / temp2;
    }
    cout << rez << endl;
    
}