#include <iostream>

using namespace std;

int main(){
    int candy;
    double price;

    cout << "Enter candy height: " ; cin >> candy;

    cout << "Enter price of 1 kg candy: "; cin >> price;

    cout << "Candy:"<< candy << " KG" << endl;

    cout << "Price : " << price << endl;

    cout << "Total: " << candy * price;
}