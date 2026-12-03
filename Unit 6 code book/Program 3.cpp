
#include <iostream>
#include <deque>

int main() {
    // Create a deque with initial elements
    std::deque<int> tasks{2, 3};

    // Insert elements at both ends
    tasks.push_front(1);
    tasks.push_back(4);

    // Remove the first element
    tasks.pop_front();

    // Display all elements
    for (int task : tasks) {
        std::cout << task << ' ';
    }

    std::cout << '\n';

    return 0;
}

