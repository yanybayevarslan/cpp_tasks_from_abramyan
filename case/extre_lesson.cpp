#include <iostream>
using namespace std;
int main(){
    setlocale(LC_ALL, "ru");
    double x;
    int n;
    cout << " n = "; cin >> n;
    cout << " x = "; cin >> x;
    double rez = 0; // Наша копилка. наачале там просто пусто и всё
    double chislitel = x;  //Это верняя часть(сначала это просто X)

   for(int i = 1; i <= n; i++){
        //Вычисляем один кусочек верх вниз
        //На первом шаге X / 1;
         //На втором шаге: -X^2 / 2;
        rez = rez + (chislitel / i);
        // cout << rez  << endl;

        //Готовим верхушку для следущего шага
        // Умножаем на X (что бы росла степен)
        // и на -1 (что знал перевернулся)
        chislitel = chislitel * (-x);
    }
    cout << rez;
}