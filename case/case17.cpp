#include <iostream>

using namespace std;

// Task 27 Case:
//  . Дано целое число в диапазоне 10–40, определяющее количество учебных заданий по некоторой теме. Вывести строку-описание указанного
//    количества заданий, обеспечив правильное согласование числа со словами «учебное задание», например: 18 — «восемнадцать учебных заданий»,
//    20 М. Э. Абрамян. Электронный задачник Programming Taskbook 4.5
//    23 — «двадцать три учебных задания», 31 — «тридцать одно учебное задание».

int main(){
    setlocale(LC_ALL, "ru_RU.UTF_8");
    int quantity;
    cout << "Вводи учебного задани (1-40): "; cin >> quantity;



    int tens = quantity / 10;
    int unit = quantity % 10;
    string word;

    // cout << tens << endl;
    // cout << unit;
    cout << "📄Total :";
    switch(tens){
        case 2: cout << "Двадцать " ; break;
        case 3: cout << "Тридцать "; break;
        case 4: cout << "Сорок "; break;
        // default: cout << "Invalid" << endl; break;
    }

    switch(unit){
        case 1: cout << "Одно "; break;
        case 2: cout << "Два "; break;
        case 3: cout << "Три "; break;
        case 4: cout << "Четеры "; break;
        case 5: cout << "Пять "; break;
        case 6: cout << "Шесть "; break;
        case 7: cout << "Семь "; break;
        case 8: cout << "Восемь "; break;
        case 9: cout << "Девять"; break;
        default: cout << "Invalid" << endl; break;
    }
    switch(tens){
        case 1: cout << "надцать ";break;
    }

    switch(unit){
        case 1: word = "Учебное задание"; break;
        default: word = "Учебных задание"; break;
    }
    cout << word;

    return 0;



}