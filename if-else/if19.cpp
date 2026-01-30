#include <iostream>

using namespace std;

int main(){
    int a,b,c,d;

    cout << "n = "; cin >> a >> b >> c >> d;

    if(a == b and b == c){
        cout << 4 << endl;
    }
    else if(a == c and b == d){
        cout << 3 << endl;
    }
    else if (a == d and c == d){
        cout << 2 << endl;
    }
    else{
        cout << 1 << endl;
    }
    return 0;
}