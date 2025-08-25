#include <iostream>
using namespace std;

int main(){
    int year=2024;
    bool leap = (year%400==0)||(year%4==0 && year%100!=0);
    cout<<year<<(leap?" is":" is not")<<" leap year\n";
    return 0;
}
