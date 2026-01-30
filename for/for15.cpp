#include <iostream>
#include <cmath>
using namespace std;
int main(){
    setlocale(LC_ALL, "ru");

    double a;
    cout << "ВВОДИ Число: "; cin >> a;
    
    double n;
    cout << "ВВОДИ Степень: "; cin >> n;

    double stepen = 1;

    for(int i = 1; i <= n; i++){
        stepen *= a;
        // cout << stepen << endl;
    }
    cout << stepen;
}