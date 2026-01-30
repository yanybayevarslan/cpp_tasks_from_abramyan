#include <iostream>

using namespace std;

int main(){
    int a,b,c;

    cout << "a = "; cin >> a;

    cout <<  "b = "; cin >> b;

    cout << "c = " ; cin >> c;
    
    if(a <= b && a <= c){
        cout << "Smalles:"<< a;
    }
    else if(b <= a && b <= c){
        cout << "Smallest: " << b;
    }  
    else if(c <= a && c <= b){
        cout << "Smallest: " << c;
    }
}