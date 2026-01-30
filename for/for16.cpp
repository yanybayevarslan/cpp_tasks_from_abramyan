#include <iostream>

int main(){
    int a,n;
    std::cout << "A = "; std::cin >> a;
    std::cout << "N = "; std::cin >> n;

    double sum = 1;
    for(int i = 1; i <= n; i++){
        sum *= a;
        std::cout << sum << std::endl; 
    }
}