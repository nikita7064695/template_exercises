#include <iostream>
#include <type_traits>


template<typename T>
std::enable_if<std::is_integral_v<T>>::type
increment(T& value) {
    value++;
}
int main() {
    int a = 2;
    increment(a);
    double b = 2.0;
    increment(b);
    std::cout << a << std::endl;
    std::cout << b << std::endl;
}