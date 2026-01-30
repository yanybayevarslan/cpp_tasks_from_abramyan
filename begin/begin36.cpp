#include <iostream>

using namespace std;

int main() {
    double V1, V2, S_initial, T, S_final;

    cout << "Скорость 1-го авто (км/ч): "; cin >> V1;
    cout << "Скорость 2-го авто (км/ч): "; cin >> V2;
    cout << "Начальное расстояние (км): "; cin >> S_initial;
    cout << "Время в пути (ч): "; cin >> T;

    // 1. Находим суммарную скорость (V1 + V2)
    // 2. Умножаем на время T, чтобы найти пройденный путь
    // 3. Прибавляем начальное расстояние S
    S_final = S_initial + (V1 + V2) * T;

    cout << "Расстояние через " << T << " ч. будет равно: " << S_final << " км" << endl;

    return 0;
}