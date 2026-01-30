#include <iostream>

int main(){
    float risk = 99.9;
    int garantiya = 0.1;

    double summary = garantiya / risk;
    
    if(summary < 0){
        std::cout << "Bolya";
    }
    else{
        std::cout << "Bolonok!";
    }
    return 0;


}