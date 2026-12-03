
#include <iostream>
#include <algorithm>
#include <iterator>
#include <numeric>
#include <vector>

int main() {
    std::vector<int> values{1, 2, 2, 3, 4};
    std::vector<int> copied, even;

    // Copy all elements
    std::copy(values.begin(), values.end(),
              std::back_inserter(copied));

    // Copy only even numbers
    std::copy_if(values.begin(), values.end(),
                 std::back_inserter(even),
                 [](int n) {
                     return n % 2 == 0;
                 });

    // Display number of copied elements
    std::cout << "Copied: " << copied.size() << '\n';

    // Count occurrences of 2
    std::cout << "Twos: "
              << std::count(values.begin(), values.end(), 2) << '\n';

    // Count even numbers
    std::cout << "Even: "
              << std::count_if(values.begin(), values.end(),
                               [](int n) {
                                   return n % 2 == 0;
                               }) << '\n';

    // Calculate sum of even numbers
    std::cout << "Even sum: "
              << std::accumulate(even.begin(), even.end(), 0) << '\n';

    return 0;
}

