#include <iostream>

using namespace std;

int main(){
    int a,b;

    cout << "a = "; cin >> a;

    cout << "b = "; cin >> b;

    int summa = a + b;
    int raznost = a - b; 
    int proizvodeniya = a * b;
    int casnost = a / b;

    cout << "summa : " << summa << endl;
    cout << "raznost:" << raznost << endl;
    cout << "proizvodeniya : " << proizvodeniya << endl;
    cout << "casnost: " << casnost << endl;

}