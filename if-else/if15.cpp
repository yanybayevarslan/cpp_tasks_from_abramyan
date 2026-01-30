#include <iostream>

using namespace std;

int main(){
    int a,b,c;

    cout << "A = "; cin >> a;
    cout << "B = "; cin >> b;
    cout << "C = "; cin >> c;
    
    if(a <= b and a <= c){
        if(b <= c){
            cout << b << endl;
            cout << c;
        }
    }
        
    else if(a <= b and a <= c){
        if(b >= c){
            cout << c << endl;
            cout << b;
        }
    }
    else if(b <= a and b <= c){
        if(a <= c){
            cout << c << endl;
            cout << a << endl;
        }
    }
    else if(b <= a and b <= c){
        if(a >= c){
            cout << a << endl;
            cout << c << endl;
        }
    }
    else if(c <= a and c <= b){
        if(a <= b){
            cout << b << endl;
            cout << a;
        }
    }
    else if(c <= a and c <= b){
        if(a >= b){
            cout << a << endl;
            cout << b;
        }
    }
}