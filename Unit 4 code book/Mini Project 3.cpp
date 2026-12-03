
#include <fstream>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <utility>

using namespace std;

// Class to store book information
class Book {
private:
    int bookId;
    string title;
    string author;
    bool issued;

public:
    // Parameterized constructor
    Book(int id, string bookTitle, string bookAuthor,
         bool issueStatus = false)
        : bookId(id),
          title(move(bookTitle)),
          author(move(bookAuthor)),
          issued(issueStatus) {
    }

    // Function to return book ID
    int getBookId() const {
        return bookId;
    }

    // Convert book details into a file record
    string toFileRecord() const {
        return to_string(bookId) + "|" + title + "|" +
               author + "|" + (issued ? "1" : "0");
    }

    // Display book details
    void display() const {
        cout << "Book ID: " << bookId << '\n';
        cout << "Title: " << title << '\n';
        cout << "Author: " << author << '\n';
        cout << "Status: " << (issued ? "Issued" : "Available") << '\n';
    }
};

// Function to add a new book
void addBook() {
    int id;
    string title;
    string author;

    cout << "Enter book ID: ";
    cin >> id;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter title: ";
    getline(cin, title);

    cout << "Enter author: ";
    getline(cin, author);

    // Create Book object
    Book book(id, title, author);

    // Open file in append mode
    ofstream outputFile("library_books.txt", ios::app);

    if (!outputFile) {
        cerr << "Error: Could not open library_books.txt\n";
        return;
    }

    // Write book details into file
    outputFile << book.toFileRecord() << '\n';

    cout << "Book added successfully.\n";

    outputFile.close();
}

// Function to display all books
void displayBooks() {
    ifstream inputFile("library_books.txt");

    if (!inputFile) {
        cout << "No library record file found.\n";
        return;
    }

    string line;

    while (getline(inputFile, line)) {
        stringstream record(line);

        string idText;
        string title;
        string author;
        string issuedText;

        // Extract book details separated by |
        if (getline(record, idText, '|') &&
            getline(record, title, '|') &&
            getline(record, author, '|') &&
            getline(record, issuedText)) {

            Book book(stoi(idText), title, author, issuedText == "1");

            book.display();

            cout << "-------------------------\n";
        }
    }

    inputFile.close();
}

// Main function
int main() {
    int choice;

    do {
        cout << "\nLibrary Record System\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 0:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}

