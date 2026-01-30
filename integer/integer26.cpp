#include <iostream>

using namespace std;

int main() {
    int k;

    cout << "Enter the day (1-365): "; 
    cin >> k;

    // 4 — это код четверга (1 января)
    // (k - 1) — сколько дней прошло с 1 января
    int dayofweek = (2 + (k - 1)) % 7;

    cout << "Day of week code: " << dayofweek << endl;

    return 0;
}