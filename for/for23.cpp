#include <iostream>
using namespace std;
int main(){
    double x;
    int n;
    cout << "N = "; cin >> n;
    cout << "x = "; cin >> x;

    double sum = x, term = x;

    for(int i = 1; i <= n; i++){
        term *= -1 * x * x;
        sum += term;
    }
    cout << sum << endl;
}