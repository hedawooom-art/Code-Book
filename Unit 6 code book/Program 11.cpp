
#include <iostream>
#include <map>
#include <string>

int main() {
    // Create a multimap for course enrollment
    std::multimap<std::string, std::string> enrollment;

    // Insert course names and student names
    enrollment.emplace("CPP", "Amit");
    enrollment.emplace("CPP", "Neha");
    enrollment.emplace("AI", "Ravi");

    // Find all students enrolled in CPP
    auto range = enrollment.equal_range("CPP");

    // Display students enrolled in CPP
    for (auto it = range.first; it != range.second; ++it) {
        std::cout << it->second << '\n';
    }

    return 0;
}

