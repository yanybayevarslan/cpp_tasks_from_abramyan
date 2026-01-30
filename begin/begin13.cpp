#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int r1,r2,s1,s2;

    float PI = 3.14;

    cout << "R1 = "; cin >> r1;
    cout << "R2 = "; cin >> r2;

    s1 = PI * pow(r1,2);
    s2 = PI * pow(r2,2);

    int s3 = s1 - s2;

    cout << "KRUG-1: " << s1 << endl;
    cout << "KRUG-2:" << s2 << endl;
    cout << "square: " << s3 << endl;

}