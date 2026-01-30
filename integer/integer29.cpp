#include <iostream>

using namespace std;


int main(){

    long long A,B,C;
    long long n1, n2,K,S,S1,S2;

    cout << "A = "; cin >> A;
    cout << "B = "; cin >> B;
    cout << "C = "; cin >> C;

    //Количество квадратов по стороне А
    n1 = A / C;
    //Количество квадратов по стороне B
    n2 = B / C;

    //общее количесвто квадрата
    K = n1 * n2;

    //Площадь одноквадрата 
    S1 = C * C;
    // Плошадь прямоуголника
    S = A * B;

    //Плошадь незанятой части():
    S2 = S - (K * S1);
    cout << S2 ;



}