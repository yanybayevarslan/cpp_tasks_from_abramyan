#include <iostream>

using namespace std;

int main(){
    int n;

    cout << "enter number : "; cin >> n;

    int thousand, hundred, tens, ones;

    thousand = n / 1000;
    // hundred = (n / 100) % 10;
    // tens = (n / 10) % 10;
    // ones = (n % 100) % 10;
    

    cout << thousand << endl;
    // cout << hundred << endl;
    // cout << tens << endl;
    // cout << ones << endl;
}