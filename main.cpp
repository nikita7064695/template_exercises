#include <iostream>
#include <type_traits>
#include <utility>
#include <vector>

template<typename N>
decltype(std::declval<const N&>().size(), std::true_type{})check_size(int);

template<typename>
std::false_type check_size(...);

template<typename T>
struct has_size {
    using type = decltype(check_size<T>(0));
    static constexpr bool value = type::value;
};

int main() {
    static_assert(has_size<std::vector<int>>::value);  // true
    static_assert(!has_size<int>::value);              // false
    static_assert(std::is_same<has_size<std::vector<int>>::type, std::true_type>::value);
    static_assert(std::is_same<has_size<int>::type, std::false_type>::value);
}