#include <iostream>
using namespace std;
int main(){
    int a,b,count;
    cout << "A = (A < B): "; cin >> a;
    cout << "B = "; cin >> b;

    count = 0;

    for(int i = b; i > a; i--){
        cout << count << " ";
        // count++;
    }
}