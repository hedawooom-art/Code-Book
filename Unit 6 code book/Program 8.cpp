
#include <iostream>
#include <queue>
#include <vector>
#include <functional>

int main() {
    // Max priority queue (largest element comes first)
    std::priority_queue<int> largest;

    // Min priority queue (smallest element comes first)
    std::priority_queue<int, std::vector<int>, std::greater<int>> smallest;

    // Insert elements into both priority queues
    for (int n : {4, 9, 2}) {
        largest.push(n);
        smallest.push(n);
    }

    // Display the largest and smallest elements
    std::cout << "Max: " << largest.top() << '\n';
    std::cout << "Min: " << smallest.top() << '\n';

    return 0;
}

