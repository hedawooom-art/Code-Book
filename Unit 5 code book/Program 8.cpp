
#include <iostream>

// Function template with two data types
template<typename T, typename U>
auto addValues(T a, U b) -> decltype(a + b) {
    return a + b;
}

int main() {
    std::cout << addValues(4, 2.5) << '\n';

    return 0;
}

