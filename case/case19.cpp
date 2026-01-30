#include <iostream>
using namespace std;

//Case19. В восточном календаре принят 60-летний цикл, состоящий из 12-
// летних подциклов, обозначаемых названиями цвета: зеленый, красный,
// желтый, белый и черный. В каждом подцикле годы носят названия животных: крысы, коровы, тигра, зайца, дракона, змеи, лошади, овцы, обезьяны,
// курицы, собаки и свиньи. По номеру года определить его название, если
// 1984 год — начало цикла: «год зеленой крысы».


int main(){
    int year;

    setlocale(LC_ALL, "ru_RU.UTF_8");
    cout << "Enter the year: "; cin >> year;
    
    // cout << year % 10 << endl;
    cout << "Год " << endl;
    switch((year) % 10){
        case 0: case 1: cout << "Бел"; break;
        case 2: case 3: cout << "черн" ; break;
        case 4: case 5: cout << "Зелён"; break;
        case 6: case 7: cout << "Красный"; break;
        case 8: case 9: cout << "Жёлт"; break;
    }
    switch((year + 1) % 5){
        case 0: case 1: case 2: case 3: case 4: case 5: case 9:
            cout << "ОЙ" << endl; break;
        case 6: case 7: case 8: 
            cout << "Ого" << endl; break;
    }
    switch((year + 8) % 12){
        case 0: cout << "Крыса"; break;
        case 1: cout << "коровы"; break;
        case 2: cout << "Тигра"; break;
        case 3: cout << "Зайца"; break;
        case 4: cout << "Дракона"; break;
        case 5: cout << "Змеи"; break;
        case 6: cout << "Лошади"; break;
        case 7: cout << "Овцы"; break;
        case 8: cout << "Обезьяны"; break;
        case 9: cout << "Курица"; break;
        case 10: cout << "Собаки"; break;
        case 11: cout << "Свиньи"; break;

    }
}