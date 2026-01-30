#include <iostream>

using namespace std;

int main(){
    int x,y,x1,y1,x2,y2;

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "x1 = "; cin>> x1;
    cout << "y1 = "; cin>> y1;
    cout << "x2 = "; cin>> x2;
    cout << "y2 = "; cin>> y2;


    bool x_ok = (x > x1) && (x < x2);
    bool y_ok = (y > y1) && ( y < y2);

    bool result = x_ok && y_ok;
    cout << result;
}