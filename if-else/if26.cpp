#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int x;
    cout << "x = "; cin >> x;

    if(x <= 0){
        // cout << x << endl; // fist option I did (assumpstion)
        x = -x;
        cout << x << endl; // Second option I did (Second assumption about the condition)
        cout << "work";
    }
    else if(0 < x && x < 2){
        cout << "f(x) = " << pow(x,2) << endl;
    }
    else if(x >= 2){
        cout << 4 << endl;
    }

}