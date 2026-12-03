
#include <iostream>
#include <stdexcept>

class Guard {
public:
    // Constructor
    Guard() {
        std::cout << "Acquire\n";
    }

    // Destructor
    ~Guard() {
        std::cout << "Release\n";
    }
};

void worker() {
    Guard g;  // Object is created
    throw std::runtime_error("Worker failed");
}

void service() {
    try {
        worker();
    }
    catch (const std::exception&) {
        std::cout << "Logged\n";
        throw;  // Rethrows the same exception
    }
}

int main() {
    try {
        service();
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    return 0;
}

