
#include <iostream>
#include <vector>

int main() {
    // Create an empty vector
    std::vector<int> values;

    // Reserve memory capacity for 10 elements
    values.reserve(10);

    std::cout << "Size after reserve: "
              << values.size() << '\n';

    // Add elements to the vector
    values.push_back(10);
    values.push_back(20);

    // Increase size to 3 and initialize new element with 30
    values.resize(3, 30);

    // Display all elements
    for (int n : values) {
        std::cout << n << ' ';
    }

    std::cout << '\n';

    return 0;
}

