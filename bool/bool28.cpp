#include <iostream>

using namespace std;

int main(){
    int x,y;

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    
    bool check = (x > 0 && y > 0) || (x < 0 && y < 0);
    cout << check;
}