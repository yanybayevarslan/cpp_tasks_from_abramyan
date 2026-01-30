#include <iostream>
#include <cmath> // Библиотека для функции abs()

using namespace std;

int main() {
    int x1, y1, x2, y2;

    cout << "x1 = "; cin >> x1;
    cout << "y1 = "; cin >> y1;
    cout << "x2 = "; cin >> x2;
    cout << "y2 = "; cin >> y2;

    int dx = abs(x1 - x2); // Смещение по горизонтали
    int dy = abs(y1 - y2); // Смещение по вертикали

    // Проверяем два варианта хода "буквой Г"
    bool check = (dx == 1 && dy == 2) || (dx == 2 && dy == 1);

    cout << check << endl;

    return 0;
}