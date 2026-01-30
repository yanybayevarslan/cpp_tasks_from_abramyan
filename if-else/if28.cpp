#include <iostream>

using namespace std;

int main(){
    int year;
    cout << "Enter the year please! : "; cin >> year;

    // int th = year / 1000;
    // int hun = year / 100;
    // cout << hun;

    // if(th % 2 == 1 && hun % 2 == 1){
        // cout << "365"<< endl;
    // }
    // else if(th % 2 == 0 && hun % 2 == 0){
        // cout << "366"<< endl;
    // }
    if ((year % 4 == 0&& year % 100 !=0)|| (year % 400 == 0)){
        cout << "366" << endl;
    }
    else{
        cout << "365" << endl;
    }
    return 0;
}