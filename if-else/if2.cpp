#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "n = "; cin >> n;

    if(n > 0){
        n +=1;
        cout << n;
    }
    else{
        n -= 2 ;
        cout << n;
    }
}