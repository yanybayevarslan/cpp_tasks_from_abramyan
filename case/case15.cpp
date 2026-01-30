#include <iostream>

using namespace std;

int main(){

    setlocale(LC_ALL, "ru_RU.UTF-8");
    // setlocale(LC_ALL, "ru_RU.UTF-8");
    // setlocale(LC_ALL, "ru_RU.UTF-8");
    // setlocale(LC_ALL, "ru_RU.UTF-8");
    // setlocale(LC_ALL, "ru_RU.UTF-8");
    // setlocale(LC_ALL, "ru_RU.UTF-8");
    // setlocale(LC_ALL, "ru_RU.UTF-8");

    cout << "Привет" << endl;
    int card, card_type;

    string type, card_name;

    cout << "Enter please, card name (6-14): "; cin >> card;
    cout << "Selec card type (1-4): "; cin >> card_type;

    switch(card){
        case 6: card_name = "Six"; break;
        case 7: card_name = "Seven"; break;
        case 8: card_name = "eight"; break;
        case 9: card_name = "Nine"; break;
        case 10: card_name = "TEN"; break;
        case 11: card_name = "Jack"; break;
        case 12: card_name = "queen"; break;
        case 13: card_name = "King"; break;
        case 14: card_name = "ACE"; break;
        default: card_name = "Invalid"; break;
    }

    switch(card_type){
        case 1: type = "Spades"; break;
        case 2: type = "Clubs"; break;
        case 3: type = "Diamond"; break;
        case 4: type = "black"; break;
        default: card_name = "Invalid"; break;
    }
    

    if(card_name != "Invalid" && type != "Invalid"){
        cout << card_name << " of " << type << endl;
    } else{
        cout << "Wrong input data!" << endl;
    }
    // cout << "🃏Card name: " << card_name << endl;
    // cout << "♠️Card type: " << type << endl;

    return 0;
}