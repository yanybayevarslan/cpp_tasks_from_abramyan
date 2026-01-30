#include <iostream>
using namespace std;

int main(){
    int d,m;
    cout << "Enter the day : "; cin >> d;
    cout << "Enter the Month: "; cin >> m;

    //1. Умемьшаем день на 1
    d--;

    if(d == 0){
        m--;

        if(m == 0){
            m = 12;
        }

        switch(m){
            case 2: d = 28; break;
            case 4: case 6: case 9: case 11:
                d = 30; break;
            default: d = 31; break;
        }
    }

    cout << d << " "; 

    switch(m){
        case 1: cout << "January"; break;
        case 2: cout << "February"; break;
        case 3: cout << "March"; break;
        case 4: cout << "April"; break;
        case 5: cout << "May"; break;
        case 6: cout << "June"; break;
        case 7: cout << "July"; break;
        case 8: cout << "August"; break;
        case 9: cout << "September"; break;
        case 10: cout << "October"; break;
        case 11: cout << "November"; break;
        case 12: cout << "December"; break;
    }
}