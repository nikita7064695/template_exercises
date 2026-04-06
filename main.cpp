#include <iostream>
#include <type_traits>

template<typename T>
std::enable_if<std::is_pointer_v<T>, void>::type
print_ptr(T value) {
    std::cout << *value << std::endl;
}

int main() {
    int a = 5;
    int* ptr = &a;
    print_ptr(ptr);
    print_ptr(a);
}