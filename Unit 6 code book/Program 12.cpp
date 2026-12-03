
#include <iostream>
#include <unordered_set>
#include <unordered_map>
#include <string>

int main() {
    // Unordered set stores only unique elements
    std::unordered_set<int> ids{1, 2, 2};

    // Unordered multiset allows duplicate elements
    std::unordered_multiset<int> visits{1, 2, 2};

    // Unordered map stores words and their frequencies
    std::unordered_map<std::string, int> frequency;

    // Count the frequency of each word
    for (const std::string word : {"cpp", "stl", "cpp"}) {
        ++frequency[word];
    }

    // Unordered multimap allows duplicate keys
    std::unordered_multimap<int, std::string> courses{
        {1, "CPP"},
        {1, "AI"}
    };

    // Display the results
    std::cout << "Unique: " << ids.size() << '\n';
    std::cout << "Visits: " << visits.count(2) << '\n';
    std::cout << "cpp: " << frequency.at("cpp") << '\n';
    std::cout << "Courses: " << courses.count(1) << '\n';

    return 0;
}
777777777777777u`
