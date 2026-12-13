#include <iostream>
#include "math_utils.h"

int main() {
    int a = 1, b = 2;
    std::cout << utils::add(a, b) << std::endl;
    std::cout << utils::sub(a, b) << std::endl;
    std::cout << utils::mul(a, b) << std::endl;
    std::cout << utils::div(a, b) << std::endl;
    return 0;
}