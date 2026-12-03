
#include <iostream>
#include <fstream>
#include <limits>
#include <string>

using namespace std;

int main()
{
    // Open the file in append mode
    ofstream outputFile("students.txt", ios::app);

    // Check whether the file opened successfully
    if (!outputFile)
    {
        cerr << "Error: Could not open students.txt" << endl;
        return 1;
    }

    int rollNumber;
    string name;
    double marks;

    // Accept student details
    cout << "Enter roll number: ";
    cin >> rollNumber;

    cout << "Enter name: ";

    // Clear the input buffer
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Read the complete student name
    getline(cin, name);

    cout << "Enter marks: ";
    cin >> marks;

    // Store student details in the file
    outputFile << rollNumber << '|'
               << name << '|'
               << marks << '\n';

    // Close the file
    outputFile.close();

    // Display success message
    cout << "Student record saved successfully." << endl;

    return 0;
}

