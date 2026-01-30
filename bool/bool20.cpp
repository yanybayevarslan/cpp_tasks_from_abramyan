#include <iostream>

using namespace std;
int main(){
    int a ;
    cout << "a = "; cin  >> a;
    // cout << "A = "; cin  >> a;

    int hundred = (a / 100);
    int tens = (a / 10) % 10;
    int ones = (a % 10);

    bool x = (hundred != tens) && (hundred != tens) && (tens != ones) && (hundred != ones);
    
    if(x == 1){
        cout << "correct";
    }
    else{
        cout << "Incorect";
    }
}