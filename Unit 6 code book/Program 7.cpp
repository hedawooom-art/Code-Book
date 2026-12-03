
#include <iostream>
#include <queue>

int main() {
    // Create an empty queue
    std::queue<int> tickets;

    // Insert ticket numbers into the queue
    tickets.push(101);
    tickets.push(102);

    // Display and remove elements
    while (!tickets.empty()) {
        std::cout << tickets.front() << '\n';
        tickets.pop();
    }

    return 0;
}

