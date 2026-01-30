#include <iostream>

using namespace std;

int main(){
    int day;

    cout << "enter please day: "; cin >> day;

    const double minute = 60;
    const double hour = 24;
    const double second = 60;

    double hours = day * hour;
    // double minutes = hours * minute;
    // double seconds = minutes * second;

    // cout << "📅Day : " << day << endl;
    cout << "🕧HOUR: " << hours << endl;
    // cout << "⌛Minutes: " << minutes << endl;
    // cout << "⌚Seconds : " << seconds << endl;


}