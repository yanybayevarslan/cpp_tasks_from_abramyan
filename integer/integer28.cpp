#include <iostream>

using namespace std;

int main(){

    int k;
    cout << "Enter the day(1-365): "; cin >> k;
    int n;
    cout << "Enter the day of the week for Jan 1st (1-7): "; cin >> n;

    // Формула: 
    // 1. (n - 1) — приводим систему 1-7 к системе 0-6 для корректной работы %
    // 2. Добавляем (k - 1) дней смещения
    // 3. Берем остаток от деления на 7
    // 4. Прибавляем 1, чтобы вернуться к формату 1-7

    int dayofweek = (n + (k - 1) - 1) % 7 + 1;

    // cout << day << endl;
    cout << dayofweek << endl;

}