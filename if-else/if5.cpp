#include <iostream>

using namespace std;

int main(){
    int a,b,c;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;


    if(a > 0){
        cout <<  "a is postive" << endl;
    }
    else{
        cout << "a is negative" << endl;
    }
    if(b > 0){
        cout << "b is positive" << endl;
    }
    else{
        cout << "b is negative" << endl;
    }
    if(c > 0){
        cout << "c is positive" << endl;
    }
    else{
        cout << "c is negative" << endl;
    }
}