#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
    double x;
    int n;
    cout << "x = "; cin >> x;
    cout << "N = "; cin >> n;

    double multiplier = x;
    double sum = x;
    double term;
    for(int i = 1; i <= n; i++){
        multiplier *= (2 * i - 1) * x * x / (2 * i);
        
        term = multiplier / (2 * i + 1);

        sum += term;
        asin(x);
    }
    cout << sum << endl;
    cout << asin(x) << endl;
    return 0;
}