#include <iostream>

using namespace std;

int main(){
    int x;
    cout << "x = "; cin >> x;
    
    if(x <= 0){
        x = -x;
        cout << x;
    }
    else{
        // Условия 2: x положительно!.
        // Превращаем x в целое число (отбрасываем дробь)
        int ok = (int)x;

        if(ok % 2 == 0){
            cout << 1 << endl;
        }
        else{
            // Если целая часть нечётная
            cout << -1 << endl;
        }
    }
    return 0;
}