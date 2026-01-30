#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int x1, y1, x2,y2;
    cout << "X1 = "; cin >> x1;
    
    cout << "y1 = "; cin >> y1;

    cout << "x2 = "; cin >> x2;
    cout << "y2 = "; cin >> y2;

    //1 Proverka

    bool rookMove = (x1 == x2) || (y1 == y2);

    //2 Proverka Elephant
    bool bishopMove = abs(x1 - x2) == abs(y1 - y2);

    bool queenMove = rookMove || bishopMove;



    // int x = (x1 + y1) % 2 == 1;
    // int y = (x2 + y2) % 2 == 1;

    // bool check = x or y;
    cout << queenMove;
}