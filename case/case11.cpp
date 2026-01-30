#include <iostream>
using namespace std;

int main(){
    int a;
    char x;
    int pos,n1,n2;
    cout << "Enter direction please!(S,V,Y,Z)"; cin >> x;
    cout << "Enter two commands(1,-1,2): "; cin >> n1 >> n2;
    //1 = Sever
    //2 = Vostok
    //3 = Yug
    //4 = Zapad

    switch(x){
        case 'S': pos = 0; break;
        case 'V': pos = 1; break;
        case 'Y': pos = 0; break;
        case 'Z': pos = 3; break;
    }
    
    if(n1 == 1) pos -= 1;
    else if(n1 == -1) pos += 1;
    else if(n1 == 2) pos += 2;

    if(n2 ==1) pos =-1;
    else if(n2 == -1) pos += 1;
    else if(n2 == 2) pos += 2;

    pos = (pos % 4 + 4) % 4;

    cout << "New direction: ";
    switch(pos){
        case 0: cout << "Sever"; break;
        case 1: cout << "Vostok"; break;
        case 2: cout << "YUG"; break;
        case 3: cout << "Zapad"; break;
    }
    return 0;


}