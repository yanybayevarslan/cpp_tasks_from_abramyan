#include <iostream>

using namespace std;

int main(){
    int x1,x2,y1,y2;

    cout << "x1 ="; cin >> x1;
    cout << "x2 = ";cin >> x2;
    cout << "y1="; cin >> y1;
    cout << "y2="; cin >> y2;
    
    int S, P;
    int length;
    int width;

    length = abs(x2 - x1);
    width = abs(y2 - y1);

    S = length * width;
    P = 2 * (length + width);
   

    cout << "Square: " << S << endl;
    cout << "perimeter: " << P << endl;

    return 0;

}