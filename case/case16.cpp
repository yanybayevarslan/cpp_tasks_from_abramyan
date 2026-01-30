#include <iostream>
using namespace std;
int main(){

    setlocale(LC_ALL, "ru_RU.UTF-8");
    cout << "Привет!" << endl;

    int range;

    cout << "Enter range of the year :"; cin >> range;

    int tens = range / 10;
    int unit =  range % 10;

    // cout << tens << endl;
    // cout << units << endl;

    string units;

    switch(tens){
        case 2: cout << "Двадцать " ; break;
        case 3: cout << "Тридцать " ; break;
        case 4: cout << "Сорок " ; break;
        case 5: cout << "Пятьдесят " ; break;
        case 6: cout << "Шестьдесять " ; break;
    }
    switch(unit){
        case 1: cout << "Один " ; break;
        case 2: cout << "Два " ; break;
        case 3: cout << "Три " ; break;
        case 4: cout << "Четеры " ; break;
        case 5: cout << "Пять " ; break;
        case 6: cout << "Шесть " ; break;
        case 7: cout << "Семь " ; break;
        case 8: cout << "Восемь " ; break;
        case 9: cout << "Девять " ; break;
    }
    switch(unit){
        case 1: units = "ГОД " ; break;
        case 2: case 3: case 4: units = "ГОДА "; break;
        case 5: case 6 : case 7: case 8: case 9:
            units = "ЛЕТ "; break;
        default: units = "ЛЕТ "; break;

    }

    cout << units;
    return 0;
    
}