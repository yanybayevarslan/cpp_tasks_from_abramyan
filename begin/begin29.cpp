#include <iostream>

using namespace std;

int main(){
    int a;
    double pi = 3.14;

    double summarize;

    cout << "a = " ; cin >> a;

    summarize = a * pi / 180;

    cout << "degrees: " << a << endl;
    cout << "radius: " << summarize ;
}