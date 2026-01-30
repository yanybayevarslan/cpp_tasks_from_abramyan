#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout << "A = "; cin >> a;
    cout << "B = "; cin >> b;

    int sum = 0;
    for(int i = a; i <=b; ++i){
        sum += i;
    cout << "SUM = " << sum << endl;
    }
    return 0;
}