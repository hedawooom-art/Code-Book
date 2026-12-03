
#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    // Create a vector
    std::vector<int> values{1, -2, 3, -4, 3};

    // Remove all negative numbers
    for (auto it = values.begin(); it != values.end();) {
        if (*it < 0) {
            it = values.erase(it);
        } else {
            ++it;
        }
    }

    // Remove all occurrences of 3
    values.erase(
        std::remove(values.begin(), values.end(), 3),
        values.end()
    );

    // Display remaining elements
    for (int n : values) {
        std::cout << n << '\n';
    }

    return 0;
}

