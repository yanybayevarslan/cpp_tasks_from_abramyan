#include <iostream>

using namespace std;

int main(){
    int number = 8659;


    // int remainder;


    // remainder = (number / 1) % 1000;

    // cout << remainder << endl;

    // int thousand = number / 1000;
    int hundred = (number / 100) % 10;
    int tens = (number / 10) % 10;
    int ones = (number % 100) % 10;

    cout << hundred << tens << ones << endl ;
}