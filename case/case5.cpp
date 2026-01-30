#include <iostream>

using namespace std;


int main(){
    int n, a,b;
    cout << "Enter number: "; cin >> a;
    cout << "Enter arithmetic (1-4): "; cin >> n;
    cout << "enter second number : "; cin >> b;

    switch(n){
        case 1: cout << a + b; break;
        case 2: cout << a - b; break;
        case 3: cout << a * b; break;
        case 4: cout << a / b; break;
        default: cout << "Something went wrong!"; break;
      }
}