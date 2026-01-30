#include <iostream>

using namespace std;

int main(){
    double m;
    int n; 
    cout << "Type of weight (1 - KG /2 - Milligram / 3 - Gram / 4 - TON / 5 - Cent): "; cin >> n;
    cout << "Enter the weight: "; cin >> m; 

    switch(n){
        case 1: cout << m << "KG"; break;
        case 2: cout << m / 1000000 << " KG"; break;
        case 3: cout << m / 1000 << " KG"; break;
        case 4: cout << m * 1000 << " KG"; break;
        case 5: cout << m * 100 << " KG"; break;
    }
}