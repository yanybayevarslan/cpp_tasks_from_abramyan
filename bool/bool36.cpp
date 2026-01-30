#include <iostream>

using namespace std;


int main(){
    int x1,x2,y1,y2;
    cout << "x1 = "; cin >> x1;
    cout << "x2 = "; cin >> x2;

    cout << "y1 = "; cin >> y1;
    cout << "y2 = "; cin >> y2;

    bool first = (x1 + y1) % 2 == 1;
    bool second = (x2 + y2) % 2 == 1;

    bool checker = first != second;

    cout << checker;
}