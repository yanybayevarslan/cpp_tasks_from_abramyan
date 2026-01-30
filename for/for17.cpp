#include <iostream>
// #include <cmath>
int main(){
    double a;
    int n;
    std::cout << "A = "; std::cin >> a;
    std::cout << "N = "; std::cin >> n;

    double sum = 1;
    double stepen = 1;
    for(int i=1; i <= n; i++){
        // sum+=pow(a,i);
        // sum += (a *= stepen);
        stepen *= a;
        sum += stepen;
        std::cout << sum << std::endl;
    }
}