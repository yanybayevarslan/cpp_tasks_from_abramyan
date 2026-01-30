#include <iostream>
using namespace std;

int main(){
    int x,y;

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    // If the chess board is black it should be even
    bool checker = (x + y) % 2 == 1; //white
    //x % y = 0 black (even number)

    cout << checker;




}