#include <iostream>

using namespace std;

int main(){
    int F, C;
    cout << "Enter Temperature (in Faranheit):"; cin >> F;
    C = (F - 32) * 5/9;

    cout << "Room temperature in the room is : " << C << " Celsium";

}