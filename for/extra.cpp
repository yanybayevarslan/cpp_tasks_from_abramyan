#include <iostream>
using namespace std;
int main(){
    double x, chis;

    int n;
    chis = x;
    cout << "N = "; cin >> n;
    cout << "x = "; cin >> x;
    
    for(int i = 1; i <= n; i++){
        chis *= -x;
        cout << chis << endl;
    }
}