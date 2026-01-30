#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int x1,x2,x3,y1,y2,y3;
    int p,s;
    int a, b, c;
    std::cout << "x1 = "; cin >> x1;
    std::cout << "x2 = "; cin >> x2;
    std::cout << "x3 = "; cin >> x3;
    std::cout << "y1 = "; cin >> y1;
    std::cout << "y2 = "; cin >> y2;
    std::cout << "y3 = "; cin >> y3;

    a = x2 - x1;
    b = y2 - y1;
    c = x3 - y3;

    p = (a + b + c) / 2;

    s = sqrt(p * (p - a) * (p - b) * (p - c));

    cout << "Polimeter: " << p << endl;
    cout << "Total: " << s;
    
}