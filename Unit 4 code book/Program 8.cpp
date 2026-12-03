
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

int main()
{
    // Open the students file for reading
    ifstream inputFile("students.txt");

    // Check whether the file opened successfully
    if (!inputFile)
    {
        cerr << "Error: Could not open students.txt" << endl;
        return 1;
    }

    int targetRollNumber;

    // Ask the user to enter roll number
    cout << "Enter roll number to search: ";
    cin >> targetRollNumber;

    string line;
    bool found = false;

    // Read the file line by line
    while (getline(inputFile, line))
    {
        // Create a string stream for the current record
        stringstream record(line);

        string rollText;
        string name;
        string marksText;

        // Separate the student details using |
        if (getline(record, rollText, '|') &&
            getline(record, name, '|') &&
            getline(record, marksText))
        {
            // Convert string values into numeric values
            int rollNumber = stoi(rollText);
            double marks = stod(marksText);

            // Check whether the roll number matches
            if (rollNumber == targetRollNumber)
            {
                cout << "\nRecord Found" << endl;
                cout << "Roll Number: " << rollNumber << endl;
                cout << "Name: " << name << endl;
                cout << "Marks: " << marks << endl;

                found = true;
                break;
            }
        }
    }

    // Display message if record is not found
    if (!found)
    {
        cout << "Student record not found." << endl;
    }

    // Close the file
    inputFile.close();

    return 0;
}

