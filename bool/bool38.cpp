#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int x1,x2,y1,y2;
    cout << "X = "; cin >> x1;
    cout << "y = "; cin >> y1;
    cout << "x2 = "; cin >> x2;
    cout << "y2 = "; cin >> y2;

    // int x = (x1 + y1) % 2 == 1;
    // int y = (x2 + y2) % 2 == 1;

    bool canMove = abs(x1 - x2) == abs(y1 - y2);

    cout << abs(x1 - x2) << endl;
    cout << abs(y1 - y2) << endl;

    cout << boolalpha << canMove;
}