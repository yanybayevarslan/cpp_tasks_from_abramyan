#include <iostream>
using namespace std;
int main(){
    double x;
    int n;

    cout << "N = "; cin >> n;
    cout << "X = "; cin >> x;

    double x1 = x;
    double rez = x;
    int k = 1;
    for(int i = 2; i <=n; i++){
        k += 2;
        x1 += -1 * x * x; 
        rez += x1 / k;
        cout << rez << endl;

    }

}