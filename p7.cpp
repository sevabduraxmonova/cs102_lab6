#include <iostream>
int gcd(int num1,int num2) {
    int r,gcd;
    while (num1>=1) {
        if (num1%num2==0) {
            gcd=num2;
            break;
        }
        r=num1%num2;
        num1=num2;
        num2=r;
    }
    return gcd;
}

int main() {
    int a,b;
    std::cin >> a>>b;
    std::cout << gcd(a,b) << std::endl;
    return 0;

}