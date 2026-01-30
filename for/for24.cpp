#include <iostream>
using namespace std;
int main(){
    double x;
    int n;
    cout << "X = "; cin >> x;
    cout << "N = "; cin >> n;


    double x1 = 1, n1 = 1, rez = 1.0;
    float k = 0.0;
    for(int i = 1; i <= n; i++){
        ++k;
        n1 *= k;
        ++k;
        n1 *= k;
        x1 *= -1 * x * x;
        rez += x1 / n1;
    }
    cout << rez << endl;
}