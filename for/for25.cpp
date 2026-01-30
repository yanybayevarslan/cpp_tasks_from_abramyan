#include <iostream>
using namespace std;
int main(){
    double x;
    int n;
    cout << "x = "; cin >> x; //5
    cout << "n = "; cin >> n; // 5

    double rez = x, x1 = x;


    for(int i = 1; i <=n; i++){
        x1 *= -1 * x;
        rez += x1/i;
        cout << x1 << endl;
        cout << rez << endl;
    }
    // cout << x1 << endl;
    // cout << rez << endl;
}