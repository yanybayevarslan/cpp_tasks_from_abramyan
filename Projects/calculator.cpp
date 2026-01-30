#include <iostream>

using namespace std;

int main(){

    int numeber,number2;
    int operators;

    cout << "enter first number: "; cin >> numeber;
    cout << "enter second number: "; cin >> number2;

    cout << "Enter the operator(1 - +, 2 - -, 3 - *, 4 - /):"; cin >> operators;

    switch(operators){
        case 1: cout << numeber + number2; break;
        case 2: cout << numeber - number2; break;
        case 3: cout << numeber * number2; break;
        case 4: cout << numeber / number2; break;
    }
    
}