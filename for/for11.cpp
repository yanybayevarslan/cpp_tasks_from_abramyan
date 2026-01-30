#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n;
    cout << "N = "; cin >> n;

    // int sum = 0;
    int result = 0;

    for(int i = 1; i <= n; i ++){
        // cout << n * n + (n + i) * n + (2 * n) * n << endl;
        // cout << n;
        result += pow(n+1,2);
        cout <<  result << endl;
    }
    cout << result;
}