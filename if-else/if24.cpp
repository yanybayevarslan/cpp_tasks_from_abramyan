#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int x;
    cout << "x = "; cin >> x;

    if(x > 0){
        cout << "f(x) = " << 2 * sin(x) << endl;
    }
    else{
        cout << "f(x) = " << 6 - x << endl;
    }

    return 0;
}