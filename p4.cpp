#include <iostream>
void fun(float a, float b) {
    float p=(a+b)*2;
    float Area=a*b;
    std::cout<<"Perimeter of rectangle is "<<p<<" and its area is " <<Area;
}
int main() {
    float a,b;
    std::cin >> a>>b;
    fun(a,b) ;
    return 0;

}