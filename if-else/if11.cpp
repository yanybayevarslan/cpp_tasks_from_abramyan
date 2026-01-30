#include <iostream>

using namespace std;

int main(){
    int a,b;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    
    if(a != b){
        a +=a;
        b +=b;
        
    }
    else if(a == b){
        a = 0;
        b = a;
    }
    cout << a << endl;
    cout << b << endl;
   
}