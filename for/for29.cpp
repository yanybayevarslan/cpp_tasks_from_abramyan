#include <iostream>
using namespace std;
int main(){
    //for 29
    double a,b,h,n;

    cout << "A = "; cin >> a;
    cout << "B = "; cin >> b;
    cout << "N = "; cin >> n;

    h = (b - a) / n;
    for(int i = 0; i <= n; i++){
        cout << a + i * h << endl;
        
     }

}