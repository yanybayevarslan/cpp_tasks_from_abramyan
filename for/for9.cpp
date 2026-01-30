#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout << "A = "; cin >> a;
    cout << "B = "; cin >> b;
    int sum = 0;
    
    for(double i = a; i <= b; i++){
        sum += i * i;
        cout << "SUM = " << sum << endl;
    }
    return 0;
}