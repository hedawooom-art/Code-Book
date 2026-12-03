
#include <iostream>
#include <forward_list>

int main() {
    // Create a forward list
    std::forward_list<int> values{2, 3};

    // Insert 1 at the beginning
    values.insert_after(values.before_begin(), 1);

    // Delete the element after the first element
    values.erase_after(values.begin());

    // Display all elements
    for (int n : values) {
        std::cout << n << ' ';
    }

    std::cout << '\n';

    return 0;
}

