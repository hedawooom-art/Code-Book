
#include <algorithm>
#include <iostream>
#include <map>
#include <queue>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;

// Structure to store product details
struct Product {
    int id;
    string name;
    int quantity;
};

// Inventory class
class Inventory {
    map<int, Product> products;
    queue<int> requests;

public:

    // Add a new product
    void add(Product p) {
        if (p.id <= 0 || p.name.empty() ||
            p.quantity < 0 || products.count(p.id))
            throw invalid_argument("Invalid or duplicate product");

        products.emplace(p.id, p);
    }

    // Add product request to queue
    void request(int id) {
        if (!products.count(id))
            throw out_of_range("Unknown product");

        requests.push(id);
    }

    // Serve the next product request
    void serve() {
        if (requests.empty())
            return;

        auto& p = products.at(requests.front());

        if (p.quantity == 0)
            throw runtime_error("Out of stock; request remains queued");

        --p.quantity;
        requests.pop();
    }

    // Display inventory report
    void report() const {
        vector<Product> rows;

        // Copy products into vector
        for (const auto& entry : products)
            rows.push_back(entry.second);

        // Sort by quantity (ascending), then ID
        sort(rows.begin(), rows.end(),
             [](const Product& a, const Product& b) {
            return a.quantity != b.quantity
                   ? a.quantity < b.quantity
                   : a.id < b.id;
        });

        // Display product details
        for (const auto& p : rows) {
            cout << p.id << ' '
                 << p.name << ' '
                 << p.quantity << '\n';
        }

        // Count products having quantity below 3
        cout << "Low stock: "
             << count_if(rows.begin(), rows.end(),
                         [](const Product& p) {
                 return p.quantity < 3;
             }) << '\n';
    }
};

// Main function
int main() {
    try {
        Inventory inventory;

        // Add products
        inventory.add({101, "Pen", 5});
        inventory.add({102, "Notebook", 2});

        // Request and serve a product
        inventory.request(101);
        inventory.serve();

        // Generate inventory report
        inventory.report();

    }
    catch (const exception& e) {
        cout << e.what() << '\n';
    }

    return 0;
}

