#include <iostream>

using namespace std;

int main(){
    int a,b;

    cout << "A = "; cin >> a;
    cout << "B = "; cin >> b;

    if(a > b){
        cout << b << endl;
        cout << a << endl;
    }
    else if(a < b){
        cout << a << endl;
        cout << b << endl;
    }
    else{
        cout << "something went wrong";
    }
}