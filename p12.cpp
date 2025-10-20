#include <iostream>
int cubeOfDigits(int number) {
    int r, sum=0;
    r=number%10;
    r=r*r*r;
    sum+=r;
    while (number!=0) {
        number=number/10;
        r=number%10;
        r=r*r*r;
        sum+=r;
    }
    return sum;
}
void isArmstrong(int sum, int number) {
    if (number==sum) {
        std::cout<<"Armstrong\n";
    }else {
        std::cout<<"Not Armstrong\n";
    }
}

int main() {
    int number, sum;
    std::cin>>number;
    sum=cubeOfDigits(number);
    isArmstrong(sum, number);
    return 0;

}