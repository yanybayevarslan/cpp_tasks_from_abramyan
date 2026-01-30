#include <iostream>

using namespace std;

int main(){
    int a,b,c;

    cout << "a = "; cin >> a;
    cout << "B = "; cin >> b;
    cout << "c = "; cin >> c;

        //IF 13

    if(a <= b and a <= c){
        if(b > c){
            cout << c;
        }
    }
    else if(a <= b and a <= c){
        if(b < c){
            cout << b;
        }
    }
    else if(b <= a and b <= c){
        if(a < c){
            cout << a;
        }
    }
    else if(b <= a and b <= c){
        if(a > c){
            cout << c;
        }
    }
    else if(c <= a and c <= b){
        if(b < a){
            cout << b;
        }
    }
    else if(c <= a and c <= b){
        if(b > a){
            cout << a;
        }
    }
    else{
        cout << "Hello #Woorld!";
    }
  
}