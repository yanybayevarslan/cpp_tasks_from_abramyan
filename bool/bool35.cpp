#include <iostream>

using namespace std;


int main(){

    int x,y,x2,y2;

    cout << "x = "; cin >> x;

    cout << "x2 = "; cin >> x2;

    cout << "y = "; cin >> y;
    cout << "y2 = "; cin >> y2;
    
    bool hole = (x + y) % 2 == 1;
    bool hole2 = (x2 + y2) % 2 == 1;

    bool checker = hole == hole2; 

    cout << checker;

    return 0;
}