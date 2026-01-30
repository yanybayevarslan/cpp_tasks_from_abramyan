#include <iostream>
#include <math.h>
using namespace std;

int main(){
    int n;
    cout << "N = "; cin >> n;

    float rez = 0;
    for(int i = 1; i <= n; i++){
        rez += pow(-1,i+1) * (1.0 + (float)i/10);
    cout << "Result = " << rez << endl;
    }
    return 0;
}