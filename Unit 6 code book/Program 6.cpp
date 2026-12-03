
#include <iostream>
#include <stack>

int main() {
    // Create an empty stack
    std::stack<int> history;

    // Insert elements into the stack
    history.push(10);
    history.push(20);

    // Display and remove elements
    while (!history.empty()) {
        std::cout << history.top() << '\n';
        history.pop();
    }

    return 0;
}

