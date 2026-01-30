#include <iostream>
using namespace std;
int main(){
    int d,m;
    cout << "Enter the day: "; cin >> d;
    cout << "Enter the month: "; cin >> m;

    int maxDays;

    //1. Determine how many daays are in the current month;
    switch(m){
        case 2: maxDays = 28; break;
        case 4: case 6: case 9 : case 11: 
            maxDays = 30; break;
        default: maxDays = 31;
    }
    //2. Increment the day and handle transition
    d++;
    if(d > maxDays){
        d = 1; // Resetting
        m++; // Move
        if(m > 12){
            m = 1; // Reset to January
        }
    }

    //3 Our the result
    cout << "Next date: " << d <<  " ";
    switch(m){
        case 1:  cout << "January"; break;
        case 2:  cout << "February"; break;
        case 3:  cout << "March"; break;
        case 4:  cout << "April"; break;
        case 5:  cout << "May"; break;
        case 6:  cout << "June"; break;
        case 7:  cout << "July"; break;
        case 8:  cout << "August"; break;
        case 9:  cout << "September"; break;
        case 10: cout << "October"; break;
        case 11: cout << "November"; break;
        case 12: cout << "December"; break;
    }
}