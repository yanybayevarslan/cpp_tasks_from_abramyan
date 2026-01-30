#include <iostream>

using namespace std;

int main(){
    int a;
    cout << "a = "; cin >> a;

    // int thousand = (a / 100) % 10;
    int hundred = a / 100;
    int tens = (a / 10) % 10;
    int ones = a % 10;

    bool x = (hundred != tens) || (tens != ones ) || (hundred != ones);
    if(x == 1){
        cout << "You are correct, you can continue to another section " << endl;
    }
    else if(x == 0){
        cout << "Please enter another number!" << endl;
    }
    else{
        cout << "Something went wrong" << endl;
    }