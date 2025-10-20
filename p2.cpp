#include <iostream>
float acc(float v1, float v2, int t) {
        float a=(v2-v1)/t;
        return a;
}
int main() {
    float v1, v2, t;
    std::cin >> v1 >> v2 >> t;
    std::cout << acc(v1, v2, t) << std::endl;
    return 0;

}