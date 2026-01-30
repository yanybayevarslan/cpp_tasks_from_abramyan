#include <iostream>

using namespace std;

int main(){
    //Tenarnye operatory
    int larger,x,y;

    x = 11, y = 10;
    
    // larger = (x > y) ? x : y;
    // cout << larger;
    
    // cout << ((x > y) ?: x : y);
    cout << (x > y) ? x : y; // 1 = True, 0 = False.
}