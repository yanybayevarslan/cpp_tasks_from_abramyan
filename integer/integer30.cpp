#include <iostream>

using namespace std;

int main(){

    int year;

    cout << "Enter please year: "; cin >> year;

    int centure = year / 100;
    centure += 1;

    cout << centure ;
}