#include <iostream>
int sum(int a, int b){
    return a+b;
}
int subtract(int a, int b){
    return a-b;
}
int product(int a, int b){
    return a*b;
}
float division(int a, int b){
    return float(a)/b;
}
int main() {
    int a, b;
    std::cin>>a>>b;
    std::cout<<"Sum of two numbers is "<<sum(a,b)<<"\n";
    std::cout<<"Difference of two numbers is "<<subtract(a,b)<<"\n";
    std::cout<<"Product of two numbers is "<<product(a,b)<<"\n";
    std::cout<<"Division of two numbers is "<<division(a,b)<<"\n";
    return 0;

}