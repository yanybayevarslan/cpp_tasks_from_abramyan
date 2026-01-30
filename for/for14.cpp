#include <iostream>
#include <math.h>
using namespace std;

int main(){
    int N;
    cout << "N = "; cin >> N;

    int s = 0;

    for(int i = 1; i <= N; i++){
        s += (2 * i - 1);
        cout << "Square = " << s << endl;;
    }
}