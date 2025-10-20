#include <iostream>
int product(int num1, int num2) {
        return num1 * num2;
}
int main() {
    int a, b;
    std::cin >> a >> b;
    std::cout << product(a, b) << std::endl;
    return 0;

}