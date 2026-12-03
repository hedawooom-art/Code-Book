
#include <iostream>
#include <set>

int main() {
    // Set stores unique elements in sorted order
    std::set<int> ids{3, 1, 3, 2};

    std::cout << "Set elements: ";
    for (int n : ids) {
        std::cout << n << ' ';
    }
    std::cout << '\n';

    // Multiset allows duplicate elements
    std::multiset<int> visits{3, 1, 3, 2};

    // Count how many times 3 occurs
    std::cout << "Before: " << visits.count(3) << '\n';

    // Find the first occurrence of 3
    auto it = visits.find(3);

    // Erase only one occurrence
    if (it != visits.end()) {
        visits.erase(it);
    }

    // Display the count after deletion
    std::cout << "After one erase: "
              << visits.count(3) << '\n';

    return 0;
}

