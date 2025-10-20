#include <iostream>
void fun(float r) {
    float C=2*3.14*r;
    float area=3.14*r*r;
    std::cout<<"Circumference of a circle is "<<C<<" and area is " <<area;
}
int main() {
    float radius;
    std::cin >> radius;
    fun(radius) ;
    return 0;

}