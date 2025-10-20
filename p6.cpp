#include <iostream>
int Factorial(int num=1) {
    int result=1;
    for (int i=1;i<=num;i++) {

        result*=i;
    }
    return result;
}

int main() {
    int ans;
    ans=Factorial(4);
    std::cout<<ans<<std::endl;
    ans=Factorial();
    std::cout<<ans;
    return 0;

}