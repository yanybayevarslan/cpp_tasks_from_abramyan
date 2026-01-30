#include <iostream>

using namespace std;

int main(){
    int a,b,c, V, S;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    V = a * b * c; //Obyem
    S = 2 * (a * b + b * c + a * c);
    cout << "Volume : " << V << endl;
    cout << "Square(Ploshad): " << S; 

}