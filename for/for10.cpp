#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "N(N > 0) = "; cin >> n;
    int i;
    float sum = 1;

    for(i = 1; i <= n; i++){
        sum += 1/(float)i;
        cout << sum << endl;
    }
}