#include <iostream>

using namespace std;

int main(){
    int mark;
    cout << "_________________________" << endl;
    cout << "Enter mark please [1-5]: "; cin >> mark;

    switch(mark){
        case 1: cout << "Bad"; break;
        case 2: cout << "Not satisfied"; break;
        case 3: cout << "Satisfied"; break;
        case 4: cout << "Good"; break;
        case 5: cout << "Well"; break;
        default: cout << "Error"; break;
    }
    return 0;
}