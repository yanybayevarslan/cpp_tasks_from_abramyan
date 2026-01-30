#include <iostream>

using namespace std;

int main(){
    int a,b,c;

    cout << "a = "; cin >> a;
    cout << "B = "; cin >> b;
    cout << "c = "; cin >> c;

        //IF 14
  
    if(a <= b && a <= c){
        if(b < c){
            cout << a << endl;
            cout << c<< endl;
        }
    }
    else if(a <= b and a <= c){
        if(b > c){
            cout << a << endl;
            cout << b << endl;
        }
    }
    else if(b <= a and b <= c){
        if(a < c){
            cout << b << endl;
            cout << c<< endl;
        }
    }
    else if(b <= a and b <=c){
        if(a > c){
            cout << b << endl;
            cout << a<< endl;
        }
    }
    else if(c <= a and c <= b){
        if(a < b){
            cout << c << endl;
            cout << b << endl;
        }
    }
    else if(c <= a and c <= b){
        if(a > b){
            cout << c << endl;
            cout << a << endl;
        }
    }

    




}