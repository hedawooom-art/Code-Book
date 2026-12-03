
#include <array>
#include <cstddef>
#include <iostream>
#include <stdexcept>

// Class template with default size 3
template<typename T, std::size_t N = 3>
class Fixed {
    std::array<T, N> data{};

public:
    // Access array element using index
    T& at(std::size_t i) {
        return data.at(i);
    }
};

int main() {
    // Creates an array of 3 integers
    Fixed<int> values;

    try {
        values.at(0) = 85;

        std::cout << values.at(0) << '\n';

        // Invalid index
        values.at(3) = 90;
    }
    catch (const std::out_of_range&) {
        std::cout << "Invalid index\n";
    }

    return 0;
}

