#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "N (N > 0) = "; cin >> n;

    double f = 1;
    for(int i = 1; i <= n; i++){
        f*=i;
        cout << f << endl;
    }
    
}