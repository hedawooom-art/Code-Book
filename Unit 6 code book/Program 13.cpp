
#include <iostream>
#include <vector>
#include <iterator>

int main() {
    // Create a vector
    std::vector<int> values{10, 20, 30};

    // Traverse the vector using constant iterators
    for (auto it = values.cbegin(); it != values.cend(); ++it) {
        std::cout << *it << ' ';
    }

    std::cout << '\n';

    // Get an iterator pointing to the first element
    auto second = values.begin();

    // Move the iterator one position forward
    std::advance(second, 1);

    // Display the second element
    std::cout << "Second: " << *second << '\n';

    return 0;
}

