
#include <iostream>

using namespace std;

int main() {

    // Test three different exception types
    for (int option : {1, 2, 3}) {

        try {
            // Throw an integer exception
            if (option == 1)
                throw 7;

            // Throw a double exception
            if (option == 2)
                throw 2.5;

            // Throw a string literal exception
            throw "Other failure";
        }

        // Handle integer exception
        catch (int n) {
            cout << "Integer: " << n << '\n';
        }

        // Handle double exception
        catch (double n) {
            cout << "Double: " << n << '\n';
        }

        // Handle all other exception types
        catch (...) {
            cout << "Other exception\n";
        }
    }

    return 0;
}

