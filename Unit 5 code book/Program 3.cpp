
#include <iostream>
#include <stdexcept>

using namespace std;

// Function to validate student marks
void validate(int marks) {

    // Check whether marks are outside the range 0 to 100
    if (marks < 0 || marks > 100) {
        throw out_of_range("Marks outside 0..100");
    }
}

int main() {

    // Check two different marks values
    for (int marks : {80, 120}) {

        try {
            // Call validation function
            validate(marks);

            cout << "Valid: " << marks << '\n';
        }

        catch (const exception& e) {
            // Handle the exception
            cout << e.what() << '\n';
        }
    }

    return 0;
}

