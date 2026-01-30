#include <iostream>

using namespace std;

int main(){
    // int port = 443;
    int port;
    cout << "--------------------------------" << endl;
    cout << "enter port please, for moddify: "; cin >> port;
    
    int b = (port / 10) % 10;
    int c = port % 10;
    int a = port / 100;

    cout << b << c << a <<  endl;

}