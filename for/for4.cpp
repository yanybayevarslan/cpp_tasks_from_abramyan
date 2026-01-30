#include <iostream>
using namespace std;

int main(){
    int price;
    int kg = 10;
    cout << "🍭Welcome to Candy store🍭" << endl;
    cout << "enter the price of candy: "; cin >> price;

    for(int i = 1; i <= kg; i++){
        cout << i << " KG = " << i * price << "TMT💵" << endl; 
        // i++;
        
    }
}