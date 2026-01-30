#include <iostream>

using namespace std;

int main(){
    int port; 

    cout << "Enter the port : "; cin >> port;

    int h,t,o;

    h = port / 100;
    t = (port / 10) % 10;
    o = port % 10;

    cout << h << o << t << endl;
}