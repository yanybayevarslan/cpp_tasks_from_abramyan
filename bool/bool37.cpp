#include <iostream>

using namespace std;

int main(){
    int x1,x2,y,y2;

    cout << "x = "; cin >> x1;
    cout << "x2 = "; cin >> x2;
    cout << "y = "; cin >> y;
    cout << "y2 = "; cin >> y2;

    bool first = (x1 + y) % 2 == 1;
    bool second = (x2 + y2) % 2 == 1;

    bool result = first && second;

    cout << result;
}