
#include <iostream>
#include <string>

// Function template
template<typename T>
T maximum(T a, T b) {
    return a < b ? b : a;
}

int main() {

    // Integer values
    std::cout << maximum(4, 9) << '\n';

    // Double values
    std::cout << maximum<double>(4, 9.5) << '\n';

    // String values
    std::cout << maximum(
        std::string("Apple"),
        std::string("Pear")
    ) << '\n';

    return 0;
}

