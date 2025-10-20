#include <iostream>
void displayEven(int number){
    int r;
    r=number%10;
    if(r%2==0) {
        std::cout<<r<<"\n";
    }
    while (number!=0) {
        number/=10;
        r=number%10;

        if (r%2==0&&r!=0) {
            std::cout<<r<<"\n";
        }
    }
}
int main() {
    int num;
    std::cin>>num;
    displayEven(num);
    return 0;

}