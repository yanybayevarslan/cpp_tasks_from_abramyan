#include <iostream>

using namespace std;

int main(){
    int a,b,c;
    cout <<  "a = (a = 0) "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    if(a < b and b < c){
        a += b;
        a += c;

    }
    if(a < b and b > c){
        a += b;
    }
    cout << a;
}