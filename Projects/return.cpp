#include <iostream>

using namespace std;

int main(){
    int x;
    if(!(cin >> x)){
        //Если пользователь ввывел буквы вместо числа
        return 1; // Завергить с кодом ошибки 1
        cout << "Error";
    }
    cout << "Всё Хорошо !";
    return 0; // Завершить успешно!
}