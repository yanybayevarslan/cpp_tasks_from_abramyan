#include <iostream>
using namespace std;


int main(){

    double X,A,Y,B;
    double sum;

    cout << "Enter chocolate weight: "; cin >> X;
    cout << "Enter price of Chocolate :" ; cin >> A;

    cout << "IRiSKA weight: " ; cin >> Y;
    cout << "Enter price of Iriska: "; cin >> B;

    cout << X << " KG " << " 🍬 Candy cost :$" << X * A << endl;
    cout << Y << " KG " << "🍫 IRISKA cost :$" << Y * B << endl;
    cout << "Chocolate is $" << A- B<< "more expensive than IRISKA";
}