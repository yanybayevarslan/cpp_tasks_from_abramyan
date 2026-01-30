#include <iostream>
using namespace std;
int main(){
    int n;
    double p=1;
    cout << "N = "; cin >> n;

    for(int i = 1; i<=n; i++){
        p = p * (1 + 0.1 * i);
        cout << p << endl;
    }
    cout << "Result = " << p;
    return 0;
}