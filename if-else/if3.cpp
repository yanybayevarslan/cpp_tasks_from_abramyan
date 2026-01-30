#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "n = "; cin >> n;

    if(n > 0){
        n += 1;
        cout << n;
    }
    else if(n == 0){
        n = 10;
        cout << n;
    }
    else{
        n -= 2;
        cout << n;
    }
}