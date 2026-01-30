// For2. Даны два целых числа A и B (A < B). Вывести в порядке возрастания все
// целые числа, расположенные между A и B (включая сами числа A и B), а
// также количество N этих чисел

#include <iostream>
using namespace std;

int main(){
    int A,B;

    cout << "A = "; cin >> A;
    cout << "B = (B > A): "; cin >> B;

    // int i = 0;

    // cout << i << endl;
    for(int i = A; i <= B; i++ ){
        cout << i << endl;
        cout << "N: " << B-A+1 << endl;
    }
    // cout <<  0 - 10 + 1;
    return 0;
}