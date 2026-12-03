
#include <iostream>
#include <string>

// Class template with default data type int
template<typename T = int>
class Box {
    T value;

public:
    // Constructor
    explicit Box(T v) : value(v) {}

    // Getter function
    const T& get() const {
        return value;
    }
};

int main() {
    // Uses default data type int
    Box<> count(10);

    // Uses string data type
    Box<std::string> name("Neha");

    // Display values
    std::cout << count.get() << '\n';
    std::cout << name.get() << '\n';

    return 0;
}

