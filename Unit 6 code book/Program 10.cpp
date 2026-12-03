
#include <iostream>
#include <map>
#include <string>

int main() {
    // Create a map with student IDs and names
    std::map<int, std::string> names{
        {102, "Neha"},
        {101, "Amit"}
    };

    // Search for student ID 101
    auto found = names.find(101);

    if (found != names.end()) {
        std::cout << found->second << '\n';
    }

    // Check whether student ID 999 exists
    std::cout << "Missing: "
              << (names.find(999) == names.end()) << '\n';

    // Display the number of elements
    std::cout << "Size: " << names.size() << '\n';

    return 0;
}

