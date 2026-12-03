
#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

// Define student structure
struct StudentRecord
{
    int rollNumber;
    char name[30];
    float marks;
};

int main()
{
    StudentRecord student{};

    // Assign student details
    student.rollNumber = 101;
    strncpy(student.name, "Amit Patil",
            sizeof(student.name) - 1);
    student.marks = 85.5F;

    // Open binary file for writing
    {
        ofstream outputFile("students.dat", ios::binary);

        // Check whether file opened successfully
        if (!outputFile)
        {
            cerr << "Error: Could not create students.dat" << endl;
            return 1;
        }

        // Write student record into binary file
        outputFile.write(
            reinterpret_cast<const char*>(&student),
            sizeof(student)
        );

        if (!outputFile)
        {
            cerr << "Error: Could not write student record." << endl;
            return 1;
        }
    }

    StudentRecord readStudent{};

    // Open binary file for reading
    {
        ifstream inputFile("students.dat", ios::binary);

        // Check whether file opened successfully
        if (!inputFile)
        {
            cerr << "Error: Could not open students.dat" << endl;
            return 1;
        }

        // Read student record from binary file
        inputFile.read(
            reinterpret_cast<char*>(&readStudent),
            sizeof(readStudent)
        );

        if (!inputFile)
        {
            cerr << "Error: Could not read record from students.dat"
                 << endl;
            return 1;
        }
    }

    // Display student details
    cout << "Roll Number: " << readStudent.rollNumber << endl;
    cout << "Name: " << readStudent.name << endl;
    cout << "Marks: " << readStudent.marks << endl;

    return 0;
}

