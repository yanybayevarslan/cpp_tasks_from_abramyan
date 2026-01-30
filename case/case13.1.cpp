#include <iostream>
#include <cmath>


using namespace std;

int main(){
     int selection;
     double value,a,c;

     cout << "___________________" << endl; 
     cout << "Enter selection: "; cin >> selection;
     cout << "Enter the value: "; cin >> value;

     switch(selection){
        case 1:
            a = value; break;
        case 2: a = value / sqrt(2); break;
        case 3: 
            a = value * 2; break;
        case 4:
            a = sqrt(2 * value); break;
     }

     double h = c / 2;
     double s = c / 2.0;
     c = a * sqrt(2);

     cout << "\nResult: " << endl;
     cout << "Kater : " << a << endl;
     cout << "height :" << h << endl;
     cout << "Square: " << s << endl;
     cout << "Hypotenuza" << c << endl;
}