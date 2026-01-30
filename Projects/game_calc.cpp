#include <iostream>

using namespace std;

int main(){
    //Calculator in C++;
    int n,n2;
    int o;

    cout << "Enter the number: "; cin >> n;
    cout << "Enter the Operator(1 - +, 2 - -,3 - *, 4 - /): "; cin >> o;
    cout << "Enter the second number: "; cin >> n2;

    if(o == 1){
        cout << n + n2;
    }
    else if(o == 2){
        cout << n - n2;
    }
    else if(o == 3){
        cout << n * n2;
    }
    else{
        cout << n / n2;
    }
}