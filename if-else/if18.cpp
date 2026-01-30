#include <iostream>

using namespace std;

int main(){
    int a,b,c;
    cout << "numbers = "; cin >> a >> b >> c;

    if(a == b){
        cout << 3 << endl;
    }
    else if(a == c){
        cout << 2 << endl;
    }
    else{
        cout << 1 << endl;
    }
    return 0;
}