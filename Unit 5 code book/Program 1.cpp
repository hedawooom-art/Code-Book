
#include <iostream>
#include <stdexcept>

using namespace std;

// Function to perform division
double divide(double a, double b) {

    // Check whether denominator is zero
    if (b == 0) {
        throw invalid_argument("Zero denominator");
    }

    return a / b;
}

int main() {

    // Test division with two different values
    for (double divisor : {2.0, 0.0}) {

        try {
            // Call division function
            cout << divide(10, divisor) << '\n';
        }

        catch (const invalid_argument& e) {
            // Handle the exception
            cout << e.what() << '\n';
        }
    }

    return 0;
}

