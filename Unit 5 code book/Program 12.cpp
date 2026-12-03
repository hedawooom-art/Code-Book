
#include <iostream>

// Class template
template<typename T>
class Pair {
    T first, second;

public:
    // Constructor
    Pair(T a, T b) : first(a), second(b) {}

    // Function to calculate sum
    T sum() const {
        return first + second;
    }
};

// Deduction guide
template<typename T>
Pair(T, T) -> Pair<T>;

int main() {
    // Automatically deduces T as int
    Pair numbers(2, 3);

    // Display sum
    std::cout << numbers.sum() << '\n';

    return 0;
}

