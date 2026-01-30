#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int element_number;
    float value;
    
    cout << "Enter number (1-4): ";
    cin >> element_number;
    cout << "Enter value number: ";
    cin >> value;
    
    float a, R1, R2, S;
    float sqrt3 = sqrt(3); // v3 äëÿ óäîáñòâà
    
    switch(element_number) {
        case 1: // ñòîðîíà a
            a = value;
            R1 = a * sqrt3 / 6;
            R2 = 2 * R1;
            S = a * a * sqrt3 / 4;
            break;
            
        case 2: // ðàäèóñ âïèñàííîé îêðóæíîñòè R1
            R1 = value;
            a = R1 * 6 / sqrt3;
            R2 = 2 * R1;
            S = a * a * sqrt3 / 4;
            break;
            
        case 3: // ðàäèóñ îïèñàííîé îêðóæíîñòè R2
            R2 = value;
            R1 = R2 / 2;
            a = R1 * 6 / sqrt3;
            S = a * a * sqrt3 / 4;
            break;
            
        case 4: // ïëîùàäü S
            S = value;
            a = sqrt(4 * S / sqrt3);
            R1 = a * sqrt3 / 6;
            R2 = 2 * R1;
            break;
            
        default:
            cout << "Fatility Error" << endl;
            return 1;
    }
    
    cout << endl << "Result: " << endl;
    cout << "1.  a = " << a << endl;
    cout << "2. R1 = " << R1 << endl;
    cout << "3. R2 = " << R2 << endl;
    cout << "4. S = " << S << endl;
    
    return 0;
}
