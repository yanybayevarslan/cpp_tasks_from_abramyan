#include <iostream>

using namespace std;

int main(){

    int port;
    cout << "____________________________"<< endl;

    cout << "Enter port please for moddify the port: "; cin >> port;
    
    int hundred, tens, ones;

    hundred = port / 100;
    tens = (port / 10) % 10;
    ones = port % 10;

    cout << "------------------------" << endl;
    cout << "Result: " << endl;
    cout << tens << hundred << ones << endl;
    return 0;
}