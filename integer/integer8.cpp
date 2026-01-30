#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "n = "; cin >> n;
    
    //Извлекаем цифры
    int tens = n / 10; //Десятки
    int ones = n % 10; //Единицы

    int result = ones * 10 + tens;

    cout << "Результат: " << result;
    
    return 0;
    
}