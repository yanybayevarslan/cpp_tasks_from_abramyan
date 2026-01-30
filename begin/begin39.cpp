#include <iostream>
#include <cmath>

using namespace std;
int main(){
    double A,B,C;
    double x1,x2;
    double D;

    cout << "A·x2 + B·x + C = 0" << endl;
    cout << "A = "; cin >> A;

    cout << "B = "; cin >> B;
    cout << "C ="; cin >> C;

    D = pow(B,2 ) - 4 * A * C;//This is a formula for a discremenant

    // 2. Считаем корни. Обрати внимание на скобки в знаменателе (2 * A)!
    // Сначала считаем корень с минусом (он будет меньше, если A > 0)
    x1 = (-B - sqrt(D))/(2 * A);
    x2 = (-B - sqrt(D))/(2 * A);

    cout << x1 << endl;
    cout << x2 << endl;

}