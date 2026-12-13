#include "math_utils.h"
#include <iostream>

namespace utils {
    int add(int a, int b){
        return a + b;
    }

    int sub(int a, int b){
        return a - b;
    }
    int mul(int a, int b){
        return a * b;
    }
    double div(int a, int b){
        if(b == 0){
            std::cerr << "除数为0！" << std::endl;
            return 0.0;
        }
        return 1.0 * a / b;
    }
} // namespace utils
