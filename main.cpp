#include <iostream>
#include <type_traits>

template<typename T>
std::enable_if<std::is_integral_v<T>>::type
describe(T& value) {
    std::cout << "integral" << std::endl;
}

template<typename T>
std::enable_if<std::is_floating_point_v<T>>::type
describe(T& value) {
    std::cout << "floating point" << std::endl;
}

int main() {
    int a;
    double b;
    describe(a);
    describe(b);
}