#include <iostream>

int main() {
    int k;
    std::cout << "Введите день года (1-365): ";
    std::cin >> k;

    // Так как 1 января — понедельник (1), 
    // то K-й день года вычисляется очень просто:
    int dayOfWeek = k % 7;

    std::cout << "Номер дня недели: " << dayOfWeek << std::endl;

    return 0;
}