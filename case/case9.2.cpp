#include <iostream>
using namespace std;

int main(){
    int a,b;

    cout << "Enter the day pls: "; cin >> a;
    cout << "Enter the month pls: "; cin >> b;

    int max;
    switch(b){
        case 2: max = 28; break;
        case 4: case 6: case 9: case 11:
            max = 30; break; 
        default: max = 31; break;
    }
    a++;
    if(a > max){
        a = 1;
        b++;
        if(b > 12){
            b = 12;
        }
    }

    cout << "The next day is " << a << " "; 

    switch(b){
        case 1: cout "January"; break; 
        case 2: cout "Februare"; break;
        case 3: cout "March"; break;
        case 4: cout "April"; break;
        case 5: cout "May"; break;
        case 6: cout "June"; break; 
        case 7: cout "JUly"; break;
        case 8: cout "August"; break;
        case 9: cout "September"; break;
        case 10:cout "October"; break;
        case 11: cout << "November"; break;
        case 12: cout << "December"; break;
    }

}