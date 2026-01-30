#include <iostream>

using namespace std;

int main(){
    int a;
    char x;
    int result;

    cout << "Enter directions(S,V,Y,Z): "; cin >> x;

    //1 = Sever
    //2 = Vostok
    //3 = Yug
    //4 = Zapad

    //1 = Povorot na levo
    // -1 = Povorot na Pravo
    //3 = 180 gradus Povorot

    switch(x){
        case 'S':
            cout << "Enter the circle: "; cin >> a;
            switch(a){
                case 0: result = 1; break;
                case 1: result = 4; break;
                case -1: result = 2; break;
            }
            break;
        case 'V':
            cout << "Enter the circle: "; cin >> a;
            switch(a){
                case 0: result = 2; break;
                case 1: result = 1; break;
                case -1: result = 3; break;
            }
            break;
        case 'Y':
            cout << "Enter the circle: "; cin >> a;
            switch(a){
                case 0: result = 3; break;
                case 1: result = 2; break;
                case -1: result = 4; break;
            }
            break;
        case 'Z':
            cout << "Enter the circle: "; cin >> a;
            switch(a){
                case 0: result = 4; break;
                case 1: result = 3; break;
                case -1: result = 1; break;
            }
            break;
        }
        // cout << result << endl;
        cout << "New directions: " << endl;
        switch(result){
            case 1: cout << "Sever" << endl; break;
            case 2: cout << "Vostok" << endl; break;
            case 3: cout << "YUG" << endl; break;
            case 4: cout << "ZAPAD" << endl; break;
            default: cout << "Error Something went wrong please try again!" << endl;
        }
        return 0;
    
}