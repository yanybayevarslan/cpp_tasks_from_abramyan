#include <iostream>

#include <cmath>

using namespace std;

int main(){
    int x1,x2,y1,y2,summary;

    cout << "x1 = "; cin >> x1;
    cout << "x2 = "; cin >> x2;
    cout << "y1 = "; cin >> y1;
    cout << "y2 = "; cin >> y2;

    summary = sqrt((pow(x2,2) - pow(x1,2)) + (pow(y2,2) - pow(y1,2)));
    cout << "Summary: " << summary;
}