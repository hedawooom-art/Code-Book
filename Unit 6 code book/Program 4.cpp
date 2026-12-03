
#include <iostream>
#include <list>

int main() {
    // Create a list with initial elements
    std::list<int> values{3, 1, 2};

    // Get an iterator pointing to the first element
    auto first = values.begin();

    // Insert 4 before the first element
    values.insert(first, 4);

    // Sort the list in ascending order
    values.sort();

    // Display the sorted list
    for (int n : values) {
        std::cout << n << ' ';
    }

    std::cout << '\n';

    return 0;
}

