#include <iostream>
// #include <iomanip> //INclude to farmat the decimals nicely

using namespace std;
int main(){
    int price;
    float kg;
    cout << "Enter the price of candy: "; cin >> price;
    cout << "Enter the amount of candy in KG: "; cin >> kg;

    double i;

    for(i = 0.1; i <= kg; i += 0.1){
        cout << i << " KG = " << i * price << endl;
    }  
}