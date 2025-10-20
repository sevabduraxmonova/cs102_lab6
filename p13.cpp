#include <iostream>
using namespace std;

int numberOfDaysInFebruary(int year) {
    if ((year%4==0 && year%100!=0) || (year % 400 == 0)) {
        cout<<"There are 29 days in February"<<endl;
    }
    else {
        cout<<"There are 28 days in February"<<endl;
    }
}
int main() {
    int num;
    cin>>num;
    numberOfDaysInFebruary(num);
    return 0;
}