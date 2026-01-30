#include <iostream>
using namespace std;
int main(){
    double a;
    int n;
    cout << "A = "; cin >> a;
    cout << "N = "; cin >> n;

    double sum = 1;
    double stepen = 1;
    // double stepen2;
    // double sum2;
    double rez;
    for(int i = 1; i <= n; i++){
        // stepen *= a;
        // cout << (-1) * stepen << endl;
        stepen *= -a;
        sum += stepen;
        cout << sum << endl;
    }
}