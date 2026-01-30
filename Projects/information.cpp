#include <iostream>
#include <thread>
using namespace std;

int main() {
    std::cout << "CPU cores: "
            //   << std::thread::hardware_concurrency() << '\n';
    char a;
    a = thread::hardware_concurrency();
    cout << a;
}
