
#include <algorithm>
#include <cstddef>
#include <iostream>

// Function template to sort an array
template<typename T, std::size_t N>
void sortValues(T (&a)[N]) {
    std::sort(a, a + N);
}

int main() {
    // Integer array
    int values[]{3, 1, 2};

    // Double array
    double readings[]{2.5, 1.5};

    // Sort both arrays
    sortValues(values);
    sortValues(readings);

    // Display integer array
    for (int n : values) {
        std::cout << n << ' ';
    }

    std::cout << '\n';

    // Display double array
    for (double n : readings) {
        std::cout << n << ' ';
    }

    std::cout << '\n';

    return 0;
}

