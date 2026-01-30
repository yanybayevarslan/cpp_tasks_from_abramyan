#include <iostream>

using namespace std;

int main(){
    int number;
    cout << "Enter the number(100-999): "; cin >> number;

    int hundred = number / 100;
    int tens = (number / 10) % 10;
    int unit = number % 10;

    // cout << hundred << " " << tens << unit;
    switch(hundred){
        case 1: cout << "Сто "; break;
        case 2: cout << "Двести "; break;
        case 3: cout << "Триста "; break;
        case 4: cout << "Четерыста "; break;
        case 5: cout << "пятьсот "; break;
        case 6: cout << "Шестьсот "; break;
        case 7: cout << "Семьсот "; break;
        case 8: cout << "Восемьсот "; break;
        case 9: cout << "Девятьсот "; break;
    }
    if(tens == 1){
        int teen = 10 + unit;
        switch(teen){
            case 10: cout << "Десять"; break;
            case 11: cout << "Одинацать"; break;
            case 12: cout << "Двенадцать"; break;
            case 13: cout << "Тринадцать"; break;
            case 14: cout << "Четерынадцать"; break;
            case 15: cout << "Пятьнадцать"; break;
            case 16: cout << "Шестьнадцать"; break;
            case 17: cout << "Семьнадцать"; break;
            case 18: cout << "Восемьнадцать"; break;
            case 19: cout << "Девятьнадцать"; break;

        }
    }
    else{
        switch(tens){
            case 1: cout << "Десять"; break;
            case 2: cout << "Двадцать " ; break;
            case 3: cout << "Тридцать "; break;
            case 4: cout << "Сорок "; break;
            case 5: cout << "пятьдесят";break;
            case 6: cout << "Шестьдесят"; break;
            case 7: cout << "Семьдест"; break;
            case 8: cout << "Восемьдест"; break;
            case 9: cout << "Девяноста"; break;
        }
    switch(unit){
        case 1: cout << "Один"; break;
        case 2: cout << "Два"; break;
        case 3: cout << "Три"; break;
        case 4: cout << "Четеры"; break;
        case 5: cout << "Пять"; break;
        case 6: cout << "Шесть"; break;
        case 7: cout << "Cемь"; break;
        case 8: cout << "Восемь"; break;
        case 9: cout << "Девять"; break;
        }
    }

}