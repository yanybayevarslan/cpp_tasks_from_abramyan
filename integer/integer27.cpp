#include <iostream>

using namespace std;

int main(){

   int k;

   cout << "Enter the day (1-365)"; cin >> k;

    int dayofweek = (6 + (k - 1)) % 7;

    cout << "Day of week code: " << dayofweek;
    return 0;
}