
#include <array>
#include <numeric>
#include <algorithm>
#include <iostream>

int main() {

    // Declare an array of 4 student marks
    std::array<int, 4> marks{70, 80, 90, 100};

    // Calculate and display mean
    double mean = std::accumulate(
        marks.begin(), marks.end(), 0.0
    ) / marks.size();

    std::cout << "Mean: " << mean << '\n';

    // Find and display maximum mark
    int maximum = *std::max_element(
        marks.begin(), marks.end()
    );

    std::cout << "Max: " << maximum << '\n';

    return 0;
}

