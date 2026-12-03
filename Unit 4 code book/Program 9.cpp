
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <cstdio>

using namespace std;

int main()
{
    // Open original file for reading
    ifstream inputFile("students.txt");

    // Create temporary file for writing
    ofstream temporaryFile("students_temp.txt");

    // Check whether both files opened successfully
    if (!inputFile || !temporaryFile)
    {
        cerr << "Error: Could not open file(s)." << endl;
        return 1;
    }

    int targetRollNumber;
    double updatedMarks;

    // Accept roll number and updated marks
    cout << "Enter roll number to update: ";
    cin >> targetRollNumber;

    cout << "Enter updated marks: ";
    cin >> updatedMarks;

    string line;
    bool found = false;

    // Read the original file line by line
    while (getline(inputFile, line))
    {
        stringstream record(line);

        string rollText;
        string name;
        string marksText;

        // Separate student details using |
        if (getline(record, rollText, '|') &&
            getline(record, name, '|') &&
            getline(record, marksText))
        {
            int rollNumber = stoi(rollText);

            // Check whether roll number matches
            if (rollNumber == targetRollNumber)
            {
                // Write updated marks into temporary file
                temporaryFile << rollNumber << '|'
                              << name << '|'
                              << updatedMarks << '\n';

                found = true;
            }
            else
            {
                // Copy unchanged records
                temporaryFile << line << '\n';
            }
        }
    }

    // Close both files
    inputFile.close();
    temporaryFile.close();

    // Check whether the student record was found
    if (!found)
    {
        remove("students_temp.txt");

        cout << "Student record not found. "
             << "No update performed." << endl;

        return 0;
    }

    // Remove the original file
    if (remove("students.txt") != 0)
    {
        cerr << "Error: Could not remove old students.txt" << endl;
        return 1;
    }

    // Rename temporary file to original file name
    if (rename("students_temp.txt", "students.txt") != 0)
    {
        cerr << "Error: Could not rename temporary file." << endl;
        return 1;
    }

    // Display success message
    cout << "Student marks updated successfully." << endl;

    return 0;
}

