#include <iostream>

using namespace std;

int main(){
    int a,b;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    
    if(a > b){
        cout << a << endl;
        cout << b << endl;
    }
    else if(a < b){
        cout << b << endl;
        cout << a << endl;
    }
    else{
        cout << "Something went wrong";
    }
}