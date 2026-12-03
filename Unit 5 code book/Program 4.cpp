
#include <iostream>
#include <stdexcept>

using namespace std;

// User-defined exception class
class InsufficientBalance : public runtime_error {
public:
    InsufficientBalance()
        : runtime_error("Insufficient balance") {
    }
};

// Account class
class Account {
    double balance = 1000;

public:

    // Function to withdraw money
    void withdraw(double amount) {

        // Check whether amount is positive
        if (amount <= 0) {
            throw invalid_argument("Amount must be positive");
        }

        // Check whether sufficient balance is available
        if (amount > balance) {
            throw InsufficientBalance{};
        }

        // Deduct amount from balance
        balance -= amount;
    }

    // Function to return account balance
    double getBalance() const {
        return balance;
    }
};

int main() {

    Account a;

    try {
        // Attempt to withdraw money
        a.withdraw(1500);
    }

    catch (const InsufficientBalance& e) {
        cout << e.what() << '\n';
    }

    catch (const exception& e) {
        cout << e.what() << '\n';
    }

    // Display remaining balance
    cout << "Balance: " << a.getBalance() << '\n';

    return 0;
}

