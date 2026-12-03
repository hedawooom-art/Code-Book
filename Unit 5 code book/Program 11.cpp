
#include <iostream>

template<typename T>
class Box {
    T value;

public:
    // Constructor
    explicit Box(T v) : value(v) {}

    // Getter function
    T get() const {
        return value;
    }
};

int main() {
    // Compiler automatically identifies the data types
    Box count(42);
    Box price(19.5);

    // Display values
    std::cout << count.get() << '\n';
    std::cout << price.get() << '\n';

    return 0;
}

