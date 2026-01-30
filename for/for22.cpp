#include <iostream>
using namespace std;
int main(){
    double x;
    int n;

    cout << "X = "; cin >> x;
    cout << "N = "; cin >> n;

    double f = 1;
    double x1 = 1;
    double rez = 1.0;

    for(int i = 1; i <= n; i++){
        f *= i;
        x1 * n;
        rez += x1 / f;

    }
    cout <<  rez << endl;
    return 0;
}
