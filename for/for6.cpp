#include <iostream>
using namespace std;
int main(){
    double kg;
    double price;

    cout << "enter the price : "; cin >> price;
    cout << "enter the kg: "; cin >> kg;

    for(double i = 1; i <= kg; i += 0.2){
        cout << i <<  " KG = " << i * price << endl; 
    }
}