#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "n = "; cin >> n;

    if(n == 0){
        cout << "Нулевое число ";
    }
    else{
        if(n > 0){
            cout <<  "Положительно" << endl;
        }
        else{
            cout << "Отрисательно" << endl;
        }
        if(n % 2 == 0){
            cout << "Чётные числа " << endl;
        }
        else{
            cout << "нёчетные числа" << endl;
        }
    }
}